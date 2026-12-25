// iblis: std:c++17
// iblis: eh:sc
// src/lib_json/json_value.cpp: JsonCpp 0.5.0 (Baptiste Lepilleur, MIT / public domain), preprocessed and cut to what the function needs.
#define _CRT_SECURE_NO_WARNINGS
#define NOMINMAX

#include <string.h>
#include <assert.h>
#include <stddef.h>
#include <stdlib.h>


namespace Json {
class PathArgument;

class Value;

struct MapEntry;

}

namespace std {
struct CharAllocator
{
   CharAllocator() noexcept;   // 0x00000001408854B0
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
   String( const char *first, const char *last, const CharAllocator &allocator = CharAllocator() );   // 0x0000000145A47E90
   ~String() noexcept;   // 0x0000000140886B70
   String &operator=( const char *text );
   String &operator=( const String &other );
   String &operator=( String &&other ) noexcept;
   String &operator+=( const String &other );
   String &operator+=( const char *text );
   String &operator+=( char c );
   char &operator[]( unsigned long long i ) noexcept;
   const char *c_str() const noexcept;   // 0x000000014088A710
   unsigned long long size() const noexcept;
   unsigned long long length() const noexcept;   // 0x0000000143850A20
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
   unsigned long long size() const noexcept;
   bool empty() const noexcept;
   String &operator[]( unsigned long long i ) noexcept;
   StringIterator begin() noexcept;
   StringIterator end() noexcept;
   void *proxy_;
   String *first_;
   String *last_;
   String *end_;
};

struct ArgIterator : IteratorBase
{
   ArgIterator( const ArgIterator &other ) noexcept;
   ~ArgIterator() noexcept;
   bool operator!=( const ArgIterator &other ) const noexcept;
   ArgIterator &operator++() noexcept;
   const Json::PathArgument &operator*() const noexcept;
   const Json::PathArgument *item_;
};

class ArgVector
{
public:
   typedef ArgIterator const_iterator;
   ArgVector() noexcept;
   ~ArgVector() noexcept;
   void push_back( Json::PathArgument &&value );   // 0x0000000145A50DF0
   ArgIterator begin() const noexcept;
   ArgIterator end() const noexcept;
   void *proxy_;
   Json::PathArgument *first_;
   Json::PathArgument *last_;
   Json::PathArgument *end_;
};

struct InArgIterator : IteratorBase
{
   InArgIterator( const InArgIterator &other ) noexcept;
   ~InArgIterator() noexcept;   // 0x0000000145A4C9A0
   bool operator==( const InArgIterator &other ) const noexcept;
   InArgIterator operator++( int ) noexcept;
   const Json::PathArgument *const &operator*() const noexcept;
   const Json::PathArgument **item_;
};

class InArgVector
{
public:
   typedef InArgIterator const_iterator;
   InArgVector() noexcept;
   ~InArgVector() noexcept;
   void push_back( const Json::PathArgument *&&value );
   InArgIterator begin() const noexcept;   // 0x0000000145A50470
   InArgIterator end() const noexcept;
   void *proxy_;
   const Json::PathArgument **first_;
   const Json::PathArgument **last_;
   const Json::PathArgument **end_;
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
typedef int Int;

typedef unsigned int UInt;

class StaticString;

class Path;

class PathArgument;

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
      Value &operator[]( const std::String &key );
      const Value &operator[]( const std::String &key ) const;
      Value &operator[]( const StaticString &key );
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

struct MapEntry
   {
      MapEntry( Value::CZString &key, const Value &value );
      ~MapEntry() noexcept;
      const Value::CZString first;
      Value second;
   };

bool operator<( const Value::ObjectValues &left, const Value::ObjectValues &right );

bool operator==( const Value::ObjectValues &left, const Value::ObjectValues &right );

class PathArgument
   {
   public:
      friend class Path;
      PathArgument();
      PathArgument( const std::String &key );   // 0x0000000145A45760
      PathArgument( UInt index );   // 0x0000000145A456C0
   private:
      enum Kind
      {
         kindNone = 0,
         kindIndex,
         kindKey
      };
      std::String key_;
      UInt index_;
      Kind kind_;
   };

class Path
   {
   public:
      Path( const std::String &path,
            const PathArgument &a1 = PathArgument(),
            const PathArgument &a2 = PathArgument(),
            const PathArgument &a3 = PathArgument(),
            const PathArgument &a4 = PathArgument(),
            const PathArgument &a5 = PathArgument() );
      const Value &resolve( const Value &root ) const;
      Value resolve( const Value &root,
                     const Value &defaultValue ) const;
      Value &make( Value &root ) const;
   private:
      typedef std::InArgVector InArgs;
      typedef std::ArgVector Args;
      void makePath( const std::String &path,
                     const InArgs &in );
      void addPathInArg( const std::String &path,
                         const InArgs &in,
                         InArgs::const_iterator &itInArg,
                         PathArgument::Kind kind );   // 0x0000000145A46070
      void invalidPath( const std::String &path,
                        int location );   // 0x0000000145A46110
      Args args_;
   };

class ValueIteratorBase
   {
   public:
      typedef unsigned int size_t;
      typedef int difference_type;
      typedef ValueIteratorBase SelfType;
      ValueIteratorBase();
      explicit ValueIteratorBase( const std::MapIterator &current );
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
      explicit ValueConstIterator( const std::MapIterator &current );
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
      explicit ValueIterator( const std::MapIterator &current );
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

template<class T> std::String valueToString( T value );

template<> std::String valueToString<Int>( Int value );

template<> std::String valueToString<UInt>( UInt value );

template<> std::String valueToString<double>( double value );

template<> std::String valueToString<bool>( bool value );

std::ostream& operator<<( std::ostream&, const Value &root );

}

namespace Json {
const Int Value::minInt = Int( ~(UInt(-1)/2) );

const Int Value::maxInt = Int( UInt(-1)/2 );

const UInt Value::maxUInt = UInt(-1);

// 0x0000000145A45D50
void Path::makePath( const std::String &path,
                const InArgs &in )
{
   const char *current = path.c_str();
   const char *end = current + path.length();
   InArgs::const_iterator itInArg = in.begin();
   while ( current != end )
   {
      if ( *current == '[' )
      {
         ++current;
         if ( *current == '%' )
            addPathInArg( path, in, itInArg, PathArgument::kindIndex );
         else
         {
            Value::UInt index = 0;
            for ( ; current != end && *current >= '0' && *current <= '9'; ++current )
               index = index * 10 + Value::UInt(*current - '0');
            args_.push_back( index );
         }
         if ( current == end || *current++ != ']' )
            invalidPath( path, int(current - path.c_str()) );
      }
      else if ( *current == '%' )
      {
         addPathInArg( path, in, itInArg, PathArgument::kindKey );
         ++current;
      }
      else if ( *current == '.' )
      {
         ++current;
      }
      else
      {
         const char *beginName = current;
         while ( current != end && !strchr( "[.", *current ) )
            ++current;
         args_.push_back( std::String( beginName, current ) );
      }
   }
}

}

