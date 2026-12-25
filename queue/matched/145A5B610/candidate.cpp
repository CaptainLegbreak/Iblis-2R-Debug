// iblis: std:c++17
// iblis: eh:sc
// src/lib_json/json_writer.cpp: JsonCpp 0.5.0 (Baptiste Lepilleur, MIT / public domain), preprocessed and cut to what the function needs.
#define _CRT_SECURE_NO_WARNINGS
#define NOMINMAX

extern "C" int __cdecl __stdio_common_vsprintf_s(unsigned __int64, char*, size_t, char const*, struct __crt_locale_pointers*, char*);   // 0x0000000143AAEAC0

#include <assert.h>
#include <stdio.h>
#include <string.h>


namespace std {
struct CharAllocator
{
   CharAllocator() noexcept;
};

namespace Append {
struct Base { };

}

namespace Prepend {
struct Base : Append::Base { };

}

class String : public Prepend::Base
{
public:
   String( const String &other );
   String( String &&other ) noexcept;
   String( const char *text );   // 0x0000000140885AA0
   ~String() noexcept;
   String &operator=( const char *text );
   String &operator=( const String &other );
   String &operator=( String &&other ) noexcept;
   String &operator+=( const String &other );
   String &operator+=( const char *text );
   String &operator+=( char c );
   char &operator[]( unsigned long long i ) noexcept;
   const char *c_str() const noexcept;
   unsigned long long size() const noexcept;
   unsigned long long length() const noexcept;
   bool empty() const noexcept;
   void resize( unsigned long long n, char c = 0 );
   void reserve( unsigned long long n );
   void *proxy_;
   char buffer_[16];
   unsigned long long size_;
   unsigned long long capacity_;
};

}

namespace std {
namespace Append {
String operator+( String &&left, const char *right );

}

}

namespace std {
namespace Prepend {
String operator+( const char *left, String &&right );

}

}

namespace std {
String operator+( const char *left, const String &right );

String operator+( const String &left, const String &right );

String operator+( const String &left, const char *right );

class ios_base
{
public:
   virtual ~ios_base() noexcept;
   char state_[0x60];
};

class ostream;

namespace TextOutput {
struct Base { };

}

namespace CharOutput {
struct Base : TextOutput::Base { };

}

namespace FillOutput {
struct Base : CharOutput::Base { };

}

namespace WidthOutput {
struct Base : FillOutput::Base { };

}

namespace IntOutput
{
struct Base : WidthOutput::Base
{
   ostream &operator<<( int value );
};

}

class ostream : public IntOutput::Base
{
public:
   using IntOutput::Base::operator<<;
   ostream &operator<<( ios_base &( *manipulator )( ios_base & ) );
};

}

namespace std {
namespace TextOutput {
ostream &operator<<( ostream &stream, const char *text );

}

}

namespace std {
ostream &operator<<( ostream &stream, const String &text );

}

namespace std {
namespace CharOutput {
ostream &operator<<( ostream &stream, char c );

}

}

namespace Json {
template<class T> std::String valueToString( T value );

template<> std::String valueToString<double>( double value );

template<> std::String valueToString<bool>( bool value );

}

namespace Json {
// 0x0000000145A5B610
template<> std::String valueToString<double>( double value )
{
   char buffer[32];
   sprintf_s(buffer, sizeof(buffer), "%#.16g", value);
   char* ch = buffer + strlen(buffer) - 1;
   if (*ch != '0') return buffer;
   while(ch > buffer && *ch == '0'){
     --ch;
   }
   char* last_nonzero = ch;
   while(ch >= buffer){
     switch(*ch){
     case '0':
     case '1':
     case '2':
     case '3':
     case '4':
     case '5':
     case '6':
     case '7':
     case '8':
     case '9':
       --ch;
       continue;
     case '.':
       *(last_nonzero+2) = '\0';
       return buffer;
     default:
       return buffer;
     }
   }
   return buffer;
}

}

