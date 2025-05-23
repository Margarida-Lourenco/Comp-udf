#pragma once 

#include <cdk/ast/expression_node.h>

namespace udf {

    class tensor_dims_node: public cdk::expression_node {  // should it be an unary expression node?
        cdk::expression_node *_left;

    public:
        tensor_dims_node(int lineno, cdk::expression_node *left) :
            cdk::expression_node(lineno), _left(left){ 
        }

        cdk::expression_node *left() {
            return _left;
        }

        void accept(basic_ast_visitor *sp, int level) {
            sp->do_tensor_dims_node(this, level);
        }

    };

} // udf