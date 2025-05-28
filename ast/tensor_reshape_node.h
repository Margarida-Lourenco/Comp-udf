#pragma once
#include "tensor_node.h"
#include <vector>

namespace udf {

    /**
     * Class for describing reshape nodes.
     */
    class tensor_reshape_node : public cdk::expression_node {
        cdk::expression_node *_tensor;              
        std::vector<int> _new_dims; 

    public:
        tensor_reshape_node(int lineno, cdk::expression_node *tensor, std::vector<int> new_dims) :
            cdk::expression_node(lineno), _tensor(tensor), _new_dims(new_dims) {}

        cdk::expression_node *tensor(){
            return _tensor;
        }

        std::vector<int> new_dims(){
            return _new_dims;
        }

        void accept(basic_ast_visitor *sp, int level) {
            sp->do_tensor_reshape_node(this, level);
        }
    };

} // udf
