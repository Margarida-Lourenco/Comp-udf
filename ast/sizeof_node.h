#pragma once

#include <cdk/ast/expression_node.h>

namespace udf {
    /**
    * Class for the sizeof node.
    */
    class sizeof_node: public cdk::unary_operation_node {

    public:
        sizeof_node(int lineno, cdk::expression_node *expression = nullptr) :
            cdk::unary_operation_node(lineno, expression) {
        }

        void accept(basic_ast_visitor *sp, int level) {
            sp->do_sizeof_node(this, level);
        }

    };

} // udf