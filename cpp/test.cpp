#include "evidence_span.hpp"
#include <cassert>
#include <stdexcept>
int main(){
 const std::string s="A source sentence with evidence.";
 assert(research::valid_span(s,"source",{2,8}));
 assert(research::valid_span(s,"evidence",{23,31}));
 assert(!research::valid_span(s,"Evidence",{23,31}));
 assert(!research::valid_span(s,"source",{2,9}));
 bool bad=false; try{research::require_span(s,"absent",{0,6});}catch(const std::invalid_argument&){bad=true;} assert(bad);
}