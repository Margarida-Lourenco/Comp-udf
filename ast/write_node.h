#pragma once
#include <cdk/ast/basic_node.h>

namespace udf {

    /**
     * Class for describing write nodes.
     */
    class write_node : public cdk::basic_node {
        cdk::sequence_node *_argument;

    public:
        write_node(int lineno, cdk::sequence_node *arg)
            : cdk::basic_node(lineno), _argument(arg) {}

        cdk::sequence_node *argument() { return _argument; }

        void accept(basic_ast_visitor *sp, int level) {
            sp->do_write_node(this, level);
        }
    };

} // udf