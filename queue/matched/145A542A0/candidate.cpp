// iblis: std:c++17
// iblis: eh:sc
// src/lib_json/json_reader.cpp: JsonCpp 0.5.0 (Baptiste Lepilleur, MIT / public domain), preprocessed and cut to what the function needs.
#define _CRT_SECURE_NO_WARNINGS
#define NOMINMAX

#include <stdio.h>
#include <assert.h>
#include <string.h>


namespace std {
struct CharAllocator
{
   CharAllocator() noexcept;
};

class String
{
public:
   String() noexcept;   // 0x0000000140885C30
   String( const String &other );
   String( String &&other ) noexcept;   // 0x00000001408858D0
   String( const char *text );
   String( const char *first, const char *last, const CharAllocator &allocator = CharAllocator() );
   ~String() noexcept;   // 0x0000000140886B70
   String &operator=( const char *text );
   String &operator=( const String &other );
   String &operator=( String &&other ) noexcept;
   String( unsigned long long n, char c );
   String &operator+=( const String &other );
   String &operator+=( const char *text );
   String &operator+=( char c );
   char &operator[]( unsigned long long i ) noexcept;   // 0x00000001419B5B20
   const char *c_str() const noexcept;
   unsigned long long size() const noexcept;
   unsigned long long length() const noexcept;
   bool empty() const noexcept;
   void resize( unsigned long long n, char c = 0 );   // 0x00000001419C5040
   void reserve( unsigned long long n );
   void *proxy_;
   char buffer_[16];
   unsigned long long size_;
   unsigned long long capacity_;
};

String operator+( String &&left, const char *right );

String operator+( const char *left, String &&right );

String operator+( const char *left, const String &right );

String operator+( const String &left, const String &right );

String operator+( const String &left, const char *right );

}

namespace Json {
// 0x0000000145A542A0
std::String codePointToUTF8(unsigned int cp)
{
   std::String result;
   if (cp <= 0x7f)
   {
      result.resize(1);
      result[0] = static_cast<char>(cp);
   }
   else if (cp <= 0x7FF)
   {
      result.resize(2);
      result[1] = static_cast<char>(0x80 | (0x3f & cp));
      result[0] = static_cast<char>(0xC0 | (0x1f & (cp >> 6)));
   }
   else if (cp <= 0xFFFF)
   {
      result.resize(3);
      result[2] = static_cast<char>(0x80 | (0x3f & cp));
      result[1] = 0x80 | static_cast<char>((0x3f & (cp >> 6)));
      result[0] = 0xE0 | static_cast<char>((0xf & (cp >> 12)));
   }
   else if (cp <= 0x10FFFF)
   {
      result.resize(4);
      result[3] = static_cast<char>(0x80 | (0x3f & cp));
      result[2] = static_cast<char>(0x80 | (0x3f & (cp >> 6)));
      result[1] = static_cast<char>(0x80 | (0x3f & (cp >> 12)));
      result[0] = static_cast<char>(0xF0 | (0x7 & (cp >> 18)));
   }
   return result;
}

}

