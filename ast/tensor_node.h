#pragma once 

#include <cdk/ast/expression_node.h>

namespace udf {

    class tensor_node: public cdk::basic_node {
      cdk::sequence_node *_dimensions;
      std::vector<cdk::expression_node*> _values;
    public:
        tensor_node(int lineno, cdk::sequence_node *dimensions, std::vector<cdk::expression_node*> values) :
            cdk::basic_node(lineno), _dimensions(dimensions), _values(values) {}

        cdk::sequence_node *dimensions() {
            return _dimensions;
        }
        
        std::vector<cdk::expression_node*> values() {
            return _values;
        }

    public:
        void accept(basic_ast_visitor *sp, int level) {
        sp->do_tensor_node(this, level);
        }

    };

} // udf