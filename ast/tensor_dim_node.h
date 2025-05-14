#pragma once 

#include <cdk/ast/expression_node.h>

namespace udf {

    class tensor_dim_node: public cdk::expression_node {
    public:
        tensor_dim_node(int lineno) :
            cdk::expression_node(lineno) {
        }

    public:
        void accept(basic_ast_visitor *sp, int level) {
        sp->do_tensor_dim_node(this, level);
        }

    };

} // udf