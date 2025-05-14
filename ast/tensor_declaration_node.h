#pragma once
#include <cdk/ast/expression_node.h>
#include <cdk/ast/variable_node.h>
#include <cdk/ast/typed_node.h>
#include <cdk/ast/basic_node.h>

namespace udf {

    /**
     * Class for describing tensor declaration nodes.
     */
    class tensor_declaration_node : public cdk::typed_node {
      int _qualifier;
      std::string _identifier;
      udf::tensor_node *_initializer;

  public:
    tensor_declaration_node(int lineno, int qualifier, const std::string &identifier, udf::tensor_node *initializer) :
        cdk::typed_node(lineno), _qualifier(qualifier), _identifier(identifier), _initializer(initializer) {
    }

  public:
    bool constant() {
      return false; 
    }
    int qualifier() {
      return _qualifier;
    }
    const std::string& identifier() const {
      return _identifier;
    }
    udf::tensor_node* initializer() {
      return _initializer;
    }

    void accept(basic_ast_visitor *sp, int level) {
      sp->do_tensor_declaration_node(this, level);
    }

  };

} // udf