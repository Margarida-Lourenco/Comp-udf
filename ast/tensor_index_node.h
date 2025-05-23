#pragma once
#include <cdk/ast/lvalue_node.h>
#include "tensor_node.h"
#include <vector>

namespace udf {

    /**
    * Class for describing tensor index expressions.
    */
    class tensor_index_node : public cdk::lvalue_node {
        cdk::expression_node *_base;
        cdk::sequence_node *_indexes;

    public:
        tensor_index_node(int lineno, cdk::expression_node *base, cdk::sequence_node *indexes) :
            cdk::lvalue_node(lineno), _base(base), _indexes(indexes) {
        }

        cdk::expression_node *base() {
            return _base;
        }

        cdk::sequence_node *indexes() {
            return _indexes;
        }

        void accept(basic_ast_visitor *sp, int level) {
            sp->do_tensor_index_node(this, level);
        }
    };

} // udf
