#pragma once

#include <cdk/ast/expression_node.h>

namespace udf {

    /**
        class for describing for-cycle nodes.
     */

    class for_node : public cdk::basic_node {
    cdk::expression_node *_init; 
    cdk::expression_node *_cond;
    cdk::expression_node *_incr;
    cdk::basic_node *_block;

    public:
        for_node(int lineno, cdk::expression_node *init, cdk::expression_node *cond,
                cdk::expression_node *incr, cdk::basic_node *block)
            : cdk::basic_node(lineno), _init(init), _cond(cond), _incr(incr), _block(block) {}

        cdk::expression_node *init() { return _init; }
        cdk::expression_node *condition() { return _cond; }
        cdk::expression_node *increment() { return _incr; }
        cdk::basic_node *block() { return _block; }

        void accept(basic_ast_visitor *sp, int level) {
            sp->do_for_node(this, level);
        }
  };

} // udf
