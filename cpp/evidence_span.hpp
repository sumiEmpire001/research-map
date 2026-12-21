#pragma once
#include <cstddef>
#include <stdexcept>
#include <string>
namespace research {
struct Span { std::size_t start,end; };
inline bool valid_span(const std::string& source,const std::string& quote,Span s){
 return !quote.empty() && s.start<s.end && s.end<=source.size() &&
        s.end-s.start==quote.size() && source.compare(s.start,quote.size(),quote)==0;
}
inline void require_span(const std::string& source,const std::string& quote,Span s){
 if(!valid_span(source,quote,s)) throw std::invalid_argument("quote does not match source byte span");
}
}