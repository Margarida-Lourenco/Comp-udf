#pragma once

#include <string>
#include <memory>
#include <cdk/types/basic_type.h>

namespace udf {

  class symbol {
    int _qualifier;
    std::shared_ptr<cdk::basic_type> _type;
    std::string _name;
    int _value; // hack! - does it aborts the hack?
    bool _function;
    int _offset = 0; // 0 (zero) means global variable/function
    std::vector<std::shared_ptr<cdk::basic_type>> _argument_types;
    bool _forward = false;


  public:
    symbol(int qualifier, std::shared_ptr<cdk::basic_type> type, const std::string &name, long value, bool forward = false, bool function = false) :
        _qualifier(qualifier), _type(type), _name(name), _value(value), _function(function), _forward(forward) {}


    virtual ~symbol() {
      // EMPTY
    }

    int qualifier() const {
      return _qualifier;
    }

    std::shared_ptr<cdk::basic_type> type() const {
      return _type;
    }

    void set_type(std::shared_ptr<cdk::basic_type> type) {
      _type = type;
    }

    bool is_typed(cdk::typename_type name) const {
      return _type->name() == name;
    }
    const std::string &name() const {
      return _name;
    }
    long value() const {
      return _value;
    }
    long value(long v) {
      return _value = v;
    }
    bool isFunction() const {
      return _function;
    }
    int offset() const {
      return _offset;
    }
    bool global() const {
      return _offset == 0;
    }

    bool forward() const {
      return _forward;
    }

    void set_argument_types(const std::vector<std::shared_ptr<cdk::basic_type>> &types) {
      _argument_types = types;
    }

    bool argument_is_typed(size_t ax, cdk::typename_type name) const {
      return _argument_types[ax]->name() == name;
    }
    std::shared_ptr<cdk::basic_type> argument_type(size_t ax) const {
      return _argument_types[ax];
    }

    size_t argument_size(size_t ax) const {
      return _argument_types[ax]->size();
    }

    size_t number_of_arguments() const {
      return _argument_types.size();
    }

  };

  inline auto make_symbol(int qualifier, std::shared_ptr<cdk::basic_type> type, const std::string &name, long value, bool forward = false, bool function = false) {
      return std::make_shared<symbol>(qualifier, type, name, value, forward, function);
    }
} // udf
