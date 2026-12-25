// iblis: std:c++17
// src/lib_json/json_writer.cpp: JsonCpp 0.5.0 (Baptiste Lepilleur, MIT / public domain), preprocessed and cut to what the function needs.
#define _CRT_SECURE_NO_WARNINGS
#define NOMINMAX

namespace std
{
[[noreturn]] void __cdecl _Xlength_error(const char*);   // 0x00000001439F4770
}

extern "C" void __cdecl _wassert(wchar_t const*, wchar_t const*, unsigned);   // 0x0000000143A72220

#include <string>
#include <vector>
#include <map>
#include <iostream>
#include <assert.h>
#include <sstream>
#include <iomanip>

void* operator new(unsigned long long);   // 0x00000001437D54F0
void operator delete(void*, unsigned long long) noexcept;   // 0x00000001437D55F0

namespace Json {
class StyledWriter;

typedef int Int;

typedef unsigned int UInt;

class StaticString;

class Value;

class ValueIteratorBase;

class ValueIterator;

class ValueConstIterator;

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
      friend class ValueIteratorBase;
   public:
      typedef std::vector<std::string> Members;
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
      typedef std::map<CZString, Value> ObjectValues;
   public:
      Value( ValueType type = nullValue );
      Value( Int value );
      Value( UInt value );
      Value( double value );
      Value( const char *value );
      Value( const char *beginValue, const char *endValue );
      Value( const StaticString &value );
      Value( const std::string &value );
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
      std::string asString() const;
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
      UInt size() const;
      bool empty() const;
      bool operator!() const;
      void clear();
      void resize( UInt size );
      Value &operator[]( UInt index );
      const Value &operator[]( UInt index ) const;
      Value get( UInt index,
                 const Value &defaultValue ) const;
      bool isValidIndex( UInt index ) const;
      Value &append( const Value &value );
      Value &operator[]( const char *key );
      const Value &operator[]( const char *key ) const;
      Value &operator[]( const std::string &key );
      const Value &operator[]( const std::string &key ) const;
      Value &operator[]( const StaticString &key );
      Value get( const char *key,
                 const Value &defaultValue ) const;
      Value get( const std::string &key,
                 const Value &defaultValue ) const;
      Value removeMember( const char* key );
      Value removeMember( const std::string &key );
      bool isMember( const char *key ) const;
      bool isMember( const std::string &key ) const;
      Members getMemberNames() const;
      void setComment( const char *comment,
                       CommentPlacement placement );
      void setComment( const std::string &comment,
                       CommentPlacement placement );
      bool hasComment( CommentPlacement placement ) const;
      std::string getComment( CommentPlacement placement ) const;
      std::string toStyledString() const;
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

class Writer
   {
   public:
      virtual ~Writer();
      virtual std::string write( const Value &root ) = 0;
   };

class StyledWriter: public Writer
   {
   public:
      StyledWriter();
      virtual ~StyledWriter(){}
   public:
      virtual std::string write( const Value &root );
   private:
      void writeValue( const Value &value );
      void writeArrayValue( const Value &value );
      bool isMultineArray( const Value &value );
      void pushValue( const std::string &value );
      void writeIndent();
      void writeWithIndent( const std::string &value );
      void indent();
      void unindent();
      void writeCommentBeforeValue( const Value &root );
      void writeCommentAfterValueOnSameLine( const Value &root );
      bool hasCommentForValue( const Value &value );
      static std::string normalizeEOL( const std::string &text );
      typedef std::vector<std::string> ChildValues;
      ChildValues childValues_;
      std::string document_;
      std::string indentString_;
      int rightMargin_;
      int indentSize_;
      bool addChildValues_;
   };

std::ostream& operator<<( std::ostream&, const Value &root );

}

template <> void * std::_Allocate_manually_vector_aligned<struct std::_Default_allocate_traits>(unsigned __int64);   // 0x000000014058E820

template <> void std::_Construct_in_place<char *, char *const &>(char *&, char *const &);   // 0x0000000140883CD0

namespace Json {

#line 476 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\jsoncpp\\1.0-src\\noarch\\src\\json_writer.cpp"
// 0x0000000145A59CD0
void StyledWriter::unindent() {
#line 478
   assert(int(indentString_.size()) >= indentSize_);
   indentString_.resize( indentString_.size() - indentSize_ );
}

std::ostream& operator<<( std::ostream &sout, const Value &root );

}

