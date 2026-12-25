// iblis: std:c++17
// src/lib_json/json_value.cpp: JsonCpp 0.5.0 (Baptiste Lepilleur, MIT / public domain), preprocessed and cut to what the function needs.
#define _CRT_SECURE_NO_WARNINGS
#define NOMINMAX

extern "C" void __cdecl _wassert(wchar_t const*, wchar_t const*, unsigned);   // 0x0000000143A72220

#include <iostream>
#include <string>
#include <vector>
#include <map>
#include <cassert>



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
         bool operator<( const CZString &other ) const;   // 0x0000000145A41960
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

std::ostream& operator<<( std::ostream&, const Value &root );

}

namespace Json {
const Value Value::null;

const Int Value::maxInt = Int( UInt(-1)/2 );

const UInt Value::maxUInt = UInt(-1);

// 0x0000000145A42610
bool Value::operator <( const Value &other ) const
{
   int typeDelta = type_ - other.type_;
   if ( typeDelta )
      return typeDelta < 0 ? true : false;
   switch ( type_ )
   {
   case nullValue:
      return false;
   case intValue:
      return value_.int_ < other.value_.int_;
   case uintValue:
      return value_.uint_ < other.value_.uint_;
   case realValue:
      return value_.real_ < other.value_.real_;
   case booleanValue:
      return value_.bool_ < other.value_.bool_;
   case stringValue:
      return ( value_.string_ == 0 && other.value_.string_ )
             || ( other.value_.string_
                  && value_.string_
                  && strcmp( value_.string_, other.value_.string_ ) < 0 );   // 0x0000000143AAFA30
   case arrayValue:
   case objectValue:
      {
         int delta = int( value_.map_->size() - other.value_.map_->size() );
         if ( delta )
            return delta < 0;
         return (*value_.map_) < (*other.value_.map_);
      }
   default:
#line 603 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\jsoncpp\\1.0-src\\noarch\\src\\json_value.cpp"
      assert(false);
   }
   return 0;
}

}

