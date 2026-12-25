// Types of Blizzard's protobuf library as Warcraft III: Reforged's Debug symbols describe them (refs/w3r/README.md): names, offsets, methods
// and virtual slots. A reference to copy from, not a header to include. For a template, one instance is shown.

class google::protobuf::Closure   // 0x8 bytes
{
    Closure(const google::protobuf::Closure&);
    Closure();
    virtual ~Closure();   // slot 0
    virtual void Run() = 0;   // slot 1
    void operator=(const google::protobuf::Closure&);
};

class google::protobuf::FatalException : std::exception   // 0x50 bytes
{
    const char* filename_;                                       // 0x18
    const int line_;                                             // 0x20
    const blz::string message_; // 0x28
    FatalException(const google::protobuf::FatalException&);
    FatalException(const char*, int, const blz::string&);
    virtual ~FatalException();
    virtual const char* what() const;
    const char* filename() const;
    int line() const;
    const blz::string& message() const;
};

class google::protobuf::GoogleOnceDynamic   // 0x8 bytes
{
    long long state_;                                            // 0x00
    GoogleOnceDynamic();
};

enum google::protobuf::LogLevel : int
{
    LOGLEVEL_INFO = 0,
    LOGLEVEL_WARNING = 1,
    LOGLEVEL_ERROR = 2,
    LOGLEVEL_FATAL = 3,
    LOGLEVEL_DFATAL = 3,
};

class google::protobuf::LogSilencer   // 0x1 bytes
{
    LogSilencer();
    ~LogSilencer();
};

class google::protobuf::MessageLite   // 0x8 bytes
{
    MessageLite(const google::protobuf::MessageLite&);
    MessageLite();
    virtual ~MessageLite();   // slot 0
    virtual blz::string GetTypeName() const = 0;   // slot 1
    virtual google::protobuf::MessageLite* New() const = 0;   // slot 2
    virtual void Clear() = 0;   // slot 3
    virtual bool IsInitialized() const = 0;   // slot 4
    virtual blz::string InitializationErrorString() const;   // slot 5
    virtual void CheckTypeAndMergeFrom(const google::protobuf::MessageLite&) = 0;   // slot 6
    bool ParseFromCodedStream(google::protobuf::io::CodedInputStream*);
    bool ParsePartialFromCodedStream(google::protobuf::io::CodedInputStream*);
    bool ParseFromZeroCopyStream(google::protobuf::io::ZeroCopyInputStream*);
    bool ParsePartialFromZeroCopyStream(google::protobuf::io::ZeroCopyInputStream*);
    bool ParseFromBoundedZeroCopyStream(google::protobuf::io::ZeroCopyInputStream*, int);
    bool ParsePartialFromBoundedZeroCopyStream(google::protobuf::io::ZeroCopyInputStream*, int);
    bool ParseFromString(const blz::string&);
    bool ParsePartialFromString(const blz::string&);
    bool ParseFromArray(const void*, int);
    bool ParsePartialFromArray(const void*, int);
    bool MergeFromCodedStream(google::protobuf::io::CodedInputStream*);
    virtual bool MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*) = 0;   // slot 7
    bool SerializeToCodedStream(google::protobuf::io::CodedOutputStream*) const;
    bool SerializePartialToCodedStream(google::protobuf::io::CodedOutputStream*) const;
    bool SerializeToZeroCopyStream(google::protobuf::io::ZeroCopyOutputStream*) const;
    bool SerializePartialToZeroCopyStream(google::protobuf::io::ZeroCopyOutputStream*) const;
    bool SerializeToString(blz::string*) const;
    bool SerializePartialToString(blz::string*) const;
    bool SerializeToArray(void*, int) const;
    bool SerializePartialToArray(void*, int) const;
    blz::string SerializeAsString() const;
    blz::string SerializePartialAsString() const;
    bool AppendToString(blz::string*) const;
    bool AppendPartialToString(blz::string*) const;
    virtual int ByteSize() const = 0;   // slot 8
    virtual void SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*) const = 0;   // slot 9
    virtual unsigned char* SerializeWithCachedSizesToArray(unsigned char*) const;   // slot 10
    virtual int GetCachedSize() const = 0;   // slot 11
    void operator=(const google::protobuf::MessageLite&);
};

// one of 6 instances
class google::protobuf::RepeatedField<int>   // 0x10 bytes
{
    int* elements_;                                              // 0x00
    int current_size_;                                           // 0x08
    int total_size_;                                             // 0x0C
    RepeatedField(const google::protobuf::RepeatedField<int>&);
    RepeatedField();
    ~RepeatedField();
    google::protobuf::RepeatedField<int>& operator=(const google::protobuf::RepeatedField<int>&);
    bool empty() const;
    int size() const;
    const int& Get(int) const;
    int* Mutable(int);
    void Set(int, const int&);
    int* Add();
    void Add(const int&);
    void RemoveLast();
    void ExtractSubrange(int, int, int*);
    void Clear();
    void MergeFrom(const google::protobuf::RepeatedField<int>&);
    void CopyFrom(const google::protobuf::RepeatedField<int>&);
    void Reserve(int);
    void Truncate(int);
    int* AddAlreadyReserved();
    void AddAlreadyReserved(const int&);
    int Capacity() const;
    void Resize(int, const int&);
    int* mutable_data();
    const int* data() const;
    void Swap(google::protobuf::RepeatedField<int>*);
    void SwapElements(int, int);
    const int* begin() const;
    int* begin();
    const int* end() const;
    int* end();
    blz::reverse_iterator<int const *> rbegin() const;
    blz::reverse_iterator<int *> rbegin();
    blz::reverse_iterator<int const *> rend() const;
    blz::reverse_iterator<int *> rend();
    int SpaceUsedExcludingSelf() const;
    void MoveArray(int*, int*, int);
    void CopyArray(int*, const int*, int);
    static const int kInitialSize;
};

class google::protobuf::RepeatedPtrField<blz::string > : google::protobuf::internal::RepeatedPtrFieldBase   // 0x18 bytes
{
    RepeatedPtrField(const google::protobuf::RepeatedPtrField<blz::string >&);
    RepeatedPtrField();
    ~RepeatedPtrField();
    google::protobuf::RepeatedPtrField<blz::string >& operator=(const google::protobuf::RepeatedPtrField<blz::string >&);
    bool empty() const;
    int size() const;
    const blz::string& Get(int) const;
    blz::string* Mutable(int);
    blz::string* Add();
    void RemoveLast();
    void DeleteSubrange(int, int);
    void Clear();
    void MergeFrom(const google::protobuf::RepeatedPtrField<blz::string >&);
    void CopyFrom(const google::protobuf::RepeatedPtrField<blz::string >&);
    void Reserve(int);
    int Capacity() const;
    blz::string** mutable_data();
    const blz::string* const* data() const;
    void Swap(google::protobuf::RepeatedPtrField<blz::string >*);
    void SwapElements(int, int);
    google::protobuf::internal::RepeatedPtrIterator<blz::string const > begin() const;
    google::protobuf::internal::RepeatedPtrIterator<blz::string > begin();
    google::protobuf::internal::RepeatedPtrIterator<blz::string const > end() const;
    google::protobuf::internal::RepeatedPtrIterator<blz::string > end();
    blz::reverse_iterator<google::protobuf::internal::RepeatedPtrIterator<blz::string const > > rbegin() const;
    blz::reverse_iterator<google::protobuf::internal::RepeatedPtrIterator<blz::string > > rbegin();
    blz::reverse_iterator<google::protobuf::internal::RepeatedPtrIterator<blz::string const > > rend() const;
    blz::reverse_iterator<google::protobuf::internal::RepeatedPtrIterator<blz::string > > rend();
    google::protobuf::internal::RepeatedPtrOverPtrsIterator<blz::string const ,void const *> pointer_begin() const;
    google::protobuf::internal::RepeatedPtrOverPtrsIterator<blz::string,void *> pointer_begin();
    google::protobuf::internal::RepeatedPtrOverPtrsIterator<blz::string const ,void const *> pointer_end() const;
    google::protobuf::internal::RepeatedPtrOverPtrsIterator<blz::string,void *> pointer_end();
    int SpaceUsedExcludingSelf() const;
    void AddAllocated(blz::string*);
    blz::string* ReleaseLast();
    void ExtractSubrange(int, int, blz::string**);
    int ClearedCount() const;
    void AddCleared(blz::string*);
    blz::string* ReleaseCleared();
};

class google::protobuf::RepeatedPtrField<blz::string >::TypeHandler : google::protobuf::internal::StringTypeHandler   // 0x1 bytes
{

};

class google::protobuf::internal::CodedOutputStreamFieldSkipper : google::protobuf::internal::FieldSkipper   // 0x10 bytes
{
    google::protobuf::io::CodedOutputStream* unknown_fields_;    // 0x08
    CodedOutputStreamFieldSkipper(const google::protobuf::internal::CodedOutputStreamFieldSkipper&);
    CodedOutputStreamFieldSkipper(google::protobuf::io::CodedOutputStream*);
    virtual ~CodedOutputStreamFieldSkipper();
    virtual bool SkipField(google::protobuf::io::CodedInputStream*, unsigned int);
    virtual bool SkipMessage(google::protobuf::io::CodedInputStream*);
    virtual void SkipUnknownEnum(int, int);
    google::protobuf::internal::CodedOutputStreamFieldSkipper& operator=(const google::protobuf::internal::CodedOutputStreamFieldSkipper&);
};

// one of 6 instances
struct google::protobuf::internal::ElementCopier<int,1>   // 0x1 bytes
{
    void operator()(int*, const int*, int);
};

class google::protobuf::internal::ExtensionFinder   // 0x8 bytes
{
    virtual ~ExtensionFinder();   // slot 0
    virtual bool Find(int, google::protobuf::internal::ExtensionInfo*) = 0;   // slot 1
    ExtensionFinder(const google::protobuf::internal::ExtensionFinder&);
    ExtensionFinder();
    google::protobuf::internal::ExtensionFinder& operator=(const google::protobuf::internal::ExtensionFinder&);
};

struct google::protobuf::internal::ExtensionInfo   // 0x20 bytes
{
    unsigned char type;                                          // 0x00
    bool is_repeated;                                            // 0x01
    bool is_packed;                                              // 0x02
    google::protobuf::internal::ExtensionInfo::EnumValidityCheck enum_validity_check; // 0x08
    const google::protobuf::MessageLite* message_prototype;      // 0x08
    const google::protobuf::FieldDescriptor* descriptor;         // 0x18
    ExtensionInfo(unsigned char, bool, bool);
    ExtensionInfo();
};

struct google::protobuf::internal::ExtensionInfo::EnumValidityCheck   // 0x10 bytes
{
    bool(*)(const void*, int) func;                              // 0x00
    const void* arg;                                             // 0x08
};

class google::protobuf::internal::ExtensionSet   // 0x20 bytes
{
    blz::map<int,google::protobuf::internal::ExtensionSet::Extension,blz::less<int>,blz::allocator<blz::pair<int const ,google::protobuf::internal::ExtensionSet::Extension> > > extensions_; // 0x00
    ExtensionSet(const google::protobuf::internal::ExtensionSet&);
    ExtensionSet();
    ~ExtensionSet();
    static void RegisterExtension(const google::protobuf::MessageLite*, int, unsigned char, bool, bool);
    static void RegisterEnumExtension(const google::protobuf::MessageLite*, int, unsigned char, bool, bool, bool(*)(int));
    static void RegisterMessageExtension(const google::protobuf::MessageLite*, int, unsigned char, bool, bool, const google::protobuf::MessageLite*);
    void AppendToList(const google::protobuf::Descriptor*, const google::protobuf::DescriptorPool*, blz::vector<google::protobuf::FieldDescriptor const *,blz::allocator<google::protobuf::FieldDescriptor const *> >*) const;
    bool Has(int) const;
    int ExtensionSize(int) const;
    int NumExtensions() const;
    unsigned char ExtensionType(int) const;
    void ClearExtension(int);
    int GetInt32(int, int) const;
    long long GetInt64(int, long long) const;
    unsigned int GetUInt32(int, unsigned int) const;
    unsigned long long GetUInt64(int, unsigned long long) const;
    float GetFloat(int, float) const;
    double GetDouble(int, double) const;
    bool GetBool(int, bool) const;
    int GetEnum(int, int) const;
    const blz::string& GetString(int, const blz::string&) const;
    const google::protobuf::MessageLite& GetMessage(int, const google::protobuf::Descriptor*, google::protobuf::MessageFactory*) const;
    const google::protobuf::MessageLite& GetMessage(int, const google::protobuf::MessageLite&) const;
    void SetInt32(int, unsigned char, int, const google::protobuf::FieldDescriptor*);
    void SetInt64(int, unsigned char, long long, const google::protobuf::FieldDescriptor*);
    void SetUInt32(int, unsigned char, unsigned int, const google::protobuf::FieldDescriptor*);
    void SetUInt64(int, unsigned char, unsigned long long, const google::protobuf::FieldDescriptor*);
    void SetFloat(int, unsigned char, float, const google::protobuf::FieldDescriptor*);
    void SetDouble(int, unsigned char, double, const google::protobuf::FieldDescriptor*);
    void SetBool(int, unsigned char, bool, const google::protobuf::FieldDescriptor*);
    void SetEnum(int, unsigned char, int, const google::protobuf::FieldDescriptor*);
    void SetString(int, unsigned char, const blz::string&, const google::protobuf::FieldDescriptor*);
    blz::string* MutableString(int, unsigned char, const google::protobuf::FieldDescriptor*);
    google::protobuf::MessageLite* MutableMessage(const google::protobuf::FieldDescriptor*, google::protobuf::MessageFactory*);
    google::protobuf::MessageLite* MutableMessage(int, unsigned char, const google::protobuf::MessageLite&, const google::protobuf::FieldDescriptor*);
    void SetAllocatedMessage(int, unsigned char, const google::protobuf::FieldDescriptor*, google::protobuf::MessageLite*);
    google::protobuf::MessageLite* ReleaseMessage(const google::protobuf::FieldDescriptor*, google::protobuf::MessageFactory*);
    google::protobuf::MessageLite* ReleaseMessage(int, const google::protobuf::MessageLite&);
    const void* GetRawRepeatedField(int, const void*) const;
    void* MutableRawRepeatedField(int);
    void* MutableRawRepeatedField(int, unsigned char, bool, const google::protobuf::FieldDescriptor*);
    int GetRepeatedInt32(int, int) const;
    long long GetRepeatedInt64(int, int) const;
    unsigned int GetRepeatedUInt32(int, int) const;
    unsigned long long GetRepeatedUInt64(int, int) const;
    float GetRepeatedFloat(int, int) const;
    double GetRepeatedDouble(int, int) const;
    bool GetRepeatedBool(int, int) const;
    int GetRepeatedEnum(int, int) const;
    const blz::string& GetRepeatedString(int, int) const;
    const google::protobuf::MessageLite& GetRepeatedMessage(int, int) const;
    void SetRepeatedInt32(int, int, int);
    void SetRepeatedInt64(int, int, long long);
    void SetRepeatedUInt32(int, int, unsigned int);
    void SetRepeatedUInt64(int, int, unsigned long long);
    void SetRepeatedFloat(int, int, float);
    void SetRepeatedDouble(int, int, double);
    void SetRepeatedBool(int, int, bool);
    void SetRepeatedEnum(int, int, int);
    void SetRepeatedString(int, int, const blz::string&);
    blz::string* MutableRepeatedString(int, int);
    google::protobuf::MessageLite* MutableRepeatedMessage(int, int);
    void AddInt32(int, unsigned char, bool, int, const google::protobuf::FieldDescriptor*);
    void AddInt64(int, unsigned char, bool, long long, const google::protobuf::FieldDescriptor*);
    void AddUInt32(int, unsigned char, bool, unsigned int, const google::protobuf::FieldDescriptor*);
    void AddUInt64(int, unsigned char, bool, unsigned long long, const google::protobuf::FieldDescriptor*);
    void AddFloat(int, unsigned char, bool, float, const google::protobuf::FieldDescriptor*);
    void AddDouble(int, unsigned char, bool, double, const google::protobuf::FieldDescriptor*);
    void AddBool(int, unsigned char, bool, bool, const google::protobuf::FieldDescriptor*);
    void AddEnum(int, unsigned char, bool, int, const google::protobuf::FieldDescriptor*);
    blz::string* AddString(int, unsigned char, const google::protobuf::FieldDescriptor*);
    void AddString(int, unsigned char, const blz::string&, const google::protobuf::FieldDescriptor*);
    google::protobuf::MessageLite* AddMessage(const google::protobuf::FieldDescriptor*, google::protobuf::MessageFactory*);
    google::protobuf::MessageLite* AddMessage(int, unsigned char, const google::protobuf::MessageLite&, const google::protobuf::FieldDescriptor*);
    void RemoveLast(int);
    google::protobuf::MessageLite* ReleaseLast(int);
    void SwapElements(int, int, int);
    void Clear();
    void MergeFrom(const google::protobuf::internal::ExtensionSet&);
    void Swap(google::protobuf::internal::ExtensionSet*);
    void SwapExtension(google::protobuf::internal::ExtensionSet*, int);
    bool IsInitialized() const;
    bool ParseField(unsigned int, google::protobuf::io::CodedInputStream*, const google::protobuf::MessageLite*, google::protobuf::io::CodedOutputStream*);
    bool ParseField(unsigned int, google::protobuf::io::CodedInputStream*, const google::protobuf::Message*, google::protobuf::UnknownFieldSet*);
    bool ParseField(unsigned int, google::protobuf::io::CodedInputStream*, const google::protobuf::MessageLite*);
    bool ParseField(unsigned int, google::protobuf::io::CodedInputStream*, google::protobuf::internal::ExtensionFinder*, google::protobuf::internal::FieldSkipper*);
    bool ParseMessageSet(google::protobuf::io::CodedInputStream*, const google::protobuf::Message*, google::protobuf::UnknownFieldSet*);
    bool ParseMessageSet(google::protobuf::io::CodedInputStream*, const google::protobuf::MessageLite*);
    bool ParseMessageSet(google::protobuf::io::CodedInputStream*, google::protobuf::internal::ExtensionFinder*, google::protobuf::internal::MessageSetFieldSkipper*);
    void SerializeWithCachedSizes(int, int, google::protobuf::io::CodedOutputStream*) const;
    unsigned char* SerializeWithCachedSizesToArray(int, int, unsigned char*) const;
    void SerializeMessageSetWithCachedSizes(google::protobuf::io::CodedOutputStream*) const;
    unsigned char* SerializeMessageSetWithCachedSizesToArray(unsigned char*) const;
    int ByteSize() const;
    int MessageSetByteSize() const;
    int SpaceUsedExcludingSelf() const;
    bool FindExtensionInfoFromTag(unsigned int, google::protobuf::internal::ExtensionFinder*, int*, google::protobuf::internal::ExtensionInfo*, bool*);
    bool FindExtensionInfoFromFieldNumber(int, int, google::protobuf::internal::ExtensionFinder*, google::protobuf::internal::ExtensionInfo*, bool*);
    bool ParseFieldWithExtensionInfo(int, bool, const google::protobuf::internal::ExtensionInfo&, google::protobuf::io::CodedInputStream*, google::protobuf::internal::FieldSkipper*);
    bool ParseFieldMaybeLazily(int, int, google::protobuf::io::CodedInputStream*, google::protobuf::internal::ExtensionFinder*, google::protobuf::internal::MessageSetFieldSkipper*);
    bool MaybeNewExtension(int, const google::protobuf::FieldDescriptor*, google::protobuf::internal::ExtensionSet::Extension**);
    bool ParseMessageSetItem(google::protobuf::io::CodedInputStream*, google::protobuf::internal::ExtensionFinder*, google::protobuf::internal::MessageSetFieldSkipper*);
    static int RepeatedMessage_SpaceUsedExcludingSelf(google::protobuf::internal::RepeatedPtrFieldBase*);
    void operator=(const google::protobuf::internal::ExtensionSet&);
};

struct google::protobuf::internal::ExtensionSet::Extension   // 0x18 bytes
{
    int int32_value;                                             // 0x00
    long long int64_value;                                       // 0x00
    unsigned int uint32_value;                                   // 0x00
    unsigned long long uint64_value;                             // 0x00
    float float_value;                                           // 0x00
    double double_value;                                         // 0x00
    bool bool_value;                                             // 0x00
    int enum_value;                                              // 0x00
    blz::string* string_value; // 0x00
    google::protobuf::MessageLite* message_value;                // 0x00
    google::protobuf::internal::ExtensionSet::LazyMessageExtension* lazymessage_value; // 0x00
    google::protobuf::RepeatedField<int>* repeated_int32_value;  // 0x00
    google::protobuf::RepeatedField<__int64>* repeated_int64_value; // 0x00
    google::protobuf::RepeatedField<unsigned int>* repeated_uint32_value; // 0x00
    google::protobuf::RepeatedField<unsigned __int64>* repeated_uint64_value; // 0x00
    google::protobuf::RepeatedField<float>* repeated_float_value; // 0x00
    google::protobuf::RepeatedField<double>* repeated_double_value; // 0x00
    google::protobuf::RepeatedField<bool>* repeated_bool_value;  // 0x00
    google::protobuf::RepeatedField<int>* repeated_enum_value;   // 0x00
    google::protobuf::RepeatedPtrField<blz::string >* repeated_string_value; // 0x00
    google::protobuf::RepeatedPtrField<google::protobuf::MessageLite>* repeated_message_value; // 0x00
    unsigned char type;                                          // 0x08
    bool is_repeated;                                            // 0x09
    bool is_cleared : 4;                                         // 0x0A
    bool is_lazy : 4;                                            // 0x0A
    bool is_packed;                                              // 0x0B
    int cached_size;                                             // 0x0C
    const google::protobuf::FieldDescriptor* descriptor;         // 0x10
    void SerializeFieldWithCachedSizes(int, google::protobuf::io::CodedOutputStream*) const;
    unsigned char* SerializeFieldWithCachedSizesToArray(int, unsigned char*) const;
    void SerializeMessageSetItemWithCachedSizes(int, google::protobuf::io::CodedOutputStream*) const;
    unsigned char* SerializeMessageSetItemWithCachedSizesToArray(int, unsigned char*) const;
    int ByteSize(int) const;
    int MessageSetItemByteSize(int) const;
    void Clear();
    int GetSize() const;
    void Free();
    int SpaceUsedExcludingSelf() const;
};

class google::protobuf::internal::ExtensionSet::LazyMessageExtension   // 0x8 bytes
{
    LazyMessageExtension(const google::protobuf::internal::ExtensionSet::LazyMessageExtension&);
    LazyMessageExtension();
    virtual ~LazyMessageExtension();   // slot 0
    virtual google::protobuf::internal::ExtensionSet::LazyMessageExtension* New() const = 0;   // slot 1
    virtual const google::protobuf::MessageLite& GetMessage(const google::protobuf::MessageLite&) const = 0;   // slot 2
    virtual google::protobuf::MessageLite* MutableMessage(const google::protobuf::MessageLite&) = 0;   // slot 3
    virtual void SetAllocatedMessage(google::protobuf::MessageLite*) = 0;   // slot 4
    virtual google::protobuf::MessageLite* ReleaseMessage(const google::protobuf::MessageLite&) = 0;   // slot 5
    virtual bool IsInitialized() const = 0;   // slot 6
    virtual int ByteSize() const = 0;   // slot 7
    virtual int SpaceUsed() const = 0;   // slot 8
    virtual void MergeFrom(const google::protobuf::internal::ExtensionSet::LazyMessageExtension&) = 0;   // slot 9
    virtual void Clear() = 0;   // slot 10
    virtual bool ReadMessage(const google::protobuf::MessageLite&, google::protobuf::io::CodedInputStream*) = 0;   // slot 11
    virtual void WriteMessage(int, google::protobuf::io::CodedOutputStream*) const = 0;   // slot 12
    virtual unsigned char* WriteMessageToArray(int, unsigned char*) const = 0;   // slot 13
    void operator=(const google::protobuf::internal::ExtensionSet::LazyMessageExtension&);
};

class google::protobuf::internal::FieldSkipper   // 0x8 bytes
{
    FieldSkipper(const google::protobuf::internal::FieldSkipper&);
    FieldSkipper();
    virtual ~FieldSkipper();   // slot 0
    virtual bool SkipField(google::protobuf::io::CodedInputStream*, unsigned int);   // slot 1
    virtual bool SkipMessage(google::protobuf::io::CodedInputStream*);   // slot 2
    virtual void SkipUnknownEnum(int, int);   // slot 3
    google::protobuf::internal::FieldSkipper& operator=(const google::protobuf::internal::FieldSkipper&);
};

class google::protobuf::internal::FunctionClosure0 : google::protobuf::Closure   // 0x18 bytes
{
    void(*)() function_;                                         // 0x08
    bool self_deleting_;                                         // 0x10
    FunctionClosure0(void(*)(), bool);
    virtual ~FunctionClosure0();
    virtual void Run();
};

class google::protobuf::internal::GeneratedExtensionFinder : google::protobuf::internal::ExtensionFinder   // 0x10 bytes
{
    const google::protobuf::MessageLite* containing_type_;       // 0x08
    GeneratedExtensionFinder(const google::protobuf::internal::GeneratedExtensionFinder&);
    GeneratedExtensionFinder(const google::protobuf::MessageLite*);
    virtual ~GeneratedExtensionFinder();
    virtual bool Find(int, google::protobuf::internal::ExtensionInfo*);
    google::protobuf::internal::GeneratedExtensionFinder& operator=(const google::protobuf::internal::GeneratedExtensionFinder&);
};

// one of 2 instances
class google::protobuf::internal::GenericTypeHandler<google::protobuf::Message>   // 0x1 bytes
{
    static google::protobuf::Message* New();
    static void Delete(google::protobuf::Message*);
    static void Clear(google::protobuf::Message*);
    static void Merge(const google::protobuf::Message&, google::protobuf::Message*);
    static int SpaceUsed(const google::protobuf::Message&);
    static const google::protobuf::Message& default_instance();
};

class google::protobuf::internal::LogFinisher   // 0x1 bytes
{

};

class google::protobuf::internal::LogMessage   // 0x40 bytes
{
    google::protobuf::LogLevel level_;                           // 0x00
    const char* filename_;                                       // 0x08
    int line_;                                                   // 0x10
    blz::string message_; // 0x18
    LogMessage(const google::protobuf::internal::LogMessage&);
    LogMessage(google::protobuf::LogLevel, const char*, int);
    ~LogMessage();
    google::protobuf::internal::LogMessage& operator<<(double);
    google::protobuf::internal::LogMessage& operator<<(unsigned long);
    google::protobuf::internal::LogMessage& operator<<(long);
    google::protobuf::internal::LogMessage& operator<<(unsigned int);
    google::protobuf::internal::LogMessage& operator<<(int);
    google::protobuf::internal::LogMessage& operator<<(char);
    google::protobuf::internal::LogMessage& operator<<(const char*);
    google::protobuf::internal::LogMessage& operator<<(const blz::string&);
    void Finish();
    google::protobuf::internal::LogMessage& operator=(const google::protobuf::internal::LogMessage&);
};

class google::protobuf::internal::Mutex   // 0x8 bytes
{
    google::protobuf::internal::Mutex::Internal* mInternal;      // 0x00
    Mutex(const google::protobuf::internal::Mutex&);
    Mutex();
    ~Mutex();
    void Lock();
    void Unlock();
    void AssertHeld();
    void operator=(const google::protobuf::internal::Mutex&);
};

struct google::protobuf::internal::Mutex::Internal   // 0x8 bytes
{
    bcMutex mutex;                                               // 0x00
};

class google::protobuf::internal::MutexLock   // 0x8 bytes
{
    google::protobuf::internal::Mutex* const mu_;                // 0x00
    MutexLock(const google::protobuf::internal::MutexLock&);
    MutexLock(google::protobuf::internal::Mutex*);
    ~MutexLock();
    void operator=(const google::protobuf::internal::MutexLock&);
};

class google::protobuf::internal::MutexLockMaybe   // 0x8 bytes
{
    google::protobuf::internal::Mutex* const mu_;                // 0x00
    MutexLockMaybe(const google::protobuf::internal::MutexLockMaybe&);
    MutexLockMaybe(google::protobuf::internal::Mutex*);
    ~MutexLockMaybe();
    void operator=(const google::protobuf::internal::MutexLockMaybe&);
};

// one of 7 instances
class google::protobuf::internal::PrimitiveTypeTraits<int>   // 0x1 bytes
{
    static int Get(int, const google::protobuf::internal::ExtensionSet&, int);
    static void Set(int, unsigned char, int, google::protobuf::internal::ExtensionSet*);
};

struct google::protobuf::internal::ProtobufStartupStruct   // 0x10 bytes
{
    void(*)() m_func;                                            // 0x00
    google::protobuf::internal::ProtobufStartupStruct* m_next;   // 0x08
    ProtobufStartupStruct();
};

class google::protobuf::internal::RepeatedPrimitiveGenericTypeTraits   // 0x1 bytes
{
    static const google::protobuf::RepeatedField<int>* default_repeated_field_int32_;
    static const google::protobuf::RepeatedField<__int64>* default_repeated_field_int64_;
    static const google::protobuf::RepeatedField<unsigned int>* default_repeated_field_uint32_;
    static const google::protobuf::RepeatedField<unsigned __int64>* default_repeated_field_uint64_;
    static const google::protobuf::RepeatedField<double>* default_repeated_field_double_;
    static const google::protobuf::RepeatedField<float>* default_repeated_field_float_;
    static const google::protobuf::RepeatedField<bool>* default_repeated_field_bool_;
};

// one of 7 instances
class google::protobuf::internal::RepeatedPrimitiveTypeTraits<int>   // 0x1 bytes
{
    static int Get(int, const google::protobuf::internal::ExtensionSet&, int);
    static void Set(int, int, int, google::protobuf::internal::ExtensionSet*);
    static void Add(int, unsigned char, bool, int, google::protobuf::internal::ExtensionSet*);
    static const google::protobuf::RepeatedField<int>& GetRepeated(int, const google::protobuf::internal::ExtensionSet&);
    static google::protobuf::RepeatedField<int>* MutableRepeated(int, unsigned char, bool, google::protobuf::internal::ExtensionSet*);
    static const google::protobuf::RepeatedField<int>* GetDefaultRepeatedField();
};

class google::protobuf::internal::RepeatedPtrFieldBase   // 0x18 bytes
{
    void** elements_;                                            // 0x00
    int current_size_;                                           // 0x08
    int allocated_size_;                                         // 0x0C
    int total_size_;                                             // 0x10
    RepeatedPtrFieldBase(const google::protobuf::internal::RepeatedPtrFieldBase&);
    RepeatedPtrFieldBase();
    bool empty() const;
    int size() const;
    void CloseGap(int, int);
    void Reserve(int);
    int Capacity() const;
    void* const* raw_data() const;
    void** raw_mutable_data() const;
    void Swap(google::protobuf::internal::RepeatedPtrFieldBase*);
    void SwapElements(int, int);
    int ClearedCount() const;
    void operator=(const google::protobuf::internal::RepeatedPtrFieldBase&);
    static const int kInitialSize;
};

class google::protobuf::internal::RepeatedStringTypeTraits   // 0x1 bytes
{
    static const blz::string& Get(int, const google::protobuf::internal::ExtensionSet&, int);
    static void Set(int, int, const blz::string&, google::protobuf::internal::ExtensionSet*);
    static blz::string* Mutable(int, int, google::protobuf::internal::ExtensionSet*);
    static blz::string* Add(int, unsigned char, google::protobuf::internal::ExtensionSet*);
    static void Add(int, unsigned char, bool, const blz::string&, google::protobuf::internal::ExtensionSet*);
    static const google::protobuf::RepeatedPtrField<blz::string >& GetRepeated(int, const google::protobuf::internal::ExtensionSet&);
    static google::protobuf::RepeatedPtrField<blz::string >* MutableRepeated(int, unsigned char, bool, google::protobuf::internal::ExtensionSet*);
    static const google::protobuf::RepeatedPtrField<blz::string >* GetDefaultRepeatedField();
    static const google::protobuf::RepeatedPtrField<blz::string >* default_repeated_field_;
};

class google::protobuf::internal::StringTypeHandler : google::protobuf::internal::StringTypeHandlerBase   // 0x1 bytes
{
    static int SpaceUsed(const blz::string&);
};

class google::protobuf::internal::StringTypeHandlerBase   // 0x1 bytes
{
    static blz::string* New();
    static void Delete(blz::string*);
    static void Clear(blz::string*);
    static void Merge(const blz::string&, blz::string*);
    static const blz::string& default_instance();
};

class google::protobuf::internal::StringTypeTraits   // 0x1 bytes
{
    static const blz::string& Get(int, const google::protobuf::internal::ExtensionSet&, const blz::string&);
    static void Set(int, unsigned char, const blz::string&, google::protobuf::internal::ExtensionSet*);
    static blz::string* Mutable(int, unsigned char, google::protobuf::internal::ExtensionSet*);
};

class google::protobuf::internal::WireFormatLite   // 0x1 bytes
{
    static google::protobuf::internal::WireFormatLite::CppType FieldTypeToCppType(google::protobuf::internal::WireFormatLite::FieldType);
    static google::protobuf::internal::WireFormatLite::WireType WireTypeForFieldType(google::protobuf::internal::WireFormatLite::FieldType);
    static unsigned int MakeTag(int, google::protobuf::internal::WireFormatLite::WireType);
    static google::protobuf::internal::WireFormatLite::WireType GetTagWireType(unsigned int);
    static int GetTagFieldNumber(unsigned int);
    static int TagSize(int, google::protobuf::internal::WireFormatLite::FieldType);
    static bool SkipField(google::protobuf::io::CodedInputStream*, unsigned int, google::protobuf::io::CodedOutputStream*);
    static bool SkipField(google::protobuf::io::CodedInputStream*, unsigned int);
    static bool SkipMessage(google::protobuf::io::CodedInputStream*, google::protobuf::io::CodedOutputStream*);
    static bool SkipMessage(google::protobuf::io::CodedInputStream*);
    static unsigned int EncodeFloat(float);
    static float DecodeFloat(unsigned int);
    static unsigned long long EncodeDouble(double);
    static double DecodeDouble(unsigned long long);
    static unsigned int ZigZagEncode32(int);
    static int ZigZagDecode32(unsigned int);
    static unsigned long long ZigZagEncode64(long long);
    static long long ZigZagDecode64(unsigned long long);
    static bool ReadPackedEnumNoInline(google::protobuf::io::CodedInputStream*, bool(*)(int), google::protobuf::RepeatedField<int>*);
    static bool ReadString(google::protobuf::io::CodedInputStream*, blz::string*);
    static bool ReadBytes(google::protobuf::io::CodedInputStream*, blz::string*);
    static bool ReadGroup(int, google::protobuf::io::CodedInputStream*, google::protobuf::MessageLite*);
    static bool ReadMessage(google::protobuf::io::CodedInputStream*, google::protobuf::MessageLite*);
    static void WriteTag(int, google::protobuf::internal::WireFormatLite::WireType, google::protobuf::io::CodedOutputStream*);
    static void WriteInt32NoTag(int, google::protobuf::io::CodedOutputStream*);
    static void WriteInt64NoTag(long long, google::protobuf::io::CodedOutputStream*);
    static void WriteUInt32NoTag(unsigned int, google::protobuf::io::CodedOutputStream*);
    static void WriteUInt64NoTag(unsigned long long, google::protobuf::io::CodedOutputStream*);
    static void WriteSInt32NoTag(int, google::protobuf::io::CodedOutputStream*);
    static void WriteSInt64NoTag(long long, google::protobuf::io::CodedOutputStream*);
    static void WriteFixed32NoTag(unsigned int, google::protobuf::io::CodedOutputStream*);
    static void WriteFixed64NoTag(unsigned long long, google::protobuf::io::CodedOutputStream*);
    static void WriteSFixed32NoTag(int, google::protobuf::io::CodedOutputStream*);
    static void WriteSFixed64NoTag(long long, google::protobuf::io::CodedOutputStream*);
    static void WriteFloatNoTag(float, google::protobuf::io::CodedOutputStream*);
    static void WriteDoubleNoTag(double, google::protobuf::io::CodedOutputStream*);
    static void WriteBoolNoTag(bool, google::protobuf::io::CodedOutputStream*);
    static void WriteEnumNoTag(int, google::protobuf::io::CodedOutputStream*);
    static void WriteInt32(int, int, google::protobuf::io::CodedOutputStream*);
    static void WriteInt64(int, long long, google::protobuf::io::CodedOutputStream*);
    static void WriteUInt32(int, unsigned int, google::protobuf::io::CodedOutputStream*);
    static void WriteUInt64(int, unsigned long long, google::protobuf::io::CodedOutputStream*);
    static void WriteSInt32(int, int, google::protobuf::io::CodedOutputStream*);
    static void WriteSInt64(int, long long, google::protobuf::io::CodedOutputStream*);
    static void WriteFixed32(int, unsigned int, google::protobuf::io::CodedOutputStream*);
    static void WriteFixed64(int, unsigned long long, google::protobuf::io::CodedOutputStream*);
    static void WriteSFixed32(int, int, google::protobuf::io::CodedOutputStream*);
    static void WriteSFixed64(int, long long, google::protobuf::io::CodedOutputStream*);
    static void WriteFloat(int, float, google::protobuf::io::CodedOutputStream*);
    static void WriteDouble(int, double, google::protobuf::io::CodedOutputStream*);
    static void WriteBool(int, bool, google::protobuf::io::CodedOutputStream*);
    static void WriteEnum(int, int, google::protobuf::io::CodedOutputStream*);
    static void WriteString(int, const blz::string&, google::protobuf::io::CodedOutputStream*);
    static void WriteBytes(int, const blz::string&, google::protobuf::io::CodedOutputStream*);
    static void WriteStringMaybeAliased(int, const blz::string&, google::protobuf::io::CodedOutputStream*);
    static void WriteBytesMaybeAliased(int, const blz::string&, google::protobuf::io::CodedOutputStream*);
    static void WriteGroup(int, const google::protobuf::MessageLite&, google::protobuf::io::CodedOutputStream*);
    static void WriteMessage(int, const google::protobuf::MessageLite&, google::protobuf::io::CodedOutputStream*);
    static void WriteGroupMaybeToArray(int, const google::protobuf::MessageLite&, google::protobuf::io::CodedOutputStream*);
    static void WriteMessageMaybeToArray(int, const google::protobuf::MessageLite&, google::protobuf::io::CodedOutputStream*);
    static unsigned char* WriteTagToArray(int, google::protobuf::internal::WireFormatLite::WireType, unsigned char*);
    static unsigned char* WriteInt32NoTagToArray(int, unsigned char*);
    static unsigned char* WriteInt64NoTagToArray(long long, unsigned char*);
    static unsigned char* WriteUInt32NoTagToArray(unsigned int, unsigned char*);
    static unsigned char* WriteUInt64NoTagToArray(unsigned long long, unsigned char*);
    static unsigned char* WriteSInt32NoTagToArray(int, unsigned char*);
    static unsigned char* WriteSInt64NoTagToArray(long long, unsigned char*);
    static unsigned char* WriteFixed32NoTagToArray(unsigned int, unsigned char*);
    static unsigned char* WriteFixed64NoTagToArray(unsigned long long, unsigned char*);
    static unsigned char* WriteSFixed32NoTagToArray(int, unsigned char*);
    static unsigned char* WriteSFixed64NoTagToArray(long long, unsigned char*);
    static unsigned char* WriteFloatNoTagToArray(float, unsigned char*);
    static unsigned char* WriteDoubleNoTagToArray(double, unsigned char*);
    static unsigned char* WriteBoolNoTagToArray(bool, unsigned char*);
    static unsigned char* WriteEnumNoTagToArray(int, unsigned char*);
    static unsigned char* WriteInt32ToArray(int, int, unsigned char*);
    static unsigned char* WriteInt64ToArray(int, long long, unsigned char*);
    static unsigned char* WriteUInt32ToArray(int, unsigned int, unsigned char*);
    static unsigned char* WriteUInt64ToArray(int, unsigned long long, unsigned char*);
    static unsigned char* WriteSInt32ToArray(int, int, unsigned char*);
    static unsigned char* WriteSInt64ToArray(int, long long, unsigned char*);
    static unsigned char* WriteFixed32ToArray(int, unsigned int, unsigned char*);
    static unsigned char* WriteFixed64ToArray(int, unsigned long long, unsigned char*);
    static unsigned char* WriteSFixed32ToArray(int, int, unsigned char*);
    static unsigned char* WriteSFixed64ToArray(int, long long, unsigned char*);
    static unsigned char* WriteFloatToArray(int, float, unsigned char*);
    static unsigned char* WriteDoubleToArray(int, double, unsigned char*);
    static unsigned char* WriteBoolToArray(int, bool, unsigned char*);
    static unsigned char* WriteEnumToArray(int, int, unsigned char*);
    static unsigned char* WriteStringToArray(int, const blz::string&, unsigned char*);
    static unsigned char* WriteBytesToArray(int, const blz::string&, unsigned char*);
    static unsigned char* WriteGroupToArray(int, const google::protobuf::MessageLite&, unsigned char*);
    static unsigned char* WriteMessageToArray(int, const google::protobuf::MessageLite&, unsigned char*);
    static int Int32Size(int);
    static int Int64Size(long long);
    static int UInt32Size(unsigned int);
    static int UInt64Size(unsigned long long);
    static int SInt32Size(int);
    static int SInt64Size(long long);
    static int EnumSize(int);
    static int StringSize(const blz::string&);
    static int BytesSize(const blz::string&);
    static int GroupSize(const google::protobuf::MessageLite&);
    static int MessageSize(const google::protobuf::MessageLite&);
    static int LengthDelimitedSize(int);
    WireFormatLite(const google::protobuf::internal::WireFormatLite&);
    void operator=(const google::protobuf::internal::WireFormatLite&);
    static const int kTagTypeBits;
    static const unsigned int kTagTypeMask;
    static const int kMessageSetItemNumber;
    static const int kMessageSetTypeIdNumber;
    static const int kMessageSetMessageNumber;
    static const int kMessageSetItemStartTag;
    static const int kMessageSetItemEndTag;
    static const int kMessageSetTypeIdTag;
    static const int kMessageSetMessageTag;
    static const int kMessageSetItemTagsSize;
    static const int kFixed32Size;
    static const int kFixed64Size;
    static const int kSFixed32Size;
    static const int kSFixed64Size;
    static const int kFloatSize;
    static const int kDoubleSize;
    static const int kBoolSize;
    static const google::protobuf::internal::WireFormatLite::CppType[0] kFieldTypeToCppTypeMap;
    static const google::protobuf::internal::WireFormatLite::WireType[0] kWireTypeForFieldType;
};

enum google::protobuf::internal::WireFormatLite::CppType : int
{
    CPPTYPE_INT32 = 1,
    CPPTYPE_INT64 = 2,
    CPPTYPE_UINT32 = 3,
    CPPTYPE_UINT64 = 4,
    CPPTYPE_DOUBLE = 5,
    CPPTYPE_FLOAT = 6,
    CPPTYPE_BOOL = 7,
    CPPTYPE_ENUM = 8,
    CPPTYPE_STRING = 9,
    CPPTYPE_MESSAGE = 10,
    MAX_CPPTYPE = 10,
};

enum google::protobuf::internal::WireFormatLite::FieldType : int
{
    TYPE_DOUBLE = 1,
    TYPE_FLOAT = 2,
    TYPE_INT64 = 3,
    TYPE_UINT64 = 4,
    TYPE_INT32 = 5,
    TYPE_FIXED64 = 6,
    TYPE_FIXED32 = 7,
    TYPE_BOOL = 8,
    TYPE_STRING = 9,
    TYPE_GROUP = 10,
    TYPE_MESSAGE = 11,
    TYPE_BYTES = 12,
    TYPE_UINT32 = 13,
    TYPE_ENUM = 14,
    TYPE_SFIXED32 = 15,
    TYPE_SFIXED64 = 16,
    TYPE_SINT32 = 17,
    TYPE_SINT64 = 18,
    MAX_FIELD_TYPE = 18,
};

enum google::protobuf::internal::WireFormatLite::WireType : int
{
    WIRETYPE_VARINT = 0,
    WIRETYPE_FIXED64 = 1,
    WIRETYPE_LENGTH_DELIMITED = 2,
    WIRETYPE_START_GROUP = 3,
    WIRETYPE_END_GROUP = 4,
    WIRETYPE_FIXED32 = 5,
};

class google::protobuf::internal::scoped_array<unsigned char>   // 0x8 bytes
{
    unsigned char* array_;                                       // 0x00
    scoped_array(const google::protobuf::internal::scoped_array<unsigned char>&);
    scoped_array(unsigned char*);
    ~scoped_array();
    void reset(unsigned char*);
    unsigned char& operator[](long long) const;
    unsigned char* get() const;
    bool operator==(unsigned char*) const;
    bool operator!=(unsigned char*) const;
    void swap(google::protobuf::internal::scoped_array<unsigned char>&);
    unsigned char* release();
    void operator=(const google::protobuf::internal::scoped_array<unsigned char>&);
};

class google::protobuf::io::ArrayInputStream : google::protobuf::io::ZeroCopyInputStream   // 0x20 bytes
{
    const unsigned char* const data_;                            // 0x08
    const int size_;                                             // 0x10
    const int block_size_;                                       // 0x14
    int position_;                                               // 0x18
    int last_returned_size_;                                     // 0x1C
    ArrayInputStream(const google::protobuf::io::ArrayInputStream&);
    ArrayInputStream(const void*, int, int);
    virtual ~ArrayInputStream();
    virtual bool Next(const void**, int*);
    virtual void BackUp(int);
    virtual bool Skip(int);
    virtual long long ByteCount() const;
    void operator=(const google::protobuf::io::ArrayInputStream&);
};

class google::protobuf::io::ArrayOutputStream : google::protobuf::io::ZeroCopyOutputStream   // 0x20 bytes
{
    unsigned char* const data_;                                  // 0x08
    const int size_;                                             // 0x10
    const int block_size_;                                       // 0x14
    int position_;                                               // 0x18
    int last_returned_size_;                                     // 0x1C
    ArrayOutputStream(const google::protobuf::io::ArrayOutputStream&);
    ArrayOutputStream(void*, int, int);
    virtual ~ArrayOutputStream();
    virtual bool Next(void**, int*);
    virtual void BackUp(int);
    virtual long long ByteCount() const;
    void operator=(const google::protobuf::io::ArrayOutputStream&);
};

class google::protobuf::io::CodedInputStream   // 0x50 bytes
{
    google::protobuf::io::ZeroCopyInputStream* input_;           // 0x00
    const unsigned char* buffer_;                                // 0x08
    const unsigned char* buffer_end_;                            // 0x10
    int total_bytes_read_;                                       // 0x18
    int overflow_bytes_;                                         // 0x1C
    unsigned int last_tag_;                                      // 0x20
    bool legitimate_message_end_;                                // 0x24
    bool aliasing_enabled_;                                      // 0x25
    int current_limit_;                                          // 0x28
    int buffer_size_after_limit_;                                // 0x2C
    int total_bytes_limit_;                                      // 0x30
    int total_bytes_warning_threshold_;                          // 0x34
    int recursion_depth_;                                        // 0x38
    int recursion_limit_;                                        // 0x3C
    const google::protobuf::DescriptorPool* extension_pool_;     // 0x40
    google::protobuf::MessageFactory* extension_factory_;        // 0x48
    CodedInputStream(const google::protobuf::io::CodedInputStream&);
    CodedInputStream(const unsigned char*, int);
    CodedInputStream(google::protobuf::io::ZeroCopyInputStream*);
    ~CodedInputStream();
    bool IsFlat() const;
    bool Skip(int);
    bool GetDirectBufferPointer(const void**, int*);
    void GetDirectBufferPointerInline(const void**, int*);
    bool ReadRaw(void*, int);
    bool ReadString(blz::string*, int);
    bool InternalReadStringInline(blz::string*, int);
    bool ReadLittleEndian32(unsigned int*);
    bool ReadLittleEndian64(unsigned long long*);
    static const unsigned char* ReadLittleEndian32FromArray(const unsigned char*, unsigned int*);
    static const unsigned char* ReadLittleEndian64FromArray(const unsigned char*, unsigned long long*);
    bool ReadVarint32(unsigned int*);
    bool ReadVarint64(unsigned long long*);
    unsigned int ReadTag();
    blz::pair<unsigned int,bool> ReadTagWithCutoff(unsigned int);
    bool ExpectTag(unsigned int);
    static const unsigned char* ExpectTagFromArray(const unsigned char*, unsigned int);
    bool ExpectAtEnd();
    bool LastTagWas(unsigned int);
    bool ConsumedEntireMessage();
    int PushLimit(int);
    void PopLimit(int);
    int BytesUntilLimit() const;
    int CurrentPosition() const;
    void SetTotalBytesLimit(int, int);
    int BytesUntilTotalBytesLimit() const;
    void SetRecursionLimit(int);
    bool IncrementRecursionDepth();
    void DecrementRecursionDepth();
    void SetExtensionRegistry(const google::protobuf::DescriptorPool*, google::protobuf::MessageFactory*);
    const google::protobuf::DescriptorPool* GetExtensionPool();
    google::protobuf::MessageFactory* GetExtensionFactory();
    void operator=(const google::protobuf::io::CodedInputStream&);
    void Advance(int);
    void BackUpInputToCurrentPosition();
    void RecomputeBufferLimits();
    void PrintTotalBytesLimitError();
    bool Refresh();
    bool ReadVarint32Fallback(unsigned int*);
    bool ReadVarint64Fallback(unsigned long long*);
    bool ReadVarint32Slow(unsigned int*);
    bool ReadVarint64Slow(unsigned long long*);
    bool ReadLittleEndian32Fallback(unsigned int*);
    bool ReadLittleEndian64Fallback(unsigned long long*);
    unsigned int ReadTagFallback();
    unsigned int ReadTagSlow();
    bool ReadStringFallback(blz::string*, int);
    int BufferSize() const;
    static const int kDefaultTotalBytesLimit;
    static const int kDefaultTotalBytesWarningThreshold;
    static int default_recursion_limit_;
};

class google::protobuf::io::CodedOutputStream   // 0x20 bytes
{
    google::protobuf::io::ZeroCopyOutputStream* output_;         // 0x00
    unsigned char* buffer_;                                      // 0x08
    int buffer_size_;                                            // 0x10
    int total_bytes_;                                            // 0x14
    bool had_error_;                                             // 0x18
    bool aliasing_enabled_;                                      // 0x19
    CodedOutputStream(const google::protobuf::io::CodedOutputStream&);
    CodedOutputStream(google::protobuf::io::ZeroCopyOutputStream*);
    ~CodedOutputStream();
    bool Skip(int);
    bool GetDirectBufferPointer(void**, int*);
    unsigned char* GetDirectBufferForNBytesAndAdvance(int);
    void WriteRaw(const void*, int);
    void WriteRawMaybeAliased(const void*, int);
    static unsigned char* WriteRawToArray(const void*, int, unsigned char*);
    void WriteString(const blz::string&);
    static unsigned char* WriteStringToArray(const blz::string&, unsigned char*);
    static unsigned char* WriteStringWithSizeToArray(const blz::string&, unsigned char*);
    void EnableAliasing(bool);
    void WriteLittleEndian32(unsigned int);
    static unsigned char* WriteLittleEndian32ToArray(unsigned int, unsigned char*);
    void WriteLittleEndian64(unsigned long long);
    static unsigned char* WriteLittleEndian64ToArray(unsigned long long, unsigned char*);
    void WriteVarint32(unsigned int);
    static unsigned char* WriteVarint32ToArray(unsigned int, unsigned char*);
    void WriteVarint64(unsigned long long);
    static unsigned char* WriteVarint64ToArray(unsigned long long, unsigned char*);
    void WriteVarint32SignExtended(int);
    static unsigned char* WriteVarint32SignExtendedToArray(int, unsigned char*);
    void WriteTag(unsigned int);
    static unsigned char* WriteTagToArray(unsigned int, unsigned char*);
    static int VarintSize32(unsigned int);
    static int VarintSize64(unsigned long long);
    static int VarintSize32SignExtended(int);
    int ByteCount() const;
    bool HadError() const;
    void operator=(const google::protobuf::io::CodedOutputStream&);
    void Advance(int);
    bool Refresh();
    void WriteAliasedRaw(const void*, int);
    static unsigned char* WriteVarint32FallbackToArray(unsigned int, unsigned char*);
    static unsigned char* WriteVarint32FallbackToArrayInline(unsigned int, unsigned char*);
    static unsigned char* WriteVarint64ToArrayInline(unsigned long long, unsigned char*);
    static int VarintSize32Fallback(unsigned int);
};

// one of 4 instances
struct google::protobuf::io::CodedOutputStream::StaticVarintSize32<11>   // 0x1 bytes
{
    static const int value;
};

class google::protobuf::io::CopyingInputStream   // 0x8 bytes
{
    virtual ~CopyingInputStream();   // slot 0
    virtual int Read(void*, int) = 0;   // slot 1
    virtual int Skip(int);   // slot 2
    CopyingInputStream(const google::protobuf::io::CopyingInputStream&);
    CopyingInputStream();
    google::protobuf::io::CopyingInputStream& operator=(const google::protobuf::io::CopyingInputStream&);
};

class google::protobuf::io::CopyingInputStreamAdaptor : google::protobuf::io::ZeroCopyInputStream   // 0x38 bytes
{
    google::protobuf::io::CopyingInputStream* copying_stream_;   // 0x08
    bool owns_copying_stream_;                                   // 0x10
    bool failed_;                                                // 0x11
    long long position_;                                         // 0x18
    google::protobuf::internal::scoped_array<unsigned char> buffer_; // 0x20
    const int buffer_size_;                                      // 0x28
    int buffer_used_;                                            // 0x2C
    int backup_bytes_;                                           // 0x30
    CopyingInputStreamAdaptor(const google::protobuf::io::CopyingInputStreamAdaptor&);
    CopyingInputStreamAdaptor(google::protobuf::io::CopyingInputStream*, int);
    virtual ~CopyingInputStreamAdaptor();
    void SetOwnsCopyingStream(bool);
    virtual bool Next(const void**, int*);
    virtual void BackUp(int);
    virtual bool Skip(int);
    virtual long long ByteCount() const;
    void AllocateBufferIfNeeded();
    void FreeBuffer();
    void operator=(const google::protobuf::io::CopyingInputStreamAdaptor&);
};

class google::protobuf::io::CopyingOutputStream   // 0x8 bytes
{
    virtual ~CopyingOutputStream();   // slot 0
    virtual bool Write(const void*, int) = 0;   // slot 1
    CopyingOutputStream(const google::protobuf::io::CopyingOutputStream&);
    CopyingOutputStream();
    google::protobuf::io::CopyingOutputStream& operator=(const google::protobuf::io::CopyingOutputStream&);
};

class google::protobuf::io::CopyingOutputStreamAdaptor : google::protobuf::io::ZeroCopyOutputStream   // 0x30 bytes
{
    google::protobuf::io::CopyingOutputStream* copying_stream_;  // 0x08
    bool owns_copying_stream_;                                   // 0x10
    bool failed_;                                                // 0x11
    long long position_;                                         // 0x18
    google::protobuf::internal::scoped_array<unsigned char> buffer_; // 0x20
    const int buffer_size_;                                      // 0x28
    int buffer_used_;                                            // 0x2C
    CopyingOutputStreamAdaptor(const google::protobuf::io::CopyingOutputStreamAdaptor&);
    CopyingOutputStreamAdaptor(google::protobuf::io::CopyingOutputStream*, int);
    virtual ~CopyingOutputStreamAdaptor();
    bool Flush();
    void SetOwnsCopyingStream(bool);
    virtual bool Next(void**, int*);
    virtual void BackUp(int);
    virtual long long ByteCount() const;
    bool WriteBuffer();
    void AllocateBufferIfNeeded();
    void FreeBuffer();
    void operator=(const google::protobuf::io::CopyingOutputStreamAdaptor&);
};

class google::protobuf::io::StringOutputStream : google::protobuf::io::ZeroCopyOutputStream   // 0x10 bytes
{
    blz::string* target_; // 0x08
    StringOutputStream(const google::protobuf::io::StringOutputStream&);
    StringOutputStream(blz::string*);
    virtual ~StringOutputStream();
    virtual bool Next(void**, int*);
    virtual void BackUp(int);
    virtual long long ByteCount() const;
    void operator=(const google::protobuf::io::StringOutputStream&);
    static const int kMinimumSize;
};

class google::protobuf::io::ZeroCopyInputStream   // 0x8 bytes
{
    ZeroCopyInputStream(const google::protobuf::io::ZeroCopyInputStream&);
    ZeroCopyInputStream();
    virtual ~ZeroCopyInputStream();   // slot 0
    virtual bool Next(const void**, int*) = 0;   // slot 1
    virtual void BackUp(int) = 0;   // slot 2
    virtual bool Skip(int) = 0;   // slot 3
    virtual long long ByteCount() const = 0;   // slot 4
    void operator=(const google::protobuf::io::ZeroCopyInputStream&);
};

class google::protobuf::io::ZeroCopyOutputStream   // 0x8 bytes
{
    ZeroCopyOutputStream(const google::protobuf::io::ZeroCopyOutputStream&);
    ZeroCopyOutputStream();
    virtual ~ZeroCopyOutputStream();   // slot 0
    virtual bool Next(void**, int*) = 0;   // slot 1
    virtual void BackUp(int) = 0;   // slot 2
    virtual long long ByteCount() const = 0;   // slot 3
    virtual bool WriteAliasedRaw(const void*, int);   // slot 4
    virtual bool AllowsAliasing() const;   // slot 5
    void operator=(const google::protobuf::io::ZeroCopyOutputStream&);
};
