#pragma once
#include "tensor_node.h"
#include <cdk/ast/basic_node.h>

namespace udf {

    /**
    * Class for describing a tensor contraction expression.
    */
    class tensor_contraction_node : public cdk::basic_node {
        cdk::expression_node *_tensor1;
        cdk::expression_node*_tensor2;
        
    public:
        tensor_contraction_node(int lineno, cdk::expression_node *tensor1, cdk::expression_node *tensor2) :
            cdk::basic_node(lineno), _tensor1(tensor1), _tensor2(tensor2) {
        }

        cdk::expression_node *tensor1() {
            return _tensor1;
        }

        cdk::expression_node *tensor2() {
            return _tensor2;
        }

        void accept(basic_ast_visitor *sp, int level) {
            sp->do_tensor_contraction_node(this, level);
        }
    };

} // udf

