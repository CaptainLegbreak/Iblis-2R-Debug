// iblis: std:c++17
// iblis: eh:sc
// src/lib_json/json_writer.cpp: JsonCpp 0.5.0 (Baptiste Lepilleur, MIT / public domain), preprocessed and cut to what the function needs.
#define _CRT_SECURE_NO_WARNINGS
#define NOMINMAX

extern "C" void __cdecl _wassert(wchar_t const*, wchar_t const*, unsigned);   // 0x0000000143A72220

#include <assert.h>
#include <stdio.h>
#include <string.h>


namespace Json {
typedef int Int;

typedef unsigned int UInt;

class StaticString;

class Value;

class ValueIteratorBase;

class ValueIterator;

class ValueConstIterator;

}

namespace Json {
class Value;

struct MapEntry;

}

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
   ~String() noexcept;   // 0x0000000140886B70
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
ostream &operator<<( ostream &stream, const char *text );   // 0x000000014382D140
// iblis: differs this is the library's own prototype; the other units have placeholders with plain pointers and integers

}

}

namespace std {
ostream &operator<<( ostream &stream, const String &text );   // 0x0000000143932740
// iblis: differs this is the library's own prototype; the other units have placeholders with plain pointers and integers

}

namespace std {
namespace CharOutput {
ostream &operator<<( ostream &stream, char c );

}

}

namespace std {
struct IteratorBase
{
   void *proxy_;
   void *next_;
};

struct ConstStringIterator : IteratorBase
{
   ~ConstStringIterator() noexcept;
   bool operator==( const ConstStringIterator &other ) const noexcept;
   bool operator!=( const ConstStringIterator &other ) const noexcept;
   String *item_;
};

struct StringIterator : ConstStringIterator
{
   StringIterator( const StringIterator &other ) noexcept;
   ~StringIterator() noexcept;
   String &operator*() const noexcept;
   StringIterator &operator++() noexcept;
};

class StringVector
{
public:
   typedef StringIterator iterator;
   StringVector() noexcept;
   StringVector( StringVector &&other ) noexcept;
   StringVector( const StringVector &other );
   ~StringVector() noexcept;
   void push_back( String &&value );
   void push_back( const String &value );
   void reserve( unsigned long long n );
   void clear() noexcept;
   unsigned long long size() const noexcept;   // 0x0000000143926A10
   bool empty() const noexcept;   // 0x0000000145889250
   String &operator[]( unsigned long long i ) noexcept;   // 0x0000000140887470
   StringIterator begin() noexcept;
   StringIterator end() noexcept;
   void *proxy_;
   String *first_;
   String *last_;
   String *end_;
};

struct ConstMapIterator : IteratorBase
{
   ConstMapIterator( const ConstMapIterator &other ) noexcept;
   ~ConstMapIterator() noexcept;
   bool operator==( const ConstMapIterator &other ) const noexcept;
   bool operator!=( const ConstMapIterator &other ) const noexcept;
   const Json::MapEntry &operator*() const noexcept;
   const Json::MapEntry *operator->() const noexcept;
   ConstMapIterator &operator++() noexcept;
   ConstMapIterator &operator--() noexcept;
   void *node_;
};

struct MapIterator : ConstMapIterator
{
   MapIterator() noexcept;
   MapIterator( const MapIterator &other ) noexcept;
   ~MapIterator() noexcept;
   MapIterator &operator=( const MapIterator &other ) noexcept;
   Json::MapEntry &operator*() const noexcept;
   Json::MapEntry *operator->() const noexcept;
   MapIterator &operator++() noexcept;
   MapIterator &operator--() noexcept;
};

template<class T> void swap( T &left, T &right ) noexcept;

}

namespace Json {
enum ValueType
   {
      nullValue = 0,
      intValue,
      uintValue,
      realValue,
      stringValue,
      booleanValue,
      arrayValue,
      objectValue
   };

enum CommentPlacement
   {
      commentBefore = 0,
      commentAfterOnSameLine,
      commentAfter,
      numberOfCommentPlacement
   };

class StaticString
   {
   public:
      explicit StaticString( const char *czstring )
         : str_( czstring )
      {
      }
      operator const char *() const
      {
         return str_;
      }
      const char *c_str() const
      {
         return str_;
      }
   private:
      const char *str_;
   };

class Value
   {
      friend class ValueIteratorBase; friend struct MapEntry;
   public:
      typedef std::StringVector Members;
      typedef ValueIterator iterator;
      typedef ValueConstIterator const_iterator;
      typedef Json::UInt UInt;
      typedef Json::Int Int;
      typedef UInt ArrayIndex;
      static const Value null;
      static const Int minInt;
      static const Int maxInt;
      static const UInt maxUInt;
   private:
      class CZString
      {
      public:
         enum DuplicationPolicy
         {
            noDuplication = 0,
            duplicate,
            duplicateOnCopy
         };
         CZString( int index );
         CZString( const char *cstr, DuplicationPolicy allocate );
         CZString( const CZString &other );
         ~CZString();
         CZString &operator =( const CZString &other );
         bool operator<( const CZString &other ) const;
         bool operator==( const CZString &other ) const;
         int index() const;
         const char *c_str() const;
         bool isStaticString() const;
      private:
         void swap( CZString &other );
         const char *cstr_;
         int index_;
      };
   public:
      class ObjectValues {
      public: typedef std::MapIterator iterator;
      typedef std::ConstMapIterator const_iterator;
      typedef MapEntry value_type;
      ObjectValues();
      ObjectValues( const ObjectValues &other );
      ~ObjectValues() noexcept;
      iterator begin() noexcept;
      iterator end() noexcept;
      iterator find( const CZString &key );
      iterator lower_bound( const CZString &key );
      iterator insert( std::ConstMapIterator hint, MapEntry &value );
      iterator erase( std::MapIterator position ) noexcept;
      unsigned long long erase( const CZString &key );
      void clear() noexcept;
      bool empty() const noexcept;
      unsigned long long size() const noexcept;
      friend bool operator<( const ObjectValues &left, const ObjectValues &right );
      friend bool operator==( const ObjectValues &left, const ObjectValues &right );
      void *proxy_;
      void *head_;
      unsigned long long size_;
      };
   public:
      Value( ValueType type = nullValue );
      Value( Int value );
      Value( UInt value );
      Value( double value );
      Value( const char *value );
      Value( const char *beginValue, const char *endValue );
      Value( const StaticString &value );
      Value( const std::String &value );
      Value( bool value );
      Value( const Value &other );
      ~Value();
      Value &operator=( const Value &other );
      void swap( Value &other );
      ValueType type() const;
      bool operator <( const Value &other ) const;
      bool operator <=( const Value &other ) const;
      bool operator >=( const Value &other ) const;
      bool operator >( const Value &other ) const;
      bool operator ==( const Value &other ) const;
      bool operator !=( const Value &other ) const;
      int compare( const Value &other );
      const char *asCString() const;
      std::String asString() const;
      Int asInt() const;
      UInt asUInt() const;
      double asDouble() const;
      bool asBool() const;
      bool isNull() const;
      bool isBool() const;
      bool isInt() const;
      bool isUInt() const;
      bool isIntegral() const;
      bool isDouble() const;
      bool isNumeric() const;
      bool isString() const;
      bool isArray() const;
      bool isObject() const;
      bool isConvertibleTo( ValueType other ) const;
      UInt size() const;   // 0x0000000145A439B0
      bool empty() const;
      bool operator!() const;
      void clear();
      void resize( UInt size );
      const Value &operator[]( UInt index ) const;   // 0x0000000145A440C0
      Value get( UInt index,
                 const Value &defaultValue ) const;
      bool isValidIndex( UInt index ) const;
      Value &append( const Value &value );
      Value get( const char *key,
                 const Value &defaultValue ) const;
      Value get( const std::String &key,
                 const Value &defaultValue ) const;
      Value removeMember( const char* key );
      Value removeMember( const std::String &key );
      bool isMember( const char *key ) const;
      bool isMember( const std::String &key ) const;
      Members getMemberNames() const;
      void setComment( const char *comment,
                       CommentPlacement placement );
      void setComment( const std::String &comment,
                       CommentPlacement placement );
      bool hasComment( CommentPlacement placement ) const;
      std::String getComment( CommentPlacement placement ) const;
      std::String toStyledString() const;
      const_iterator begin() const;
      const_iterator end() const;
      iterator begin();
      iterator end();
   private:
      Value &resolveReference( const char *key,
                               bool isStatic );
   private:
      struct CommentInfo
      {
         CommentInfo();
         ~CommentInfo();
         void setComment( const char *text );
         char *comment_;
      };
      union ValueHolder
      {
         Int int_;
         UInt uint_;
         double real_;
         bool bool_;
         char *string_;
         ObjectValues *map_;
      } value_;
      ValueType type_ : 8;
      int allocated_ : 1;
      CommentInfo *comments_;
   };

struct MapEntry { MapEntry( Value::CZString &key, const Value &value ); ~MapEntry() noexcept; const Value::CZString first; Value second; };

class ValueIteratorBase
   {
   public:
      typedef unsigned int size_t;
      typedef int difference_type;
      typedef ValueIteratorBase SelfType;
      ValueIteratorBase();
      explicit ValueIteratorBase( const Value::ObjectValues::iterator &current );
      bool operator ==( const SelfType &other ) const
      {
         return isEqual( other );
      }
      bool operator !=( const SelfType &other ) const
      {
         return !isEqual( other );
      }
      difference_type operator -( const SelfType &other ) const
      {
         return computeDistance( other );
      }
      Value key() const;
      UInt index() const;
      const char *memberName() const;
   protected:
      Value &deref() const;
      void increment();
      void decrement();
      difference_type computeDistance( const SelfType &other ) const;
      bool isEqual( const SelfType &other ) const;
      void copy( const SelfType &other );
   private:
      Value::ObjectValues::iterator current_;
      bool isNull_;
   };

class ValueConstIterator : public ValueIteratorBase
   {
      friend class Value;
   public:
      typedef unsigned int size_t;
      typedef int difference_type;
      typedef const Value &reference;
      typedef const Value *pointer;
      typedef ValueConstIterator SelfType;
      ValueConstIterator();
   private:
      explicit ValueConstIterator( const Value::ObjectValues::iterator &current );
   public:
      SelfType &operator =( const ValueIteratorBase &other );
      SelfType operator++( int )
      {
         SelfType temp( *this );
         ++*this;
         return temp;
      }
      SelfType operator--( int )
      {
         SelfType temp( *this );
         --*this;
         return temp;
      }
      SelfType &operator--()
      {
         decrement();
         return *this;
      }
      SelfType &operator++()
      {
         increment();
         return *this;
      }
      reference operator *() const
      {
         return deref();
      }
   };

class ValueIterator : public ValueIteratorBase
   {
      friend class Value;
   public:
      typedef unsigned int size_t;
      typedef int difference_type;
      typedef Value &reference;
      typedef Value *pointer;
      typedef ValueIterator SelfType;
      ValueIterator();
      ValueIterator( const ValueConstIterator &other );
      ValueIterator( const ValueIterator &other );
   private:
      explicit ValueIterator( const Value::ObjectValues::iterator &current );
   public:
      SelfType &operator =( const SelfType &other );
      SelfType operator++( int )
      {
         SelfType temp( *this );
         ++*this;
         return temp;
      }
      SelfType operator--( int )
      {
         SelfType temp( *this );
         --*this;
         return temp;
      }
      SelfType &operator--()
      {
         decrement();
         return *this;
      }
      SelfType &operator++()
      {
         increment();
         return *this;
      }
      reference operator *() const
      {
         return deref();
      }
   };

}

namespace Json {
class Value;

class StyledStreamWriter
   {
   public:
      StyledStreamWriter( std::String indentation="\t" );
      ~StyledStreamWriter(){}
   public:
      void write( std::ostream &out, const Value &root );
   private:
      void writeValue( const Value &value );   // 0x0000000145A5A320
      void writeArrayValue( const Value &value );
      bool isMultineArray( const Value &value );   // 0x0000000145A5ABA0
      void pushValue( const std::String &value );   // 0x0000000145A5ADE0
      void writeIndent();   // 0x0000000145A5AE40
      void writeWithIndent( const std::String &value );   // 0x0000000145A5AE80
      void indent();   // 0x0000000145A5AEC0
      void unindent();   // 0x0000000145A5AEF0
      void writeCommentBeforeValue( const Value &root );   // 0x0000000145A5AFA0
      void writeCommentAfterValueOnSameLine( const Value &root );   // 0x0000000145A5B0A0
      bool hasCommentForValue( const Value &value );
      static std::String normalizeEOL( const std::String &text );
      typedef std::StringVector ChildValues;
      ChildValues childValues_;
      std::ostream* document_;
      std::String indentString_;
      int rightMargin_;
      std::String indentation_;
      bool addChildValues_;
   };

template<class T> std::String valueToString( T value );

template<> std::String valueToString<Int>( Int value );

template<> std::String valueToString<double>( double value );

template<> std::String valueToString<bool>( bool value );

std::ostream& operator<<( std::ostream&, const Value &root );

}

namespace Json {
void uintToString( unsigned int value,
                          char *&current );

template<> std::String valueToString<Int>( Int value )
{
   char buffer[32];
   char *current = buffer + sizeof(buffer);
   bool isNegative = value < 0;
   if ( isNegative )
      value = -value;
   uintToString( UInt(value), current );
   if ( isNegative )
      *--current = '-';
#line 52 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\jsoncpp\\1.0-src\\noarch\\src\\json_writer.cpp"
   assert(current >= buffer);
   return current;
}

template<> std::String valueToString<UInt>( UInt value )
{
   char buffer[32];
   char *current = buffer + sizeof(buffer);
   uintToString( value, current );
#line 62 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\jsoncpp\\1.0-src\\noarch\\src\\json_writer.cpp"
   assert(current >= buffer);
   return current;
}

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

template<> std::String valueToString<bool>( bool value )
{
   return value ? "true" : "false";
}

#line 628 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\jsoncpp\\1.0-src\\noarch\\src\\json_writer.cpp"
// 0x0000000145A5A850
void StyledStreamWriter::writeArrayValue( const Value &value ) {
   unsigned size = value.size();
   if ( size == 0 )
      pushValue( "[]" );
   else
   {
      bool isArrayMultiLine = isMultineArray( value );
      if ( isArrayMultiLine )
      {
         writeWithIndent( "[" );
         indent();
         bool hasChildValue = !childValues_.empty();
         unsigned index =0;
         while ( true )
         {
            const Value &childValue = value[index];
            writeCommentBeforeValue( childValue );
            if ( hasChildValue )
               writeWithIndent( childValues_[index] );
            else
            {
        writeIndent();
               writeValue( childValue );
            }
            if ( ++index == size )
            {
               writeCommentAfterValueOnSameLine( childValue );
               break;
            }
            *document_ << ",";
            writeCommentAfterValueOnSameLine( childValue );
         }
         unindent();
         writeWithIndent( "]" );
      }
      else
      {
#line 666
         assert(childValues_.size() == size);
         *document_ << "[ ";
         for ( unsigned index =0; index < size; ++index )
         {
            if ( index > 0 )
               *document_ << ", ";
            *document_ << childValues_[index];
         }
         *document_ << " ]";
      }
   }
}

std::ostream& operator<<( std::ostream &sout, const Value &root );

}

