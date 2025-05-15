#pragma once 

#include <cdk/ast/expression_node.h>

namespace udf {

    class tensor_rank_node: public cdk::expression_node {
        
    public:
        tensor_rank_node(int lineno) :
            cdk::expression_node(lineno) {
        }

    
        void accept(basic_ast_visitor *sp, int level) {
        sp->do_tensor_rank_node(this, level);
        }

    };

} // udf