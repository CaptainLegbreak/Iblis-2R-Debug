// Types of Blizzard's bc library as Warcraft III: Reforged's Debug symbols describe them (refs/w3r/README.md): names, offsets, methods
// and virtual slots. A reference to copy from, not a header to include. For a template, one instance is shown.

// one of 7 instances
struct _bcAddConst<int>   // 0x1 bytes
{

};

// one of 11 instances
struct _bcAddLvalueReference<char>   // 0x1 bytes
{

};

// one of 2 instances
struct _bcAddPointer<reveal_allocator<char> >   // 0x1 bytes
{

};

// one of 58 instances
struct _bcAddRvalueReference<char &>   // 0x1 bytes
{

};

// one of 2 instances
struct _bcAsTextLen<char *>   // 0x1 bytes
{
    static const unsigned long long value;
};

// one of 2 instances
struct _bcAsTextReserveLen<char *>   // 0x1 bytes
{
    static const unsigned long long value;
};

// one of 3 instances
class _bcCStringRangeGenerator<char const *>   // 0x8 bytes
{
    const char* it;                                              // 0x00
    _bcCStringRangeGenerator(const char*);
    bool operator bool() const;
    const char& operator*() const;
    const char* operator->() const;
    _bcCStringRangeGenerator<char const *> operator++(int);
    _bcCStringRangeGenerator<char const *>& operator++();
    const char* current();
};

struct _bcCommonType<>   // 0x1 bytes
{

};

// one of 20 instances
struct _bcConditional<0,bcIsRvalueReference<int const >,bcDisjunction<> >   // 0x1 bytes
{

};

// one of 10 instances
class _bcCopyableFunctionImpl<void> : _bcFunctionImpl<void>   // 0x8 bytes
{
    virtual _bcCopyableFunctionImpl<void>* CopyConstruct(void*) = 0;   // slot 4
    virtual void* GetObject() = 0;   // slot 5
    virtual const type_info& GetTargetType() = 0;   // slot 6
    _bcCopyableFunctionImpl(_bcCopyableFunctionImpl<void>&&);
    _bcCopyableFunctionImpl(const _bcCopyableFunctionImpl<void>&);
    _bcCopyableFunctionImpl();
    virtual ~_bcCopyableFunctionImpl();
    _bcCopyableFunctionImpl<void>& operator=(_bcCopyableFunctionImpl<void>&&);
    _bcCopyableFunctionImpl<void>& operator=(const _bcCopyableFunctionImpl<void>&);
};

// one of 3 instances
class _bcCopyableFunctionObjectImpl<void (__cdecl*&)(crashy::Report &),void,crashy::Report &> : _bcCopyableFunctionImpl<void,crashy::Report &>, _bcFunctionObjectStorage<void (__cdecl*)(crashy::Report &),0>   // 0x10 bytes
{
    _bcCopyableFunctionObjectImpl(_bcCopyableFunctionObjectImpl<void (__cdecl*&)(crashy::Report &),void,crashy::Report &>&&);
    _bcCopyableFunctionObjectImpl(const _bcCopyableFunctionObjectImpl<void (__cdecl*&)(crashy::Report &),void,crashy::Report &>&);
    virtual void Call(crashy::Report&);
    virtual void* GetObject();
    virtual _bcFunctionImplTraits Traits();
    virtual _bcCopyableFunctionImpl<void,crashy::Report &>* CopyConstruct(void*);
    virtual _bcFunctionImpl<void,crashy::Report &>* MoveConstruct(void*);
    virtual const type_info& GetTargetType();
    virtual ~_bcCopyableFunctionObjectImpl();
    _bcCopyableFunctionObjectImpl<void  operator=(__cdecl*&)(crashy::Report &),void,crashy::Report &>&(_bcCopyableFunctionObjectImpl<void (__cdecl*&)(crashy::Report &),void,crashy::Report &>&&);
    _bcCopyableFunctionObjectImpl<void  operator=(__cdecl*&)(crashy::Report &),void,crashy::Report &>&(const _bcCopyableFunctionObjectImpl<void (__cdecl*&)(crashy::Report &),void,crashy::Report &>&);
};

// one of 2 instances
struct _bcDecay<reveal_allocator<char> &>   // 0x1 bytes
{

};

struct _bcDeleterStorage<bcDefaultDelete,1> : bcDefaultDelete   // 0x1 bytes
{
    _bcDeleterStorage(bcDefaultDelete&&);
    _bcDeleterStorage(const bcDefaultDelete&);
    _bcDeleterStorage(_bcDeleterStorage<bcDefaultDelete,1>&&);
    _bcDeleterStorage();
    const bcDefaultDelete& GetDeleter() const;
    bcDefaultDelete& GetDeleter();
    void Swap(_bcDeleterStorage<bcDefaultDelete,1>&);
};

struct _bcEmptyEnumInfo<enum pmDx12DredSetting>   // 0x1 bytes
{
    static const char* AsString(pmDx12DredSetting, const char*);
    static unsigned long long FromChars(const char*, unsigned long long, pmDx12DredSetting&, bool&);
    static const unsigned long long size;
};

// one of 27 instances
struct _bcEnableIf<1,bcSpan<char const > *>   // 0x1 bytes
{

};

// one of 10 instances
struct _bcFmtHex<int>   // 0x4 bytes
{
    int value;                                                   // 0x00
    static const unsigned long long N;
};

// one of 10 instances
struct _bcFmtHexDebug<int>   // 0x4 bytes
{
    int item;                                                    // 0x00
};

// one of 10 instances
struct _bcFmtHexTo<int,4>   // 0x1 bytes
{
    static void To(char*, int);
};

struct _bcFmtItem   // 0x10 bytes
{
    const void* data;                                            // 0x00
    unsigned long long(*)(char*, unsigned long long, const void*, const char*) call; // 0x08
    unsigned long long operator()(char*, unsigned long long, const char*) const;
};

// one of 253 instances
struct _bcFunctionBase<bcFunction<void __cdecl(void),4>,void>::IsWrappableObject<reveal_allocator<char> &,reveal_allocator<char> > : _bcFunctionBase<bcFunction<void __cdecl(void),4>,void>::IsWrappableObjectNotSelf<reveal_allocator<char> &,reveal_allocator<char> >   // 0x1 bytes
{

};

// one of 10 instances
class _bcFunctionImpl<void>   // 0x8 bytes
{
    virtual ~_bcFunctionImpl();   // slot 0
    void Destroy();
    virtual void Call() = 0;   // slot 1
    virtual _bcFunctionImplTraits Traits() = 0;   // slot 2
    virtual _bcFunctionImpl<void>* MoveConstruct(void*) = 0;   // slot 3
    _bcFunctionImpl(const _bcFunctionImpl<void>&);
    _bcFunctionImpl();
    _bcFunctionImpl<void>& operator=(const _bcFunctionImpl<void>&);
};

struct _bcFunctionImplTraits   // 0x18 bytes
{
    unsigned long long size;                                     // 0x00
    unsigned long long align;                                    // 0x08
    bool isNoThrowMoveConstructible;                             // 0x10
};

// one of 3 instances
class _bcFunctionObjectStorage<void (__cdecl*)(crashy::Report &),0>   // 0x8 bytes
{
    void(*)(crashy::Report&) f;                                  // 0x00
    void Function(*)(crashy::Report&)&() const;
    void Function(*)(crashy::Report&)&();
};

// one of 10 instances
struct _bcFunctionTypeTraits<bcFunction<void __cdecl(void),4>,void>   // 0x1 bytes
{
    static const unsigned long long ExtraStorage;
};

// one of 17 instances
struct _bcHasToDebugStringMember<char [27]>   // 0x1 bytes
{
    static const bool value;
};

// one of 17 instances
struct _bcHasToString<char [27]>   // 0x1 bytes
{
    static const bool value;
};

// one of 3 instances
struct _bcHashIntegral<unsigned int>   // 0x1 bytes
{
    unsigned int operator()(const unsigned int&) const;
};

// one of 6 instances
struct _bcHashMapTraits<unsigned int,ID3D11Buffer *,bcHash<unsigned int>,bcHashKeyDefaultEqual<unsigned int> >   // 0x1 bytes
{
    static const unsigned int& GetKey(const bcAssocEntry<unsigned int,ID3D11Buffer *>&);
};

struct _bcHashSetTraits<pmDevice *,bcHash<pmDevice *>,bcHashKeyDefaultEqual<pmDevice *> >   // 0x1 bytes
{
    static pmDevice* const& GetKey(pmDevice* const&);
};

// one of 7 instances
class _bcHashTable<_bcHashMapTraits<unsigned int,ID3D11Buffer *,bcHash<unsigned int>,bcHashKeyDefaultEqual<unsigned int> > >   // 0x30 bytes
{
    unsigned int* m_buckets;                                     // 0x00
    bcAssocEntry<unsigned int,ID3D11Buffer *>* m_entries;        // 0x08
    unsigned int* m_links;                                       // 0x10
    bcMemoryAllocator* m_allocator;                              // 0x18
    unsigned int m_bucketCount;                                  // 0x20
    unsigned int m_entryCount;                                   // 0x24
    unsigned int m_entryCapacity;                                // 0x28
    _bcHashTable(bcMemoryAllocator&, std::initializer_list<bcAssocEntry<unsigned int,ID3D11Buffer *> >, unsigned int);
    _bcHashTable(bcMemoryAllocator&, _bcHashTable<_bcHashMapTraits<unsigned int,ID3D11Buffer *,bcHash<unsigned int>,bcHashKeyDefaultEqual<unsigned int> > >&&);
    _bcHashTable(_bcHashTable<_bcHashMapTraits<unsigned int,ID3D11Buffer *,bcHash<unsigned int>,bcHashKeyDefaultEqual<unsigned int> > >&&);
    _bcHashTable(bcMemoryAllocator&, const _bcHashTable<_bcHashMapTraits<unsigned int,ID3D11Buffer *,bcHash<unsigned int>,bcHashKeyDefaultEqual<unsigned int> > >&);
    _bcHashTable(const _bcHashTable<_bcHashMapTraits<unsigned int,ID3D11Buffer *,bcHash<unsigned int>,bcHashKeyDefaultEqual<unsigned int> > >&);
    _bcHashTable(bcMemoryAllocator&, unsigned int);
    _bcHashTable();
    ~_bcHashTable();
    bool IsEmpty() const;
    unsigned int Size() const;
    unsigned int GetSize() const;
    unsigned int EntryCapacity() const;
    unsigned int GetEntryCapacity() const;
    unsigned int BucketCount() const;
    unsigned int GetBucketCount() const;
    bcMemoryAllocator& Allocator() const;
    bcMemoryAllocator& GetAllocator() const;
    _bcHashTable<_bcHashMapTraits<unsigned int,ID3D11Buffer *,bcHash<unsigned int>,bcHashKeyDefaultEqual<unsigned int> > >& operator=(_bcHashTable<_bcHashMapTraits<unsigned int,ID3D11Buffer *,bcHash<unsigned int>,bcHashKeyDefaultEqual<unsigned int> > >&&);
    _bcHashTable<_bcHashMapTraits<unsigned int,ID3D11Buffer *,bcHash<unsigned int>,bcHashKeyDefaultEqual<unsigned int> > >& operator=(const _bcHashTable<_bcHashMapTraits<unsigned int,ID3D11Buffer *,bcHash<unsigned int>,bcHashKeyDefaultEqual<unsigned int> > >&);
    void Clear();
    _bcHashTable<_bcHashMapTraits<unsigned int,ID3D11Buffer *,bcHash<unsigned int>,bcHashKeyDefaultEqual<unsigned int> > >::InsertResult Insert(bcAssocEntry<unsigned int,ID3D11Buffer *>&&);
    _bcHashTable<_bcHashMapTraits<unsigned int,ID3D11Buffer *,bcHash<unsigned int>,bcHashKeyDefaultEqual<unsigned int> > >::InsertResult Insert(const bcAssocEntry<unsigned int,ID3D11Buffer *>&);
    void Reserve(unsigned int, unsigned int);
    void ShrinkToFit();
    const bcAssocEntry<unsigned int,ID3D11Buffer *>* Data() const;
    bcAssocEntry<unsigned int,ID3D11Buffer *>* Data();
    const bcAssocEntry<unsigned int,ID3D11Buffer *>* begin() const;
    bcAssocEntry<unsigned int,ID3D11Buffer *>* begin();
    const bcAssocEntry<unsigned int,ID3D11Buffer *>* end() const;
    bcAssocEntry<unsigned int,ID3D11Buffer *>* end();
    void _Init(unsigned int, unsigned int);
    void _Move(_bcHashTable<_bcHashMapTraits<unsigned int,ID3D11Buffer *,bcHash<unsigned int>,bcHashKeyDefaultEqual<unsigned int> > >&&);
    void _Destroy();
    bcAssocEntry<unsigned int,ID3D11Buffer *>& _NewEntry(unsigned int);
    void _CheckSize();
    void _ResizeBuckets(unsigned int);
    void _ReallocBuckets(unsigned int);
    void _ResizeEntries(unsigned int);
    void _ShrinkToSizeEntries(unsigned int);
    void _ReallocEntries(unsigned int);
};

// one of 6 instances
struct _bcHashTable<_bcHashMapTraits<unsigned __int64,pm_dx11::StagingTextureGroup,bcHash<unsigned __int64>,bcHashKeyDefaultEqual<unsigned __int64> > >::InsertResult   // 0x10 bytes
{
    bcAssocEntry<unsigned __int64,pm_dx11::StagingTextureGroup>& entry; // 0x00
    bool added;                                                  // 0x08
};

// one of 2 instances
struct _bcHashTable<_bcHashSetTraits<pmDevice *,bcHash<pmDevice *>,bcHashKeyDefaultEqual<pmDevice *> > >::_FindResult   // 0x10 bytes
{
    unsigned int node;                                           // 0x00
    unsigned int* prev;                                          // 0x08
};

// one of 5 instances
struct _bcIdentityType<int>   // 0x1 bytes
{

};

struct _bcInitMutex   // 0x1 bytes
{

};

struct _bcIntegerBaseN<unsigned int,36>   // 0x4 bytes
{
    unsigned int value;                                          // 0x00
};

struct _bcIsBitwiseEqualityComparable<char> : bcBoolConstant<1>   // 0x1 bytes
{

};

// one of 2 instances
struct _bcIsCallableR<void,reveal_allocator<char> &,char const *>   // 0x1 bytes
{

};

struct _bcIsNoExcept<void __cdecl(char const *)> : bcBoolConstant<0>   // 0x1 bytes
{

};

// one of 2 instances
struct _bcIsNoThrowCallableR<void,reveal_allocator<char> &,char const *>   // 0x1 bytes
{

};

struct _bcIsSingleByteEqualityComparable<char const > : bcBoolConstant<0>   // 0x1 bytes
{

};

struct _bcIsSingleByteUnsignedLessThanComparable<char> : bcBoolConstant<0>   // 0x1 bytes
{

};

struct _bcIsSpan<bcSpan<char const > > : bcBoolConstant<1>   // 0x1 bytes
{

};

// one of 4 instances
struct _bcIsTypeCompleteTrait::_bcIsComplete<void> : bcBoolConstant<0>   // 0x1 bytes
{

};

struct _bcIsVoid<void> : bcBoolConstant<1>   // 0x1 bytes
{

};

// one of 2 instances
class _bcIteratorRangeConsumer<char *>   // 0x10 bytes
{
    char* first;                                                 // 0x00
    char* last;                                                  // 0x08
    _bcIteratorRangeConsumer(char*, char*);
    bool operator()(char);
    char* current();
};

// one of 4 instances
class _bcIteratorRangeGenerator<char const *>   // 0x10 bytes
{
    const char* first;                                           // 0x00
    const char* last;                                            // 0x08
    _bcIteratorRangeGenerator(const char*, const char*);
    bool operator bool() const;
    const char& operator*() const;
    const char* operator->() const;
    _bcIteratorRangeGenerator<char const *> operator++(int);
    _bcIteratorRangeGenerator<char const *>& operator++();
    const char* current();
};

struct _bcLess   // 0x1 bytes
{

};

// one of 2 instances
struct _bcMakeIndexSequence<0>   // 0x1 bytes
{

};

struct _bcNewTag   // 0x1 bytes
{

};

class _bcObjectPoolBase   // 0x98 bytes
{
    bcMemoryAllocator& m_allocator;                              // 0x00
    const unsigned int m_objectSize;                             // 0x08
    const unsigned int m_objectsPerBlock;                        // 0x0C
    const unsigned int m_objectAlignment;                        // 0x10
    _bcObjectPoolListLink m_usableBlocks;                        // 0x18
    _bcObjectPoolListLink m_emptyBlocks;                         // 0x28
    void* m_scratchBlocks[8];                                    // 0x38
    void** m_sortedBlocks;                                       // 0x78
    unsigned int m_sortedBlockCount;                             // 0x80
    unsigned int m_sortedBlockCapacity;                          // 0x84
    unsigned int m_allocated;                                    // 0x88
    unsigned int m_freed;                                        // 0x8C
    unsigned int m_emptyBlockCount;                              // 0x90
    unsigned int m_maxEmptyBlocks;                               // 0x94
    _bcObjectPoolBase(const _bcObjectPoolBase&);
    _bcObjectPoolBase();
    _bcObjectPoolBase(_bcObjectPoolBase&&);
    _bcObjectPoolBase(bcMemoryAllocator&, unsigned int, unsigned int, unsigned int, unsigned int);
    ~_bcObjectPoolBase();
    _bcObjectPoolBase& operator=(const _bcObjectPoolBase&);
    _bcObjectPoolBase& operator=(_bcObjectPoolBase&&);
    void* _RawAlloc();
    void _RawFree(const char*);
    void _GrowToSize(unsigned int);
    void _ShrinkToFit();
    void _Clear();
    _bcObjectPoolBlock* _FreeInBlock(const char*);
    _bcObjectPoolBlock* _GetEmptyBlock();
    _bcObjectPoolBlock* _NewBlock();
    void _DeleteBlock(_bcObjectPoolBlock*);
    void _MergeAndCompact();
    void _Move(_bcObjectPoolBase&&);
    static const unsigned int c_pointersPerCacheLine;
};

struct _bcObjectPoolBlock   // 0x30 bytes
{
    _bcObjectPoolListLink m_link;                                // 0x00
    _bcObjectPoolLink* m_freeList;                               // 0x10
    const unsigned int m_blockSize;                              // 0x18
    const unsigned int m_objectSize;                             // 0x1C
    unsigned int m_freeCount;                                    // 0x20
    bool m_sorted;                                               // 0x24
    char* m_allocation;                                          // 0x28
    _bcObjectPoolBlock(const unsigned int, char*, const unsigned int);
    _bcObjectPoolBlock(const _bcObjectPoolBlock&);
    _bcObjectPoolBlock& operator=(const _bcObjectPoolBlock&);
    bool IsEmpty() const;
    bool IsUsable() const;
    void* Alloc();
    void Free(void*);
    unsigned int Capacity() const;
};

struct _bcObjectPoolDefaultLocker   // 0x1 bytes
{
    void Acquire() const;
    void Release() const;
};

struct _bcObjectPoolLink   // 0x8 bytes
{
    _bcObjectPoolLink* m_next;                                   // 0x00
};

struct _bcObjectPoolListLink   // 0x10 bytes
{
    _bcObjectPoolListLink* next;                                 // 0x00
    _bcObjectPoolListLink* prev;                                 // 0x08
    _bcObjectPoolListLink();
    _bcObjectPoolListLink(const _bcObjectPoolListLink&);
    _bcObjectPoolListLink& operator=(const _bcObjectPoolListLink&);
};

struct _bcProvidesBcData<bcSpan<char const > >   // 0x1 bytes
{
    static const bool value;
};

struct _bcProvidesBcSize<bcSpan<char const > >   // 0x1 bytes
{
    static const bool value;
};

struct _bcProvidesContiguousRangeOf<bcSpan<char const >,char const >   // 0x1 bytes
{
    static const bool value;
};

struct _bcProvidesStdData<bcSpan<char const > >   // 0x1 bytes
{
    static const bool value;
};

struct _bcProvidesStdSize<bcSpan<char const > >   // 0x1 bytes
{
    static const bool value;
};

struct _bcProvidesStringViewConversionOperator<bcSpan<char const > >   // 0x1 bytes
{
    static const bool value;
};

// one of 7 instances
struct _bcRemoveCV<char const *>   // 0x1 bytes
{

};

// one of 7 instances
struct _bcRemoveConst<char const *>   // 0x1 bytes
{

};

// one of 2 instances
struct _bcRemoveExtent<reveal_allocator<char> >   // 0x1 bytes
{

};

struct _bcRemovePointer<char const *>   // 0x1 bytes
{

};

// one of 12 instances
struct _bcRemoveReference<bcSpan<char const > >   // 0x1 bytes
{

};

// one of 7 instances
struct _bcRemoveVolatile<char const *>   // 0x1 bytes
{

};

struct _bcTagArg   // 0x1 bytes
{

};

struct _bcThreadWalkContext : _CONTEXT   // 0x4E0 bytes
{
    void* handle;                                                // 0x4D0
    bool suspended;                                              // 0x4D8
    ~_bcThreadWalkContext();
    _bcThreadWalkContext();
};

class _bcUnboundedRangeGenerator<char *>   // 0x8 bytes
{
    char* it;                                                    // 0x00
    _bcUnboundedRangeGenerator(char*);
    bool operator bool() const;
    char& operator*() const;
    char* operator->() const;
    _bcUnboundedRangeGenerator<char *> operator++(int);
    _bcUnboundedRangeGenerator<char *>& operator++();
    char* current();
};

// one of 2 instances
struct _bcUnderlyingType<enum bcUtfConversionOptions>   // 0x1 bytes
{

};

struct _bcUnderlyingTypeOr<char,0> : _bcIdentityType<char>   // 0x1 bytes
{

};

struct bcAdoptLockType   // 0x1 bytes
{
    bcAdoptLockType(_bcTagArg);
};

// one of 2 instances
class bcArray<bcVector<ID3D11Query *>,2>   // 0x30 bytes
{
    std::byte m_storage[24][2];                                  // 0x00
    bcArray(std::initializer_list<bcVector<ID3D11Query *> >);
    bcArray(bcDefaultInitType);
    bcArray(bcArray<bcVector<ID3D11Query *>,2>&&);
    bcArray(const bcArray<bcVector<ID3D11Query *>,2>&);
    bcArray();
    ~bcArray();
    bcArray<bcVector<ID3D11Query *>,2>& operator=(std::initializer_list<bcVector<ID3D11Query *> >);
    bcArray<bcVector<ID3D11Query *>,2>& operator=(bcArray<bcVector<ID3D11Query *>,2>&&);
    bcArray<bcVector<ID3D11Query *>,2>& operator=(const bcArray<bcVector<ID3D11Query *>,2>&);
    const bcVector<ID3D11Query *>& operator[](unsigned int) const;
    bcVector<ID3D11Query *>& operator[](unsigned int);
    const bcVector<ID3D11Query *>& Front() const;
    bcVector<ID3D11Query *>& Front();
    const bcVector<ID3D11Query *>& Back() const;
    bcVector<ID3D11Query *>& Back();
    unsigned int Size() const;
    const bcVector<ID3D11Query *>* Data() const;
    bcVector<ID3D11Query *>* Data();
    const bcVector<ID3D11Query *>* begin() const;
    bcVector<ID3D11Query *>* begin();
    const bcVector<ID3D11Query *>* end() const;
    bcVector<ID3D11Query *>* end();
};

// one of 6 instances
struct bcAssocEntry<unsigned int,ID3D11Buffer *>   // 0x10 bytes
{
    const unsigned int key;                                      // 0x00
    ID3D11Buffer* val;                                           // 0x08
};

// one of 20 instances
struct bcAtomic<int>   // 0x4 bytes
{
    int item;                                                    // 0x00
    bcAtomic(const bcAtomic<int>&);
    bcAtomic(int);
    bcAtomic<int>& operator=(const bcAtomic<int>&);
};

// one of 20 instances
struct bcAtomicRef<int const >   // 0x8 bytes
{
    const volatile int* item;                                    // 0x00
};

// one of 4 instances
class bcBaseOutput<char>   // 0x8 bytes
{
    virtual void Emit(const char*, unsigned long long) = 0;   // slot 0
    virtual void Emit(char, unsigned long long) = 0;   // slot 1
    bcBaseOutput(bcBaseOutput<char>&&);
    bcBaseOutput(const bcBaseOutput<char>&);
    bcBaseOutput();
    bcBaseOutput<char>& operator=(bcBaseOutput<char>&&);
    bcBaseOutput<char>& operator=(const bcBaseOutput<char>&);
};

// one of 2 instances
struct bcBoolConstant<0>   // 0x1 bytes
{
    static const bool value;
};

struct bcConditionVariable   // 0x8 bytes
{
    void* handle;                                                // 0x00
    bcConditionVariable(const bcConditionVariable&);
    bcConditionVariable& operator=(const bcConditionVariable&);
};

struct bcConjunction<> : bcBoolConstant<1>   // 0x1 bytes
{

};

enum bcCpuArchitecture : int
{
    Unknown = 0,
    X86_32 = 1,
    X86_64 = 2,
    Arm_32 = 3,
    Arm_64 = 4,
    WAsm_32 = 5,
    _Count = 6,
};

enum bcCpuFamily : int
{
    Unknown = 0,
    X86 = 1,
    Arm = 2,
    WAsm = 3,
    _Count = 4,
};

struct bcCpuInfo   // 0xC0 bytes
{
    unsigned int socketCount;                                    // 0x00
    unsigned int coreCount;                                      // 0x04
    unsigned int threadCount;                                    // 0x08
    unsigned long long cpuMaxFrequencyHz;                        // 0x10
    bcCpuFamily systemFamily;                                    // 0x18
    bcCpuArchitecture systemArchitecture;                        // 0x1C
    bcCpuInfo::<unnamed-type-x86> x86;                           // 0x20
    bcCpuInfo::<unnamed-type-arm> arm;                           // 0x26
    bcCpuInfo::<unnamed-type-wasm> wasm;                         // 0x29
    bool hypervisor : 1;                                         // 0x2A
    bool heterogeneous : 1;                                      // 0x2A
    char vendor[64];                                             // 0x2B
    char brand[64];                                              // 0x6B
    char hypervisorVendor[16];                                   // 0xAB
    static const bcCpuArchitecture currentArchitecture;
    static const bcCpuFamily currentFamily;
};

enum bcCreateProcessFlags : unsigned char
{
    None = 0,
    NoWindow = 1,
    ChildProcess = 2,
    Detached = 4,
    NonBlocking = 8,
    RawArgs = 16,
};

struct bcDateTime   // 0x28 bytes
{
    int nsec;                                                    // 0x00
    int sec;                                                     // 0x04
    int min;                                                     // 0x08
    int hour;                                                    // 0x0C
    int day;                                                     // 0x10
    int month;                                                   // 0x14
    int year;                                                    // 0x18
    int weekDay;                                                 // 0x1C
    int yearDay;                                                 // 0x20
    int tzOffset;                                                // 0x24
};

class bcDebugArgs   // 0x20 bytes
{
    char* m_dst;                                                 // 0x00
    unsigned long long m_dstLen;                                 // 0x08
    unsigned long long m_dstStrLen;                              // 0x10
    const char* m_names;                                         // 0x18
    bcDebugArgs(char*, unsigned long long, const char*);
    void Append(const char*);
    void AppendPrefix();
    void UpdateStrLen();
    void Truncate();
};

struct bcDefaultDelete   // 0x1 bytes
{

};

struct bcDefaultDeleteArray   // 0x1 bytes
{

};

struct bcDefaultInitType   // 0x1 bytes
{
    bcDefaultInitType(_bcTagArg);
};

struct bcDeferLockType   // 0x1 bytes
{
    bcDeferLockType(_bcTagArg);
};

struct bcDirectoryEntry   // 0x10 bytes
{
    const char* name;                                            // 0x00
    bool isDirectory;                                            // 0x08
};

struct bcDirectoryScanner   // 0x360 bytes
{
    std::byte opaqueFindData[592];                               // 0x00
    void* handle;                                                // 0x250
    char name[260];                                              // 0x258
    bool emptyDirectoryWithNoRelativePaths;                      // 0x35C
    bcDirectoryScanner(const bcDirectoryScanner&);
    bcDirectoryScanner();
    ~bcDirectoryScanner();
    bcDirectoryScanner& operator=(const bcDirectoryScanner&);
};

// one of 17 instances
struct bcDisjunction<bcIsRvalueReference<int const > > : bcDisjunction<>   // 0x1 bytes
{

};

struct bcDuration   // 0x8 bytes
{
    long long ns;                                                // 0x00
};

// one of 18 instances
class bcEmbeddedVector<int,16>   // 0x58 bytes
{
    bcMemoryAllocator& m_allocator;                              // 0x00
    int* m_data;                                                 // 0x08
    unsigned int m_size;                                         // 0x10
    unsigned int m_capacity : 31;                                // 0x14
    unsigned int m_capacity_is_embedded : 1;                     // 0x14
    std::byte m_storage[4][16];                                  // 0x18
    bcEmbeddedVector(bcEmbeddedVector<int,16>&&);
    bcEmbeddedVector(const bcEmbeddedVector<int,16>&);
    bcEmbeddedVector(bcMemoryAllocator&, unsigned int);
    bcEmbeddedVector(bcMemoryAllocator&);
    bcEmbeddedVector();
    ~bcEmbeddedVector();
    bool IsEmpty() const;
    unsigned int Size() const;
    unsigned int Capacity() const;
    bool CapacityIsEmbedded() const;
    void Reserve(unsigned int);
    bcEmbeddedVector<int,16>& operator=(bcEmbeddedVector<int,16>&&);
    bcEmbeddedVector<int,16>& operator=(const bcEmbeddedVector<int,16>&);
    void Clear();
    int* Insert(unsigned int, const int*, unsigned int);
    int& Insert(unsigned int, bcDefaultInitType);
    int& Insert(unsigned int, int&&);
    int& Insert(unsigned int, const int&);
    int& PushBack(bcDefaultInitType);
    int& PushBack(int&&);
    int& PushBack(const int&);
    void PopBack();
    void Append(const int*, unsigned int);
    void Resize(unsigned int, const int&);
    void Resize(unsigned int, bcDefaultInitType);
    void Resize(unsigned int);
    void Erase(unsigned int, unsigned int);
    void Erase(unsigned int);
    void EraseUnordered(unsigned int);
    void EraseByValue(const int&);
    void EraseByValueUnordered(const int&);
    void ShrinkToFit();
    const int& operator[](unsigned int) const;
    int& operator[](unsigned int);
    const int& Front() const;
    int& Front();
    const int& Back() const;
    int& Back();
    const int* Data() const;
    int* Data();
    const int* begin() const;
    int* begin();
    const int* end() const;
    int* end();
    unsigned int Index(const int&) const;
    bool Contains(const int&) const;
    bcMemoryAllocator& Allocator() const;
    void _GrowToSize(unsigned int);
    void _ShrinkToSize(unsigned int);
};

struct bcEmplaceType   // 0x1 bytes
{
    bcEmplaceType(_bcTagArg);
};

enum bcError : int
{
    Unknown = 0,
    Assert = 1,
    Verify = 2,
    Expect = 3,
};

struct bcErrorDetail   // 0x8 bytes
{
    const char* details;                                         // 0x00
};

struct bcErrorRecord   // 0x30 bytes
{
    const char* file;                                            // 0x00
    unsigned int line;                                           // 0x08
    bool ignored;                                                // 0x0C
    const char* extra;                                           // 0x10
    const char* title;                                           // 0x18
    const char* message;                                         // 0x20
    bcError kind;                                                // 0x28
    bool operator()();
};

union bcF16   // 0x4 bytes
{
    unsigned short f;                                            // 0x00
    unsigned short ui;                                           // 0x00
    short si;                                                    // 0x00
    bcF16::<unnamed-type-u> u;                                   // 0x00
};

union bcF32   // 0x4 bytes
{
    float f;                                                     // 0x00
    unsigned int ui;                                             // 0x00
    int si;                                                      // 0x00
    bcF32::<unnamed-type-u> u;                                   // 0x00
};

union bcF64   // 0x8 bytes
{
    double f;                                                    // 0x00
    unsigned long long ui;                                       // 0x00
    long long si;                                                // 0x00
    bcF64::<unnamed-type-u> u;                                   // 0x00
};

class bcFNV32   // 0x4 bytes
{
    unsigned int m_state;                                        // 0x00
    bcFNV32(unsigned int);
    void String(const char*);
    void Data(const void*, unsigned long long);
    void Reset(unsigned int);
    void Done(bcHash32&);
    static const unsigned int Seed;
};

class bcFNV64   // 0x8 bytes
{
    unsigned long long m_state;                                  // 0x00
    bcFNV64(unsigned long long);
    void String(const char*);
    void Data(const void*, unsigned long long);
    void Reset(unsigned long long);
    void Done(bcHash64&);
    static const unsigned long long Seed;
};

struct bcFile   // 0x8 bytes
{
    void* handle;                                                // 0x00
    bcFile(bcFile&&);
    bcFile(const bcFile&);
    bcFile();
    ~bcFile();
    bcFile& operator=(bcFile&&);
    bcFile& operator=(const bcFile&);
};

enum bcFileAttributeFlag : unsigned int
{
    None = 0,
    Directory = 1,
    Hidden = 2,
    ReadOnly = 4,
    IsDirectory = 1,
};

struct bcFileAttributes   // 0x28 bytes
{
    bcFileAttributeFlag attributes;                              // 0x00
    unsigned long long size;                                     // 0x08
    bcTime<bcSystemClockTag> createTime;                         // 0x10
    bcTime<bcSystemClockTag> accessTime;                         // 0x18
    bcTime<bcSystemClockTag> writeTime;                          // 0x20
};

enum bcFileEvent : int
{
    Renamed = 0,
    Changed = 1,
    Removed = 2,
};

enum bcFileOpenFlags : unsigned int
{
    None = 0,
    NoBuffering = 2,
    RandomAccess = 4,
    SequentialScan = 8,
};

enum bcFileOpenMode : unsigned int
{
    Write = 0,
    ReadWrite = 1,
    ReadExisting = 2,
    ReadWriteExisting = 3,
    WriteTruncate = 4,
    ReadWriteTruncate = 5,
    WriteAppend = 6,
    ReadWriteAppend = 7,
    WriteAppendAtomic = 8,
};

enum bcFileResult : unsigned int
{
    Success = 0,
    Failure = 1,
    AccessDenied = 2,
    AlreadyExists = 3,
    DiskFull = 4,
    NotFound = 5,
    NoData = 6,
};

struct bcFileWatcher   // 0x8 bytes
{
    bcFileWatcherImpl* impl;                                     // 0x00
    bcFileWatcher(bcFileWatcher&&);
    bcFileWatcher(const bcFileWatcher&);
    bcFileWatcher();
    ~bcFileWatcher();
    bcFileWatcher& operator=(bcFileWatcher&&);
    bcFileWatcher& operator=(const bcFileWatcher&);
};

struct bcFileWatcherBase   // 0x658 bytes
{
    char pathToWatch[780];                                       // 0x00
    char fileName[780];                                          // 0x30C
    bool recursive;                                              // 0x618
    bcFunction<void __cdecl(enum bcFileEvent,char const *),4> callback; // 0x620
    bcMemoryAllocator* allocator;                                // 0x648
    bool stopped;                                                // 0x650
    bool inPolling;                                              // 0x651
    bcFileWatcherBase(bcFileWatcherBase&&);
    bcFileWatcherBase(const bcFileWatcherBase&);
    bcFileWatcherBase();
    ~bcFileWatcherBase();
    bcFileWatcherBase& operator=(bcFileWatcherBase&&);
    bcFileWatcherBase& operator=(const bcFileWatcherBase&);
};

struct bcFileWatcherImpl : bcFileWatcherBase   // 0x1690 bytes
{
    void* handle;                                                // 0x658
    void* iocp;                                                  // 0x660
    _OVERLAPPED overlapped;                                      // 0x668
    _FILE_NOTIFY_INFORMATION* info;                              // 0x688
    std::byte buffer[4096];                                      // 0x690
    bcFileWatcherImpl(bcFileWatcherImpl&&);
    bcFileWatcherImpl(const bcFileWatcherImpl&);
    bcFileWatcherImpl();
    ~bcFileWatcherImpl();
    bcFileWatcherImpl& operator=(bcFileWatcherImpl&&);
    bcFileWatcherImpl& operator=(const bcFileWatcherImpl&);
};

// one of 4 instances
struct bcFmtDuration<1> : bcDuration   // 0x8 bytes
{
    bcFmtDuration(bcDuration);
};

enum bcFpClass : int
{
    Subnormal = -2,
    Normal = -1,
    Zero = 0,
    Infinite = 1,
    Qnan = 2,
    Snan = 3,
    Indefinite = 4,
};

// one of 10 instances
class bcFunction<void __cdecl(void),4> : _bcFunctionBase<bcFunction<void __cdecl(void),4>,void>   // 0x28 bytes
{
    bcFunction<void __cdecl operator=(void),4>&(bcFunction<void __cdecl(void),4>&&);
    bcFunction<void __cdecl operator=(void),4>&(const bcFunction<void __cdecl(void),4>&);
    bcFunction(decltype(nullptr));
    bcFunction(bcFunction<void __cdecl(void),4>&&);
    bcFunction(const bcFunction<void __cdecl(void),4>&);
    bcFunction();
    void operator()() const;
    ~bcFunction();
};

// one of 3 instances
class bcFunctionRef<void __cdecl(void)>   // 0x10 bytes
{
    void(*)(long long) m_invoke;                                 // 0x00
    long long m_context;                                         // 0x08
    void operator()() const;
};

union bcHash128   // 0x10 bytes
{
    unsigned char u8[16];                                        // 0x00
    unsigned int u32[4];                                         // 0x00
    unsigned long long u64[2];                                   // 0x00
    unsigned char bytes[16];                                     // 0x00
};

union bcHash160   // 0x18 bytes
{
    unsigned char u8[20];                                        // 0x00
    unsigned int u32[5];                                         // 0x00
    unsigned long long u64[2];                                   // 0x00
    unsigned char bytes[20];                                     // 0x00
};

union bcHash32   // 0x4 bytes
{
    unsigned char u8[4];                                         // 0x00
    unsigned int u32;                                            // 0x00
    unsigned char bytes[4];                                      // 0x00
};

union bcHash64   // 0x8 bytes
{
    unsigned char u8[8];                                         // 0x00
    unsigned int u32[2];                                         // 0x00
    unsigned long long u64;                                      // 0x00
    unsigned char bytes[8];                                      // 0x00
};

// one of 20 instances
struct bcHash<char const *>   // 0x1 bytes
{
    unsigned int operator()(const char*) const;
};

// one of 7 instances
struct bcHashKeyDefaultEqual<unsigned int>   // 0x1 bytes
{

};

// one of 6 instances
class bcHashMap<unsigned int,ID3D11Buffer *,bcHash<unsigned int>,bcHashKeyDefaultEqual<unsigned int> > : _bcHashTable<_bcHashMapTraits<unsigned int,ID3D11Buffer *,bcHash<unsigned int>,bcHashKeyDefaultEqual<unsigned int> > >   // 0x30 bytes
{
    bcHashMap(bcMemoryAllocator&, unsigned int);
    bcHashMap(bcMemoryAllocator&, const _bcHashTable<_bcHashMapTraits<unsigned int,ID3D11Buffer *,bcHash<unsigned int>,bcHashKeyDefaultEqual<unsigned int> > >&);
    bcHashMap(bcMemoryAllocator&, _bcHashTable<_bcHashMapTraits<unsigned int,ID3D11Buffer *,bcHash<unsigned int>,bcHashKeyDefaultEqual<unsigned int> > >&&);
    bcHashMap(bcMemoryAllocator&, std::initializer_list<bcAssocEntry<unsigned int,ID3D11Buffer *> >, unsigned int);
    bcHashMap(bcHashMap<unsigned int,ID3D11Buffer *,bcHash<unsigned int>,bcHashKeyDefaultEqual<unsigned int> >&&);
    bcHashMap(const bcHashMap<unsigned int,ID3D11Buffer *,bcHash<unsigned int>,bcHashKeyDefaultEqual<unsigned int> >&);
    ~bcHashMap();
    bcHashMap<unsigned int,ID3D11Buffer *,bcHash<unsigned int>,bcHashKeyDefaultEqual<unsigned int> >& operator=(bcHashMap<unsigned int,ID3D11Buffer *,bcHash<unsigned int>,bcHashKeyDefaultEqual<unsigned int> >&&);
    bcHashMap<unsigned int,ID3D11Buffer *,bcHash<unsigned int>,bcHashKeyDefaultEqual<unsigned int> >& operator=(const bcHashMap<unsigned int,ID3D11Buffer *,bcHash<unsigned int>,bcHashKeyDefaultEqual<unsigned int> >&);
};

class bcHashSet<pmDevice *,bcHash<pmDevice *>,bcHashKeyDefaultEqual<pmDevice *> > : _bcHashTable<_bcHashSetTraits<pmDevice *,bcHash<pmDevice *>,bcHashKeyDefaultEqual<pmDevice *> > >   // 0x30 bytes
{
    bcHashSet(bcMemoryAllocator&, unsigned int);
    bcHashSet(bcMemoryAllocator&, const _bcHashTable<_bcHashSetTraits<pmDevice *,bcHash<pmDevice *>,bcHashKeyDefaultEqual<pmDevice *> > >&);
    bcHashSet(bcMemoryAllocator&, _bcHashTable<_bcHashSetTraits<pmDevice *,bcHash<pmDevice *>,bcHashKeyDefaultEqual<pmDevice *> > >&&);
    bcHashSet(bcMemoryAllocator&, std::initializer_list<pmDevice *>, unsigned int);
    bcHashSet(bcHashSet<pmDevice *,bcHash<pmDevice *>,bcHashKeyDefaultEqual<pmDevice *> >&&);
    bcHashSet(const bcHashSet<pmDevice *,bcHash<pmDevice *>,bcHashKeyDefaultEqual<pmDevice *> >&);
    ~bcHashSet();
    bcHashSet<pmDevice *,bcHash<pmDevice *>,bcHashKeyDefaultEqual<pmDevice *> >& operator=(bcHashSet<pmDevice *,bcHash<pmDevice *>,bcHashKeyDefaultEqual<pmDevice *> >&&);
    bcHashSet<pmDevice *,bcHash<pmDevice *>,bcHashKeyDefaultEqual<pmDevice *> >& operator=(const bcHashSet<pmDevice *,bcHash<pmDevice *>,bcHashKeyDefaultEqual<pmDevice *> >&);
};

// one of 3 instances
struct bcIntegralConstant<unsigned __int64,0>   // 0x1 bytes
{
    static const unsigned long long value;
};

enum bcInternalCode : int
{
    Success = 0,
    BufferTooSmall = 1,
    InvalidParameter = 2,
    Unsupported = 3,
};

struct bcInvokeAsConstRvalueType   // 0x1 bytes
{
    bcInvokeAsConstRvalueType(_bcTagArg);
};

struct bcInvokeAsConstType   // 0x1 bytes
{
    bcInvokeAsConstType(_bcTagArg);
};

struct bcInvokeAsRvalueType   // 0x1 bytes
{
    bcInvokeAsRvalueType(_bcTagArg);
};

// one of 5 instances
struct bcIsArithmetic<char> : bcDisjunction<bcIsIntegral<char>,bcIsFloatingPoint<char> >   // 0x1 bytes
{

};

// one of 2 instances
struct bcIsArray<reveal_allocator<char> > : bcBoolConstant<0>   // 0x1 bytes
{

};

// one of 5 instances
struct bcIsAssignable<char &,char const &> : bcBoolConstant<1>   // 0x1 bytes
{

};

// one of 41 instances
struct bcIsConstructible<blz::hash<unsigned int> > : bcBoolConstant<1>   // 0x1 bytes
{

};

// one of 5 instances
struct bcIsConvertible<unsigned int,char const *> : bcBoolConstant<0>   // 0x1 bytes
{

};

// one of 21 instances
struct bcIsEnum<char> : bcBoolConstant<0>   // 0x1 bytes
{

};

// one of 3 instances
struct bcIsFloatingPoint<float> : bcBoolConstant<1>   // 0x1 bytes
{

};

// one of 2 instances
struct bcIsFunction<reveal_allocator<char> > : bcBoolConstant<0>   // 0x1 bytes
{

};

// one of 22 instances
struct bcIsIntegral<int> : bcBoolConstant<1>   // 0x1 bytes
{

};

// one of 5 instances
struct bcIsLvalueReference<int const > : bcBoolConstant<0>   // 0x1 bytes
{

};

// one of 5 instances
struct bcIsNoThrowAssignable<void * &,void * &&> : bcBoolConstant<1>   // 0x1 bytes
{

};

// one of 5 instances
struct bcIsNoThrowConstructible<void *,void * &&> : bcBoolConstant<1>   // 0x1 bytes
{

};

// one of 5 instances
struct bcIsNoThrowMoveAssignable<void *> : bcIsNoThrowAssignable<void * &,void * &&>   // 0x1 bytes
{

};

// one of 2 instances
struct bcIsPointer<int> : bcBoolConstant<0>   // 0x1 bytes
{

};

// one of 5 instances
struct bcIsReference<int const > : bcDisjunction<bcIsLvalueReference<int const >,bcIsRvalueReference<int const > >   // 0x1 bytes
{

};

// one of 5 instances
struct bcIsRvalueReference<int const > : bcBoolConstant<0>   // 0x1 bytes
{

};

// one of 8 instances
struct bcIsSame<int,int> : bcBoolConstant<1>   // 0x1 bytes
{

};

struct bcIsScalar<bool> : bcDisjunction<bcIsArithmetic<bool>,bcIsPointer<bool>,bcIsEnum<bool>,bcIsMemberPointer<bool>,_bcIsNullPointer<bool> >   // 0x1 bytes
{

};

// one of 10 instances
struct bcIsSigned<int,1> : bcBoolConstant<1>   // 0x1 bytes
{

};

struct bcIsTriviallyCopyable<char> : bcBoolConstant<1>   // 0x1 bytes
{

};

struct bcIsTriviallyDestructible<char> : bcBoolConstant<1>   // 0x1 bytes
{

};

// one of 4 instances
struct bcIsUnsigned<char,1> : bcBoolConstant<0>   // 0x1 bytes
{

};

struct bcIteratorTraits<char32_t *>   // 0x1 bytes
{

};

enum bcKeepAlive : int
{
    None = 0,
    RequireDisplay = 1,
    RequireSystem = 2,
};

struct bcLibrary   // 0x8 bytes
{
    void* handle;                                                // 0x00
    bcLibrary(bcLibrary&&);
    bcLibrary(const bcLibrary&);
    bcLibrary();
    ~bcLibrary();
    bcLibrary& operator=(bcLibrary&&);
    bcLibrary& operator=(const bcLibrary&);
    bool operator bool() const;
};

enum bcLibraryLoadFlag : unsigned int
{
    Default = 0,
    Posix_Lazy = 1,
    Posix_Now = 2,
    Posix_Local = 4,
    Posix_Global = 8,
    Posix_DeepBind = 16,
};

// one of 17 instances
class bcList<CTexture,0>   // 0x10 bytes
{
    bcListLink m_root;                                           // 0x00
    bcList(bcList<CTexture,0>&&);
    bcList();
    bcList(const bcList<CTexture,0>&);
    bcList<CTexture,0>& operator=(bcList<CTexture,0>&&);
    bcList<CTexture,0>& operator=(const bcList<CTexture,0>&);
    ~bcList();
    bcList<CTexture,0>::_Enumerator<CTexture const *> begin() const;
    bcList<CTexture,0>::_Enumerator<CTexture *> begin();
    bcList<CTexture,0>::_Enumerator<CTexture const *> end() const;
    bcList<CTexture,0>::_Enumerator<CTexture *> end();
    bool IsEmpty() const;
    const CTexture* Front() const;
    CTexture* Front();
    const CTexture* Back() const;
    CTexture* Back();
    const CTexture* Next(const CTexture*) const;
    CTexture* Next(CTexture*);
    const CTexture* Prev(CTexture*) const;
    CTexture* Prev(CTexture*);
    CTexture* PopFront();
    CTexture* PopBack();
    void PushFront(CTexture*);
    void PushBack(CTexture*);
    static void InsertBefore(CTexture*, CTexture*);
    static void InsertAfter(CTexture*, CTexture*);
    static void Erase(CTexture*);
    void Clear();
    void Splice(CTexture*, bcList<CTexture,0>&);
    void Merge(bcList<CTexture,0>&);
    void Sort();
    void Move(bcList<CTexture,0>&&);
};

struct bcListLink   // 0x10 bytes
{
    bcListLink* next;                                            // 0x00
    bcListLink* prev;                                            // 0x08
    bcListLink(bcListLink&&);
    bcListLink();
    bcListLink(const bcListLink&);
    bcListLink& operator=(const bcListLink&);
    ~bcListLink();
    void Init();
    void Unlink();
    void InsertBefore(bcListLink*);
    void Splice(bcListLink*, bcListLink*);
    bool IsLinked() const;
};

// one of 3 instances
class bcLockGuard<bcMutex>   // 0x8 bytes
{
    bcMutex& m_lock;                                             // 0x00
    bcLockGuard(bcMutex&);
    bcLockGuard(const bcLockGuard<bcMutex>&);
    bcLockGuard<bcMutex>& operator=(const bcLockGuard<bcMutex>&);
    ~bcLockGuard();
};

class bcLogHandler   // 0x10 bytes
{
    bcLogLevel m_level;                                          // 0x08
    bcLogHandler(const bcLogHandler&);
    bcLogHandler();
    virtual ~bcLogHandler();   // slot 0
    virtual void OnLogEvent(bcLogLevel, const char*, const bcLogHandler::KeyValue*, unsigned long long) = 0;   // slot 1
    bcLogHandler& operator=(const bcLogHandler&);
};

struct bcLogHandler::KeyValue   // 0x10 bytes
{
    const char* key;                                             // 0x00
    const char* value;                                           // 0x08
};

enum bcLogLevel : int
{
    None = 0,
    Debug = 1,
    Info = 2,
    Warn = 3,
    Error = 4,
    Fatal = 5,
};

class bcMD5   // 0x60 bytes
{
    unsigned long long m_length;                                 // 0x00
    unsigned int m_state[4];                                     // 0x08
    unsigned int m_curlen;                                       // 0x18
    unsigned char m_buf[64];                                     // 0x1C
    bcMD5();
    void String(const char*);
    void Data(const void*, unsigned long long);
    void Reset();
    void Done(bcMD5Value&);
    void Done(unsigned char*);
    void Done(bcHash128&);
    void Process(const void*, unsigned long long);
    void Block(const unsigned char*);
};

struct bcMD5Value   // 0x10 bytes
{
    unsigned char bytes[16];                                     // 0x00
};

class bcMallocAllocator : bcMemoryAllocator   // 0x8 bytes
{
    virtual void* Alloc(bcOutAllocInfo&, unsigned long long, unsigned long long);
    virtual void* Alloc(unsigned long long, unsigned long long);
    virtual void* Realloc(void*, bcOutReallocInfo&, unsigned long long, unsigned long long);
    virtual void* Realloc(void*, unsigned long long, unsigned long long);
    virtual void* ReallocInPlace(void*, unsigned long long);
    virtual void Free(void*);
    virtual unsigned long long GetUsableSize(void*) const;
    bcMallocAllocator(bcMallocAllocator&&);
    bcMallocAllocator(const bcMallocAllocator&);
    bcMallocAllocator();
    virtual ~bcMallocAllocator();
    bcMallocAllocator& operator=(bcMallocAllocator&&);
    bcMallocAllocator& operator=(const bcMallocAllocator&);
};

class bcMemoryAllocator   // 0x8 bytes
{
    virtual ~bcMemoryAllocator();   // slot 0
    virtual void* Alloc(bcOutAllocInfo&, unsigned long long, unsigned long long);   // slot 1
    virtual void* Alloc(unsigned long long, unsigned long long) = 0;   // slot 2
    virtual void* Realloc(void*, unsigned long long, unsigned long long);   // slot 3
    virtual void* Realloc(void*, bcOutReallocInfo&, unsigned long long, unsigned long long);   // slot 4
    virtual void* ReallocInPlace(void*, unsigned long long) = 0;   // slot 5
    virtual void Free(void*) = 0;   // slot 6
    virtual unsigned long long GetUsableSize(void*) const;   // slot 7
    void* AllocArrayWithOverhead(unsigned long long, unsigned long long, unsigned long long);
    bcMemoryAllocator(const bcMemoryAllocator&);
    bcMemoryAllocator();
    bcMemoryAllocator& operator=(const bcMemoryAllocator&);
    static const unsigned long long default_align;
};

struct bcMemoryAllocatorDelete   // 0x8 bytes
{
    bcMemoryAllocator* m_allocator;                              // 0x00
    bcMemoryAllocatorDelete(bcMemoryAllocator&);
    bcMemoryAllocator& Allocator() const;
};

struct bcMemoryAllocatorDeleteArray   // 0x8 bytes
{
    bcMemoryAllocator* m_allocator;                              // 0x00
    bcMemoryAllocatorDeleteArray(bcMemoryAllocator&);
    bcMemoryAllocator& Allocator() const;
};

enum bcMemoryOrder : int
{
    Relaxed = 0,
    Consume = 1,
    Acquire = 2,
    Release = 3,
    AcqRel = 4,
    SeqCst = 5,
};

struct bcMtx34   // 0x30 bytes
{
    __m128 rx;                                                   // 0x00
    __m128 ry;                                                   // 0x10
    __m128 rz;                                                   // 0x20
};

struct bcMtx44   // 0x40 bytes
{
    __m128 cx;                                                   // 0x00
    __m128 cy;                                                   // 0x10
    __m128 cz;                                                   // 0x20
    __m128 cw;                                                   // 0x30
};

class bcMurmur128   // 0x30 bytes
{
    unsigned long long m_state[2];                               // 0x00
    unsigned long long m_len;                                    // 0x10
    unsigned int m_bufLen;                                       // 0x18
    unsigned char m_buf[16];                                     // 0x1C
    bcMurmur128(unsigned long long);
    void String(const char*);
    void Data(const void*, unsigned long long);
    void Reset(unsigned long long);
    void Done(bcHash128&);
    static const unsigned int BlockSize;
};

class bcMurmur32   // 0x18 bytes
{
    unsigned int m_state;                                        // 0x00
    unsigned long long m_len;                                    // 0x08
    unsigned int m_bufLen;                                       // 0x10
    unsigned char m_buf[4];                                      // 0x14
    bcMurmur32(unsigned int);
    void String(const char*);
    void Data(const void*, unsigned long long);
    void Reset(unsigned int);
    void Done(bcHash32&);
    static const unsigned int BlockSize;
};

struct bcMutex   // 0x8 bytes
{
    unsigned long long handle;                                   // 0x00
    bcMutex(_bcInitMutex);
    bcMutex(const bcMutex&);
    bcMutex& operator=(const bcMutex&);
};

struct bcMutexObject<bcMutex>   // 0x8 bytes
{
    bcMutex m_lock;                                              // 0x00
    bcMutexObject();
    ~bcMutexObject();
    void Acquire() const;
    void Release() const;
};

// one of 16 instances
class bcObjectPool<CGeoset,bcMutexObject<bcMutex> > : _bcObjectPoolBase, bcMutexObject<bcMutex>   // 0xA0 bytes
{
    bcObjectPool(bcObjectPool<CGeoset,bcMutexObject<bcMutex> >&&);
    bcObjectPool(bcMemoryAllocator&, unsigned int, unsigned int);
    bcObjectPool(const bcObjectPool<CGeoset,bcMutexObject<bcMutex> >&);
    bcObjectPool();
    bcObjectPool<CGeoset,bcMutexObject<bcMutex> >& operator=(bcObjectPool<CGeoset,bcMutexObject<bcMutex> >&&);
    bcObjectPool<CGeoset,bcMutexObject<bcMutex> >& operator=(const bcObjectPool<CGeoset,bcMutexObject<bcMutex> >&);
    ~bcObjectPool();
    bool IsEmpty() const;
    unsigned int Size() const;
    unsigned int Capacity() const;
    void Reserve(unsigned int);
    void ShrinkToFit();
    CGeoset* DefaultNew();
    void Delete(const CGeoset*);
    CGeoset* Alloc();
    void Free(const CGeoset*);
};

struct bcOsVersion   // 0x98 bytes
{
    bcPlatform platform;                                         // 0x00
    unsigned int major;                                          // 0x04
    unsigned int minor;                                          // 0x08
    unsigned int patch;                                          // 0x0C
    unsigned int build;                                          // 0x10
    bool _isWindowsServer;                                       // 0x14
    bool _isWindowsWine;                                         // 0x15
    char _extra[128];                                            // 0x16
    bcOsVersion();
};

struct bcOutAllocInfo   // 0x8 bytes
{
    unsigned long long bytesAllocated;                           // 0x00
};

struct bcOutReallocInfo : bcOutAllocInfo   // 0x10 bytes
{
    unsigned long long previousBytesAllocated;                   // 0x08
};

struct bcPQSTransform   // 0x30 bytes
{
    __m128 p;                                                    // 0x00
    __m128 q;                                                    // 0x10
    __m128 s;                                                    // 0x20
};

struct bcPQTransform   // 0x20 bytes
{
    __m128 p;                                                    // 0x00
    __m128 q;                                                    // 0x10
};

enum bcPlatform : int
{
    Unknown = 0,
    Android = 1,
    Cygwin = 2,
    Emscripten = 3,
    iOS = 4,
    Linux = 5,
    macOS = 6,
    PS4 = 7,
    PS5 = 8,
    Switch = 9,
    Windows = 10,
    XboxOne = 11,
    XboxSeriesX = 12,
    Count = 13,
};

struct bcPowerStatus   // 0x20 bytes
{
    bcSystemValue<bool> onACPower;                               // 0x00
    bcSystemValue<bool> hasBattery;                              // 0x02
    bcSystemValue<int> batteryLifePercent;                       // 0x04
    bcSystemValue<bcDuration> batteryLifeTime;                   // 0x10
};

union bcPrintfArg   // 0x8 bytes
{
    char paChar;                                                 // 0x00
    wchar_t paWchar;                                             // 0x00
    long long paIntMax;                                          // 0x00
    int paInt32;                                                 // 0x00
    long long paInt64;                                           // 0x00
    unsigned char paUChar;                                       // 0x00
    unsigned short paUShortInt;                                  // 0x00
    unsigned int paUInt;                                         // 0x00
    unsigned long paULongInt;                                    // 0x00
    unsigned long long paULongLongInt;                           // 0x00
    unsigned long long paUIntMax;                                // 0x00
    unsigned int paUInt32;                                       // 0x00
    unsigned long long paUInt64;                                 // 0x00
    float paFloat;                                               // 0x00
    double paDouble;                                             // 0x00
    const char* paString;                                        // 0x00
    const wchar_t* paWstring;                                    // 0x00
    void* paPointer;                                             // 0x00
    long long paPtrDiff;                                         // 0x00
    unsigned long long paSize;                                   // 0x00
};

// one of 4 instances
class bcPrintfSpec<char>   // 0x38 bytes
{
    bcPrintfSpec<char>* m_nextByArg;                             // 0x00
    bcPrintfSpec<char>* m_nextByOut;                             // 0x08
    const char* m_pSource;                                       // 0x10
    long long m_sourceLen;                                       // 0x18
    int m_width;                                                 // 0x20
    int m_precision;                                             // 0x24
    char m_format;                                               // 0x28
    bcPrintf_Arg_Type m_type;                                    // 0x2C
    bcPrintf_Arg_Length m_length;                                // 0x30
    unsigned char m_flags;                                       // 0x34
    signed char m_position;                                      // 0x35
    bcPrintfSpec(char, bcPrintf_Arg_Type);
    bcPrintfSpec();
    void Reset();
};

// one of 4 instances
class bcPrintfSpecList<char>   // 0x2C8 bytes
{
    bcPrintfSpec<char> m_spec[12];                               // 0x00
    bcPrintfSpec<char>* m_headArg;                               // 0x2A0
    bcPrintfSpec<char>* m_tailArg;                               // 0x2A8
    bcPrintfSpec<char>* m_headOut;                               // 0x2B0
    bcPrintfSpec<char>* m_tailOut;                               // 0x2B8
    unsigned int m_count;                                        // 0x2C0
    unsigned int m_argCount;                                     // 0x2C4
    bcPrintfSpecList();
    bcPrintfSpec<char>* GetFirstByArg() const;
    bcPrintfSpec<char>* GetFirstByOut() const;
    unsigned int GetArgCount() const;
    bcPrintfSpec<char>* Alloc();
    bool Add(bcPrintfSpec<char>*);
    bool Verify();
};

enum bcPrintf_Arg_Length : int
{
    BC_PA_LEN_NONE = 0,
    BC_PA_LEN_h = 1,
    BC_PA_LEN_l = 2,
    BC_PA_LEN_ll = 3,
    BC_PA_LEN_L = 4,
    BC_PA_LEN_w = 5,
    BC_PA_LEN_I = 6,
    BC_PA_LEN_I32 = 7,
    BC_PA_LEN_I64 = 8,
    BC_PA_LEN_q = 9,
    BC_PA_LEN_hh = 10,
    BC_PA_LEN_z = 11,
    BC_PA_LEN_j = 12,
    BC_PA_LEN_t = 13,
    BC_NUM_PA_LEN = 14,
};

enum bcPrintf_Arg_Type : int
{
    BC_PA_TYPE_UNKNOWN = 0,
    BC_PA_TYPE_CHAR = 1,
    BC_PA_TYPE_WCHAR = 2,
    BC_PA_TYPE_SHORT_INT = 3,
    BC_PA_TYPE_INT = 4,
    BC_PA_TYPE_LONG_INT = 5,
    BC_PA_TYPE_LONG_LONG_INT = 6,
    BC_PA_TYPE_INT32 = 7,
    BC_PA_TYPE_INT64 = 8,
    BC_PA_TYPE_INTMAX = 9,
    BC_PA_TYPE_DOUBLE = 10,
    BC_PA_TYPE_STRING = 11,
    BC_PA_TYPE_WSTRING = 12,
    BC_PA_TYPE_POINTER = 13,
    BC_PA_TYPE_POINTER_DIFF = 14,
    BC_PA_TYPE_SIZE = 15,
};

enum bcPrintf_Form_State : int
{
    BC_FORM_POSITION = 0,
    BC_FORM_FLAGS = 1,
    BC_FORM_WIDTH = 2,
    BC_FORM_PRECISION = 3,
    BC_FORM_LENGTH = 4,
};

struct bcProcess   // 0x18 bytes
{
    int pid;                                                     // 0x00
    void* hProcess;                                              // 0x08
    void* hThread;                                               // 0x10
    bcProcess(bcProcess&&);
    bcProcess(const bcProcess&);
    bcProcess();
    ~bcProcess();
    bcProcess& operator=(bcProcess&&);
    bcProcess& operator=(const bcProcess&);
};

struct bcProcessMemInfo   // 0x10 bytes
{
    unsigned long long physicalMemUsed;                          // 0x00
    unsigned long long virtualMemUsed;                           // 0x08
};

struct bcQuat   // 0x10 bytes
{
    float x;                                                     // 0x00
    float y;                                                     // 0x04
    float z;                                                     // 0x08
    float w;                                                     // 0x0C
};

struct bcRecursiveMutex   // 0x28 bytes
{
    std::byte storage[40];                                       // 0x00
    bcRecursiveMutex(const bcRecursiveMutex&);
    bcRecursiveMutex& operator=(const bcRecursiveMutex&);
};

struct bcRecursiveNamedMutex   // 0x8 bytes
{
    void* handle;                                                // 0x00
    bcRecursiveNamedMutex(const bcRecursiveNamedMutex&);
    bcRecursiveNamedMutex();
    bcRecursiveNamedMutex& operator=(const bcRecursiveNamedMutex&);
};

struct bcRecursiveTimedMutex   // 0x8 bytes
{
    void* mutex;                                                 // 0x00
    bcRecursiveTimedMutex(const bcRecursiveTimedMutex&);
    bcRecursiveTimedMutex& operator=(const bcRecursiveTimedMutex&);
};

class bcRefCount   // 0x10 bytes
{
    bcAtomic<int> m_refCount;                                    // 0x08
    bcRefCount();
    virtual ~bcRefCount();   // slot 0
    virtual void FreeObject() const;   // slot 1
};

// one of 2 instances
class bcRefCountPtr<tact::_DoubleBuffer>   // 0x8 bytes
{
    tact::_DoubleBuffer* m_ptr;                                  // 0x00
    bcRefCountPtr(bcRefCountPtr<tact::_DoubleBuffer>&&);
    bcRefCountPtr(const bcRefCountPtr<tact::_DoubleBuffer>&);
    bcRefCountPtr(tact::_DoubleBuffer*);
    bcRefCountPtr(decltype(nullptr));
    bcRefCountPtr();
    ~bcRefCountPtr();
    bcRefCountPtr<tact::_DoubleBuffer>& operator=(bcRefCountPtr<tact::_DoubleBuffer>&&);
    bcRefCountPtr<tact::_DoubleBuffer>& operator=(const bcRefCountPtr<tact::_DoubleBuffer>&);
    void Swap(bcRefCountPtr<tact::_DoubleBuffer>&);
    void Reset(tact::_DoubleBuffer*);
    void Reset();
    tact::_DoubleBuffer* Get() const;
    int GetRefCount() const;
    tact::_DoubleBuffer& operator*() const;
    tact::_DoubleBuffer* operator->() const;
    bool operator bool() const;
};

// one of 2 instances
struct bcRelArray<char>   // 0x8 bytes
{
    unsigned int m_size;                                         // 0x00
    bcRelPtr<char> m_data;                                       // 0x04
    bool IsEmpty() const;
    unsigned int Size() const;
    void Clear();
    void Set(unsigned long long, char*);
    const char* Data() const;
    char* Data();
    const char& Front() const;
    char& Front();
    const char& Back() const;
    char& Back();
    unsigned int IndexOf(const char*) const;
    const char& operator[](unsigned long long) const;
    char& operator[](unsigned long long);
    const char* begin() const;
    char* begin();
    const char* end() const;
    char* end();
};

// one of 2 instances
struct bcRelPtr<char>   // 0x4 bytes
{
    int offset;                                                  // 0x00
    bcRelPtr(const bcRelPtr<char>&);
    bcRelPtr<char>& operator=(const char*);
    bcRelPtr<char>& operator=(const bcRelPtr<char>&);
    char& operator[](unsigned long long) const;
    char* Ptr() const;
    char& operator*() const;
    char* operator->() const;
};

struct bcRelString : bcRelPtr<char>   // 0x4 bytes
{
    bool IsEmpty() const;
    void Clear();
    char* Data();
    const char* c_str() const;
    bcRelString& operator=(char*);
};

struct bcResult   // 0x4 bytes
{
    unsigned int systemCode;                                     // 0x00
    bool operator bool() const;
    bool operator==(const bcResult&) const;
    bool operator!=(const bcResult&) const;
    static const bcResult Success;
};

class bcSHA1   // 0x60 bytes
{
    unsigned long long m_length;                                 // 0x00
    unsigned int m_state[5];                                     // 0x08
    unsigned int m_curlen;                                       // 0x1C
    unsigned char m_buf[64];                                     // 0x20
    bcSHA1();
    void String(const char*);
    void Data(const void*, unsigned long long);
    void Reset();
    void Done(bcMD5Value&);
    void Done(unsigned char*);
    void Done(bcHash160&);
    void Process(const void*, unsigned long long);
    void Block(const unsigned char*);
};

struct bcSHA1Value   // 0x14 bytes
{
    unsigned char bytes[20];                                     // 0x00
};

// one of 4 instances
class bcSNPrintfOutput<char> : bcBaseOutput<char>   // 0x28 bytes
{
    char* m_buf;                                                 // 0x08
    char* m_bufPtr;                                              // 0x10
    unsigned long long m_maxlen;                                 // 0x18
    unsigned long long m_len;                                    // 0x20
    bcSNPrintfOutput(bcSNPrintfOutput<char>&&);
    bcSNPrintfOutput(const bcSNPrintfOutput<char>&);
    bcSNPrintfOutput(char*, unsigned long long);
    virtual void Emit(const char*, unsigned long long);
    virtual void Emit(char, unsigned long long);
    int Finish();
    bcSNPrintfOutput<char>& operator=(bcSNPrintfOutput<char>&&);
    bcSNPrintfOutput<char>& operator=(const bcSNPrintfOutput<char>&);
};

// one of 4 instances
class bcSPrintfOutput<char> : bcBaseOutput<char>   // 0x20 bytes
{
    char* m_buf;                                                 // 0x08
    char* m_bufPtr;                                              // 0x10
    unsigned long long m_maxlen;                                 // 0x18
    bcSPrintfOutput(bcSPrintfOutput<char>&&);
    bcSPrintfOutput(const bcSPrintfOutput<char>&);
    bcSPrintfOutput(char*, unsigned long long);
    virtual void Emit(const char*, unsigned long long);
    virtual void Emit(char, unsigned long long);
    int Finish();
    bcSPrintfOutput<char>& operator=(bcSPrintfOutput<char>&&);
    bcSPrintfOutput<char>& operator=(const bcSPrintfOutput<char>&);
};

class bcScopeGuard<void (__cdecl*)(void)>   // 0x10 bytes
{
    void(*)() f;                                                 // 0x00
    bool active;                                                 // 0x08
    bcScopeGuard(bcScopeGuard<void (__cdecl*)(void)>&&);
    bcScopeGuard(const bcScopeGuard<void (__cdecl*)(void)>&);
    bcScopeGuard(void(*)()&&);
    bcScopeGuard(void(*)()&);
    bcScopeGuard<void  operator=(__cdecl*)(void)>&(bcScopeGuard<void (__cdecl*)(void)>&&);
    bcScopeGuard<void  operator=(__cdecl*)(void)>&(const bcScopeGuard<void (__cdecl*)(void)>&);
    ~bcScopeGuard();
    void Dismiss();
};

struct bcSemaphore   // 0x8 bytes
{
    void* handle;                                                // 0x00
    bcSemaphore(const bcSemaphore&);
    bcSemaphore& operator=(const bcSemaphore&);
};

class bcSharedLockGuard<bcSharedMutex>   // 0x8 bytes
{
    bcSharedMutex& m_lock;                                       // 0x00
    bcSharedLockGuard(bcSharedMutex&);
    bcSharedLockGuard(const bcSharedLockGuard<bcSharedMutex>&);
    bcSharedLockGuard<bcSharedMutex>& operator=(const bcSharedLockGuard<bcSharedMutex>&);
    ~bcSharedLockGuard();
};

struct bcSharedMutex   // 0x8 bytes
{
    void* handle;                                                // 0x00
    bcSharedMutex(const bcSharedMutex&);
    bcSharedMutex& operator=(const bcSharedMutex&);
};

struct bcSourceLoc   // 0x10 bytes
{
    const char* file;                                            // 0x00
    unsigned int line;                                           // 0x08
    bcSourceLoc(const char*, unsigned int);
};

// one of 5 instances
class bcSpan<char const >   // 0x10 bytes
{
    const char* m_ptr;                                           // 0x00
    unsigned long long m_size;                                   // 0x08
    bcSpan(decltype(nullptr), decltype(nullptr));
    bcSpan(const char*, unsigned long long);
    bcSpan();
    const char* begin() const;
    const char* cbegin() const;
    const char* end() const;
    const char* cend() const;
    const char& Front() const;
    const char& Back() const;
    const char& operator[](unsigned long long) const;
    const char* Data() const;
    unsigned int Size() const;
    const char* data() const;
    unsigned long long size() const;
    bool IsEmpty() const;
    bcSpan<char const > First(unsigned long long) const;
    bcSpan<char const > Last(unsigned long long) const;
    bcSpan<char const > Subspan(unsigned long long, unsigned long long) const;
    bcSpan<char const > Subspan(unsigned long long) const;
    bcSpan<char const > SubspanNonDynamic(unsigned long long, unsigned long long) const;
    static const unsigned long long DynamicCount;
};

class bcSpinGuard   // 0x8 bytes
{
    bcSpinLock& m_lock;                                          // 0x00
    bcSpinGuard(const volatile void*);
    bcSpinGuard(const bcSpinGuard&);
    bcSpinGuard& operator=(const bcSpinGuard&);
    ~bcSpinGuard();
    static bcSpinLock[32] s_locks;
};

struct bcSpinLock   // 0x8 bytes
{
    void* m_lock;                                                // 0x00
};

struct bcStackFrame   // 0x28 bytes
{
    unsigned long long instruction;                              // 0x00
    unsigned long long frame;                                    // 0x08
    unsigned long long stack;                                    // 0x10
    unsigned long long limit;                                    // 0x18
    unsigned long long link;                                     // 0x20
    bcStackFrame();
};

class bcString   // 0x20 bytes
{
    unsigned long long m_allocAndEmbedded;                       // 0x00
    char m_data[24];                                             // 0x08
    bcString(bcMemoryAllocator&, bcString&&);
    bcString(bcString&&);
    bcString(bcMemoryAllocator&, const bcString&);
    bcString(const bcString&);
    bcString(bcMemoryAllocator&, bcStringView);
    bcString(bcMemoryAllocator&, const char*, unsigned int);
    bcString(bcMemoryAllocator&, const char*);
    bcString(bcMemoryAllocator&);
    bcString();
    ~bcString();
    bool IsEmpty() const;
    unsigned int Size() const;
    unsigned int Capacity() const;
    bool CapacityIsEmbedded() const;
    void Reserve(unsigned int);
    bcString& operator=(bcString&&);
    bcString& operator=(const bcString&);
    bcString& operator=(bcStringView);
    bcString& operator=(const char*);
    void Clear();
    void Assign(bcStringView);
    void Assign(const char*, unsigned int);
    void Assign(const char*);
    void Assign(const bcString&);
    void Format(const char*, ...);
    void FormatV(const char*, char*);
    void Insert(unsigned int, bcStringView);
    void Insert(unsigned int, const char*, unsigned int);
    void Insert(unsigned int, const char*);
    void Insert(unsigned int, const bcString&);
    void Insert(unsigned int, char);
    void PushBack(bcStringView);
    void PushBack(const char*, unsigned int);
    void PushBack(const char*);
    void PushBack(const bcString&);
    void PushBack(char);
    void PopBack();
    void Append(bcStringView);
    void Append(const char*, unsigned int);
    void Append(const char*);
    void Append(const bcString&);
    void AppendFormat(const char*, ...);
    void AppendFormatV(const char*, char*);
    void Resize(unsigned int, bcDefaultInitType);
    void Resize(unsigned int, char);
    void Erase(unsigned int, unsigned int);
    void Erase(unsigned int);
    void ShrinkToFit();
    const char& operator[](unsigned int) const;
    char& operator[](unsigned int);
    char Front() const;
    char Back() const;
    const char* Data() const;
    char* Data();
    const char* CStr() const;
    const char* begin() const;
    char* begin();
    const char* end() const;
    char* end();
    bcMemoryAllocator& Allocator() const;
    bcStringView operator class bcStringView() const;
    int Compare(const bcString&) const;
    int Compare(bcStringView) const;
    int Compare(const char*) const;
    bool Equals(const bcString&) const;
    bool Equals(bcStringView) const;
    bool Equals(const char*) const;
    bool operator==(const char*) const;
    bool operator!=(const char*) const;
    const bcString::Dynamic& _AsDynamic() const;
    bcString::Dynamic& _AsDynamic();
    bool _IsEmbedded() const;
    unsigned int _EmbeddedStrLen() const;
    void _SetSize(unsigned int);
    void _SetEmbeddedSize(unsigned int);
    void _SetDynamicSize(unsigned int);
    void _GrowToSize(unsigned int);
    void _ShrinkToSize(unsigned int);
    static const unsigned int EmbedSize;
    static const unsigned long long IsEmbeddedMask;
};

struct bcString::Dynamic   // 0x10 bytes
{
    char* data;                                                  // 0x00
    unsigned int size;                                           // 0x08
    unsigned int capacity;                                       // 0x0C
};

class bcStringView   // 0x10 bytes
{
    bcSpan<char const > m_span;                                  // 0x00
    bcStringView(decltype(nullptr), decltype(nullptr));
    bcStringView(const char*, unsigned long long);
    bcStringView(const char*);
    bcStringView();
    const char* Data() const;
    unsigned int Size() const;
    const char* data() const;
    unsigned long long size() const;
    bool IsEmpty() const;
    bcStringView Subview(unsigned long long, unsigned long long) const;
    bcStringView Subview(unsigned long long) const;
    const char& operator[](unsigned long long) const;
    const char* begin() const;
    const char* end() const;
    const char* cbegin() const;
    const char* cend() const;
};

struct bcSyncEvent   // 0x8 bytes
{
    void* handle;                                                // 0x00
    bcSyncEvent(const bcSyncEvent&);
    bcSyncEvent& operator=(const bcSyncEvent&);
};

struct bcSystemClockInfo   // 0x8 bytes
{
    int tzOffset;                                                // 0x00
    bool isDst;                                                  // 0x04
    bcSystemClockInfo();
};

struct bcSystemMemInfo   // 0x28 bytes
{
    unsigned long long totalPhysicalMemory;                      // 0x00
    unsigned long long totalVirtualMemory;                       // 0x08
    unsigned long long availablePhysicalMemory;                  // 0x10
    unsigned long long availableVirtualMemory;                   // 0x18
    unsigned int physicalMemoryLoad;                             // 0x20
    unsigned int pageSize;                                       // 0x24
};

// one of 3 instances
struct bcSystemValue<int>   // 0x8 bytes
{
    int value;                                                   // 0x00
    bool supported : 1;                                          // 0x04
    bool valid : 1;                                              // 0x04
    void Set(int, bool);
    void SetUnsupported();
};

struct bcText<20>   // 0x15 bytes
{
    char data[21];                                               // 0x00
    static const unsigned long long size;
};

struct bcThread   // 0x18 bytes
{
    void* thread;                                                // 0x00
    void*(*)(void*) entry;                                       // 0x08
    void* param;                                                 // 0x10
    bcThread(bcThread&&);
    bcThread(const bcThread&);
    bcThread();
    ~bcThread();
    bcThread& operator=(bcThread&&);
    bcThread& operator=(const bcThread&);
};

enum bcThreadPriority : int
{
    Inherit = 0,
    Idle = 1,
    Lowest = 2,
    BelowNormal = 3,
    Normal = 4,
    AboveNormal = 5,
    Highest = 6,
    TimeCritical = 7,
};

// one of 3 instances
struct bcTime<bcSystemClockTag>   // 0x8 bytes
{
    unsigned long long ns;                                       // 0x00
};

struct bcTimedMutex   // 0x8 bytes
{
    void* sem;                                                   // 0x00
    bcTimedMutex(const bcTimedMutex&);
    bcTimedMutex& operator=(const bcTimedMutex&);
};

struct bcTryToLockType   // 0x1 bytes
{
    bcTryToLockType(_bcTagArg);
};

struct bcTypeList<>   // 0x1 bytes
{

};

// one of 6 instances
class bcUniquePtr<cas::DynamicStorage,bcDefaultDelete>   // 0x8 bytes
{
    bcUniquePtr<cas::DynamicStorage,bcDefaultDelete>::_StorageImpl m_storage; // 0x00
    bcUniquePtr(const bcUniquePtr<cas::DynamicStorage,bcDefaultDelete>&);
    bcUniquePtr<cas::DynamicStorage,bcDefaultDelete>& operator=(decltype(nullptr));
    bcUniquePtr<cas::DynamicStorage,bcDefaultDelete>& operator=(const bcUniquePtr<cas::DynamicStorage,bcDefaultDelete>&);
    ~bcUniquePtr();
    void Swap(bcUniquePtr<cas::DynamicStorage,bcDefaultDelete>&);
    void Reset(cas::DynamicStorage*);
    cas::DynamicStorage* Release();
    cas::DynamicStorage* Get() const;
    const bcDefaultDelete& GetDeleter() const;
    bcDefaultDelete& GetDeleter();
    cas::DynamicStorage& operator*() const;
    cas::DynamicStorage* operator->() const;
    bool operator bool() const;
};

// one of 6 instances
struct bcUniquePtr<cas::DynamicStorage,bcDefaultDelete>::_StorageImpl : _bcDeleterStorage<bcDefaultDelete,1>   // 0x8 bytes
{
    cas::DynamicStorage* ptr;                                    // 0x00
    void _StorageImpl(cas::DynamicStorage*, bcDefaultDelete&&);
    void _StorageImpl(cas::DynamicStorage*, const bcDefaultDelete&);
    void _StorageImpl(cas::DynamicStorage*, _bcDeleterStorage<bcDefaultDelete,1>&&);
    void _StorageImpl(cas::DynamicStorage*);
    void _StorageImpl(decltype(nullptr));
    void Swap(bcUniquePtr<cas::DynamicStorage,bcDefaultDelete>::_StorageImpl&);
};

enum bcUtfConversionOptions : int
{
    None = 0,
    Sanitize = 1,
    NoWrite = 2,
    FromCString = 4,
    ToCString = 8,
};

enum bcUtfResult : int
{
    Ok = 0,
    PartialRead = 1,
    PartialWrite = 2,
    Error = 3,
};

struct bcUtfState   // 0x4 bytes
{
    unsigned int code : 24;                                      // 0x00
    unsigned int produced : 2;                                   // 0x00
    unsigned int consumed : 2;                                   // 0x00
    unsigned int remaining : 2;                                  // 0x00
    unsigned int replacement : 1;                                // 0x00
    unsigned int leading : 1;                                    // 0x00
    bcUtfState();
};

struct bcVec2   // 0x8 bytes
{
    float x;                                                     // 0x00
    float y;                                                     // 0x04
};

struct bcVec2i   // 0x8 bytes
{
    int x;                                                       // 0x00
    int y;                                                       // 0x04
};

struct bcVec3   // 0xC bytes
{
    float x;                                                     // 0x00
    float y;                                                     // 0x04
    float z;                                                     // 0x08
};

struct bcVec3i   // 0xC bytes
{
    int x;                                                       // 0x00
    int y;                                                       // 0x04
    int z;                                                       // 0x08
};

struct bcVec4   // 0x10 bytes
{
    float x;                                                     // 0x00
    float y;                                                     // 0x04
    float z;                                                     // 0x08
    float w;                                                     // 0x0C
};

struct bcVec4i   // 0x10 bytes
{
    int x;                                                       // 0x00
    int y;                                                       // 0x04
    int z;                                                       // 0x08
    int w;                                                       // 0x0C
};

union bcVecF32   // 0x10 bytes
{
    float f[4];                                                  // 0x00
    unsigned int i[4];                                           // 0x00
    __m128 v;                                                    // 0x00
};

union bcVecU32   // 0x10 bytes
{
    unsigned int i[4];                                           // 0x00
    float f[4];                                                  // 0x00
    __m128 v;                                                    // 0x00
};

// one of 30 instances
class bcVector<char>   // 0x18 bytes
{
    bcMemoryAllocator& m_allocator;                              // 0x00
    char* m_data;                                                // 0x08
    unsigned int m_size;                                         // 0x10
    unsigned int m_capacity;                                     // 0x14
    bcVector(bcMemoryAllocator&, bcVector<char>&&);
    bcVector(bcVector<char>&&);
    bcVector(bcMemoryAllocator&, const bcVector<char>&);
    bcVector(const bcVector<char>&);
    bcVector(bcMemoryAllocator&, unsigned int);
    bcVector(bcMemoryAllocator&);
    bcVector();
    ~bcVector();
    bool IsEmpty() const;
    unsigned int Size() const;
    unsigned int Capacity() const;
    void Reserve(unsigned int);
    bcVector<char>& operator=(bcVector<char>&&);
    bcVector<char>& operator=(const bcVector<char>&);
    void Clear();
    char* Insert(unsigned int, const char*, unsigned int);
    char& Insert(unsigned int, bcDefaultInitType);
    char& Insert(unsigned int, char&&);
    char& Insert(unsigned int, const char&);
    char& PushBack(bcDefaultInitType);
    char& PushBack(char&&);
    char& PushBack(const char&);
    void PopBack();
    void Append(const char*, unsigned int);
    void Resize(unsigned int, const char&);
    void Resize(unsigned int, bcDefaultInitType);
    void Resize(unsigned int);
    void Erase(unsigned int, unsigned int);
    void Erase(unsigned int);
    void EraseUnordered(unsigned int);
    void EraseByValue(const char&);
    void EraseByValueUnordered(const char&);
    void ShrinkToFit();
    const char& operator[](unsigned int) const;
    char& operator[](unsigned int);
    const char& Front() const;
    char& Front();
    const char& Back() const;
    char& Back();
    const char* Data() const;
    char* Data();
    const char* begin() const;
    char* begin();
    const char* end() const;
    char* end();
    unsigned int Index(const char&) const;
    bool Contains(const char&) const;
    bcMemoryAllocator& Allocator() const;
    void _GrowToSize(unsigned int);
    void _ShrinkToSize(unsigned int);
    void _Realloc(unsigned int);
};

struct bcWaitBucket   // 0x40 bytes
{
    `anonymous-namespace'::bcWaitBucketMutex mutex;              // 0x00
    bcWaitLink queue;                                            // 0x08
    bcWaitBucket();
};

struct bcWaitData   // 0x30 bytes
{
    unsigned long long address;                                  // 0x00
    bool(*)(void*) condition;                                    // 0x08
    void* userPtr;                                               // 0x10
    `anonymous-namespace'::bcWaitThreadSignal* signal;           // 0x18
    bcWaitLink link;                                             // 0x20
    bcWaitData();
};

struct bcWaitLink   // 0x10 bytes
{
    bcWaitLink* next;                                            // 0x00
    bcWaitLink* prev;                                            // 0x08
    bcWaitLink();
};
