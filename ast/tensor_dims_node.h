#pragma once 

#include <cdk/ast/expression_node.h>

namespace udf {

    class tensor_dims_node: public cdk::expression_node {
      int _index;

    public:
        tensor_dims_node(int lineno, int index) :
            cdk::expression_node(lineno), _index(index) {
        }

        int index() {
            return _index;
        }

        void accept(basic_ast_visitor *sp, int level) {
            sp->do_tensor_dims_node(this, level);
        }

    };

} // udf