#pragma once
#include <cdk/ast/expression_node.h>
#include <cdk/ast/sequence_node.h>

namespace udf {

    /**
     * Class for describing function call nodes.
     */
    class function_call_node : public cdk::expression_node {
      std::string _identifier;
      cdk::sequence_node *_args;

    public:

        /* 
        * Constructors 
        */

        // function calls without arguments
        function_call_node(int lineno, const std::string &identifier) :
          cdk::expression_node(lineno), _identifier(identifier), _args(new cdk::sequence_node(lineno)) {}

        // calls with arguments
        function_call_node(int lineno, std::string &identifier, cdk::sequence_node *args) :
          cdk::expression_node(lineno), _identifier(identifier), _args(args) {}


        const std::string& identifier() {
          return _identifier;
        }

        cdk::sequence_node* args() {
          return _args;
        }

        cdk::expression_node *argument(size_t ix) {
          return dynamic_cast<cdk::expression_node*>(_args->node(ix));
        }

        void accept(basic_ast_visitor *sp, int level) {
          sp->do_function_call_node(this, level);
        }
    };

} // udf