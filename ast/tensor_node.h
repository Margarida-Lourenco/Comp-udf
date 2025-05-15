#pragma once 

#include <cdk/ast/expression_node.h>

namespace udf {

    class tensor_node: public cdk::basic_node {
        std::vector<int> *_dimensions;
        std::vector<cdk::expression_node*> _values;
    
    public:
        tensor_node(int lineno, std::vector<int> *dimensions, std::vector<cdk::expression_node*> values) :
            cdk::basic_node(lineno), _dimensions(dimensions), _values(values) {}

        std::vector<int> *dimensions() {
            return _dimensions;
        }
        
        std::vector<cdk::expression_node*> values() {
            return _values;
        }

        void accept(basic_ast_visitor *sp, int level) {
            sp->do_tensor_node(this, level);
        }

    };

} // udf