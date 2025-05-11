#pragma once

#include <cdk/ast/basic_node.h>

namespace udf {

    /**
     * Class for describing forward nodes.
     */

    class forward_node : public cdk::basic_node {
        cdk::basic_node *_block;

    public:
        forward_node(int lineno, cdk::basic_node *block) :
            cdk::basic_node(lineno), _block(block) {
        }

        cdk::basic_node *block() { return _block; }

        void accept(basic_ast_visitor *sp, int level) {
        sp->do_forward_node(this, level);
        }
    };

} // udf
