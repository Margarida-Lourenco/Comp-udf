#pragma once
#include <cdk/ast/expression_node.h>
#include <cdk/ast/variable_node.h>
#include <cdk/ast/typed_node.h>
#include <cdk/ast/basic_node.h>

namespace udf {

    /**
     * Class for describing variable declarations nodes.
     */
    class variable_declaration_node : public cdk::basic_node {
      cdk::typed_node *_type;
      cdk::variable_node *_identifier;
      cdk::expression_node *_expression;

    public:
        variable_declaration_node(int lineno, cdk::typed_node *type, cdk::variable_node *identifier, cdk::expression_node *expression) :
          cdk::basic_node(lineno), _type(type), _identifier(identifier), _expression(expression) {}

        cdk::typed_node *type() {
          return _type;
        }

        cdk::variable_node *identifier() {
          return _identifier;
        }

        cdk::expression_node *expression() {
          return _expression;
        }

        void accept(basic_ast_visitor *sp, int level) {
          sp->do_variable_declaration_node(this, level);
        }
    };

} // udf