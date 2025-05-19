#pragma once 

#include <cdk/ast/expression_node.h>

namespace udf {

    class tensor_dim_node: public cdk::expression_node {
        cdk::expression_node *_left;
        cdk::expression_node *_argument;
        
    public:
        tensor_dim_node(int lineno, cdk::expression_node *left, cdk::expression_node *argument) :
            cdk::expression_node(lineno), _left(left), _argument(argument) {
        }

        cdk::expression_node *left() {
            return _left;
        }
        
        cdk::expression_node *argument() {
            return _argument;
        }
        
        void accept(basic_ast_visitor *sp, int level) {
            sp->do_tensor_dim_node(this, level);
        }

    };

} // udf