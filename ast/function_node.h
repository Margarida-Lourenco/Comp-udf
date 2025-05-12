#pragma once
#include <cdk/ast/sequence_node.h>
#include "block_node.h"
#include <cdk/ast/basic_node.h>

namespace udf {

    /**
     * Class for describing function nodes.
     */
    class function_node : public cdk::basic_node {
      cdk::sequence_node *_args;
      block_node *_block;

    public:
        function_node(int lineno, cdk::sequence_node *args, block_node *block) :
          cdk::basic_node(lineno), _args(args), _block(block) {}

        cdk::sequence_node *args() {
          return _args;
        }

        block_node *block() {
          return _block;
        }

        void accept(basic_ast_visitor *sp, int level) {
          sp->do_function_node(this, level);
        }
    };

} // udf