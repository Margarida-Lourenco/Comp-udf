#pragma once
#include <cdk/ast/lvalue_node.h>
#include "tensor_node.h"
#include <vector>

namespace udf {

    /**
    * Class for describing tensor indexing expressions.
    */
    class tensor_index_node : public cdk::lvalue_node {
        udf::tensor_node *_tensor;
        std::vector<int> _indices;

    public:
        tensor_index_node(int lineno, udf::tensor_node *tensor, std::vector<int> &indices) :
            cdk::lvalue_node(lineno), _tensor(tensor), _indices(indices) {
        }

        udf::tensor_node *tensor() {
            return _tensor;
        }

        std::vector<int> &indices() {
            return _indices;
        }

        void accept(basic_ast_visitor *sp, int level) {
            sp->do_tensor_index_node(this, level);
        }
    };

} // udf
