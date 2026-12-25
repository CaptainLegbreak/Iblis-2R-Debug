// iblis: std:c++17
// iblis: eh:sc
// src/lib_json/json_reader.cpp: JsonCpp 0.5.0 (Baptiste Lepilleur, MIT / public domain), preprocessed and cut to what the function needs.
#define _CRT_SECURE_NO_WARNINGS
#define NOMINMAX

#include <stdio.h>
#include <assert.h>
#include <string.h>


namespace Json {
class Reader;

class Features;

typedef int Int;

typedef unsigned int UInt;

class StaticString;

class Value;

class ValueIteratorBase;

class ValueIterator;

class ValueConstIterator;

}

namespace Json {
class Features
   {
   public:
      static Features all();
      static Features strictMode();
      Features();
      bool allowComments_;
      bool strictRoot_;
   };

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

class String
{
public:
   String() noexcept;   // 0x0000000140885C30
   String( const String &other );
   String( String &&other ) noexcept;
   String( const char *text );   // 0x0000000140885AA0
   String( const char *first, const char *last, const CharAllocator &allocator = CharAllocator() );
   ~String() noexcept;   // 0x0000000140886B70
   String &operator=( const char *text );   // 0x0000000143935050
   String &operator=( const String &other );
   String &operator=( String &&other ) noexcept;
   String( unsigned long long n, char c );
   String &operator+=( const String &other );
   String &operator+=( const char *text );
   String &operator+=( char c );
   char &operator[]( unsigned long long i ) noexcept;
   const char *c_str() const noexcept;
   unsigned long long size() const noexcept;
   unsigned long long length() const noexcept;
   bool empty() const noexcept;   // 0x000000014088ADE0
   void resize( unsigned long long n, char c = 0 );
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

class istream;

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

class ValueStack
{
public:
   ValueStack();
   ~ValueStack() noexcept;
   bool empty() const noexcept;
   void push( Json::Value *&&value );   // 0x0000000145A585F0
   void pop() noexcept;   // 0x0000000145A585C0
   Json::Value *&top() noexcept;
   void *proxy_;
   void *map_;
   unsigned long long mapSize_;
   unsigned long long offset_;
   unsigned long long size_;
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
      Value( ValueType type = nullValue );   // 0x0000000145A41B30
      Value( Int value );
      Value( UInt value );
      Value( double value );
      Value( const char *value );
      Value( const char *beginValue, const char *endValue );
      Value( const StaticString &value );
      Value( const std::String &value );
      Value( bool value );
      Value( const Value &other );
      ~Value();   // 0x0000000145A42340
      Value &operator=( const Value &other );   // 0x0000000145A424A0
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
      Value &operator[]( const std::String &key );   // 0x0000000145A44520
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
class Reader
   {
   public:
      typedef char Char;
      typedef const Char *Location;
      Reader();
      Reader( const Features &features );
      bool parse( const std::String &document,
                  Value &root,
                  bool collectComments = true );
      bool parse( const char *beginDoc, const char *endDoc,
                  Value &root,
                  bool collectComments = true );
      bool parse( std::istream &is,
                  Value &root,
                  bool collectComments = true );
      std::String getFormatedErrorMessages() const;
   private:
      enum TokenType
      {
         tokenEndOfStream = 0,
         tokenObjectBegin,
         tokenObjectEnd,
         tokenArrayBegin,
         tokenArrayEnd,
         tokenString,
         tokenNumber,
         tokenTrue,
         tokenFalse,
         tokenNull,
         tokenArraySeparator,
         tokenMemberSeparator,
         tokenComment,
         tokenError
      };
      class Token
      {
      public:
         TokenType type_;
         Location start_;
         Location end_;
      };
      class ErrorInfo
      {
      public:
         Token token_;
         std::String message_;
         Location extra_;
      };
      struct ErrorIterator : std::IteratorBase {
      ErrorIterator( const ErrorIterator &other ) noexcept;
      ~ErrorIterator() noexcept;
      bool operator!=( const ErrorIterator &other ) const noexcept;
      const ErrorInfo &operator*() const noexcept;
      ErrorIterator &operator++() noexcept;
      unsigned long long offset_;
      };
      class Errors {
      public: typedef ErrorIterator const_iterator;
      Errors();
      ~Errors() noexcept;
      void push_back( const ErrorInfo &value );
      ErrorIterator begin() const noexcept;
      ErrorIterator end() const noexcept;
      ErrorInfo &back() noexcept;
      unsigned long long size() const noexcept;
      void resize( unsigned long long n );
      void clear() noexcept;
      void *proxy_;
      void *map_;
      unsigned long long mapSize_;
      unsigned long long offset_;
      unsigned long long size_;
      };
      bool expectToken( TokenType type, Token &token, const char *message );
      bool readToken( Token &token );   // 0x0000000145A51900
      void skipSpaces();
      bool match( Location pattern,
                  int patternLength );
      bool readComment();
      bool readCStyleComment();
      bool readCppStyleComment();
      bool readString();
      void readNumber();
      bool readValue();   // 0x0000000145A52060
      bool readObject( Token &token );
      bool readArray( Token &token );
      bool decodeNumber( Token &token );
      bool decodeString( Token &token );
      bool decodeString( Token &token, std::String &decoded );   // 0x0000000145A52ED0
      bool decodeDouble( Token &token );
      bool decodeUnicodeCodePoint( Token &token,
                                   Location &current,
                                   Location end,
                                   unsigned int &unicode );
      bool decodeUnicodeEscapeSequence( Token &token,
                                        Location &current,
                                        Location end,
                                        unsigned int &unicode );
      bool addError( const std::String &message,
                     Token &token,
                     Location extra = 0 );
      bool recoverFromError( TokenType skipUntilToken );   // 0x0000000145A53AD0
      bool addErrorAndRecover( const std::String &message,
                               Token &token,
                               TokenType skipUntilToken );   // 0x0000000145A53B80
      void skipUntilSpace();
      Value &currentValue();   // 0x0000000145A53BD0
      Char getNextChar();
      void getLocationLineAndColumn( Location location,
                                     int &line,
                                     int &column ) const;
      std::String getLocationLineAndColumn( Location location ) const;
      void addComment( Location begin,
                       Location end,
                       CommentPlacement placement );
      void skipCommentTokens( Token &token );
      typedef std::ValueStack Nodes;
      Nodes nodes_;
      Errors errors_;
      std::String document_;
      Location begin_;
      Location end_;
      Location current_;
      Location lastValueEnd_;
      Value *lastValue_;
      std::String commentsBefore_;
      Features features_;
      bool collectComments_;
   };

std::istream& operator>>( std::istream&, Value& );

}

namespace Json {
bool
in( Reader::Char c, Reader::Char c1, Reader::Char c2, Reader::Char c3, Reader::Char c4 );

bool
in( Reader::Char c, Reader::Char c1, Reader::Char c2, Reader::Char c3, Reader::Char c4, Reader::Char c5 );

// 0x0000000145A52360
bool Reader::readObject( Token &tokenStart )
{
   Token tokenName;
   std::String name;
   currentValue() = Value( objectValue );
   while ( readToken( tokenName ) )
   {
      bool initialTokenOk = true;
      while ( tokenName.type_ == tokenComment && initialTokenOk )
         initialTokenOk = readToken( tokenName );
      if ( !initialTokenOk )
         break;
      if ( tokenName.type_ == tokenObjectEnd && name.empty() )
         return true;
      if ( tokenName.type_ != tokenString )
         break;
      name = "";
      if ( !decodeString( tokenName, name ) )
         return recoverFromError( tokenObjectEnd );
      Token colon;
      if ( !readToken( colon ) || colon.type_ != tokenMemberSeparator )
      {
         return addErrorAndRecover( "Missing ':' after object member name",
                                    colon,
                                    tokenObjectEnd );
      }
      Value &value = currentValue()[ name ];
      nodes_.push( &value );
      bool ok = readValue();
      nodes_.pop();
      if ( !ok )
         return recoverFromError( tokenObjectEnd );
      Token comma;
      if ( !readToken( comma )
            || ( comma.type_ != tokenObjectEnd &&
                  comma.type_ != tokenArraySeparator &&
    comma.type_ != tokenComment ) )
      {
         return addErrorAndRecover( "Missing ',' or '}' in object declaration",
                                    comma,
                                    tokenObjectEnd );
      }
      bool finalizeTokenOk = true;
      while ( comma.type_ == tokenComment &&
              finalizeTokenOk )
         finalizeTokenOk = readToken( comma );
      if ( comma.type_ == tokenObjectEnd )
         return true;
   }
   return addErrorAndRecover( "Missing '}' or object member name",
                              tokenName,
                              tokenObjectEnd );
}

std::istream& operator>>( std::istream &sin, Value &root );

}

