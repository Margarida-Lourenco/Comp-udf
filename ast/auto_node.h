#pragma once
#include <cdk/ast/lvalue_node.h>
#include <cdk/ast/expression_node.h>

namespace udf {

  /**
   * Class for describing auto nodes.
   */
    class auto_node : public cdk::basic_node {
        cdk::lvalue_node *_identifier; 
        cdk::expression_node *_expression;

    public:
        auto_node(int lineno, cdk::lvalue_node *identifier, cdk::expression_node *expression) :
            cdk::basic_node(lineno), _identifier(identifier), _expression(expression) {
        }

        cdk::lvalue_node *identifier() { return _identifier; }

        cdk::expression_node *expression() { return _expression; }

        void accept(basic_ast_visitor *sp, int level) {
            sp->do_auto_node(this, level);
        }
    };

} // udf
