// Types of Blizzard's casc library as Warcraft III: Reforged's Debug symbols describe them (refs/w3r/README.md): names, offsets, methods
// and virtual slots. A reference to copy from, not a header to include. For a template, one instance is shown.

struct casDynamicContainer   // 0x8 bytes
{
    bcUniquePtr<casDynamicContainerState,bcDefaultDelete> state; // 0x00
    casDynamicContainer(const casDynamicContainer&);
    casDynamicContainer();
    casDynamicContainer* operator=(casDynamicContainer&&);
    casDynamicContainer& operator=(const casDynamicContainer&);
    ~casDynamicContainer();
};

struct casDynamicContainerAttributes   // 0x20 bytes
{
    unsigned long long totalReservedFiles;                       // 0x00
    unsigned long long totalReservedBytes;                       // 0x08
    unsigned long long bytesAvailable;                           // 0x10
    unsigned long long capacityInBytes;                          // 0x18
    casDynamicContainerAttributes();
};

struct casDynamicContainerScanner   // 0x8 bytes
{
    bcUniquePtr<casDynamicContainerScannerState,bcDefaultDelete> state; // 0x00
    casDynamicContainerScanner();
    ~casDynamicContainerScanner();
};

struct casDynamicContainerScannerState   // 0x50 bytes
{
    blz::vector<tact::ContainerKey,blz::allocator<tact::ContainerKey> > m_keys; // 0x00
    blz::vector<casFileSpan,blz::allocator<casFileSpan> > m_spans; // 0x18
    blz::vector<unsigned int,blz::allocator<unsigned int> > m_sortedIndices; // 0x30
    unsigned int m_nextSortedIndex;                              // 0x48
    casDynamicContainerScannerState(casDynamicContainerScannerState&&);
    casDynamicContainerScannerState(const casDynamicContainerScannerState&);
    casDynamicContainerScannerState();
    ~casDynamicContainerScannerState();
    casDynamicContainerScannerState& operator=(casDynamicContainerScannerState&&);
    casDynamicContainerScannerState& operator=(const casDynamicContainerScannerState&);
};

struct casDynamicContainerState   // 0x48 bytes
{
    blz::string m_basePath; // 0x00
    casDynamicOpenMode m_openMode;                               // 0x28
    tact::ContainerIndex* m_index;                               // 0x30
    bool m_canSafelyFlush;                                       // 0x38
    bcUniquePtr<cas::DynamicStorage,bcDefaultDelete> m_storage;  // 0x40
    casDynamicContainerState(casDynamicContainerState&&);
    casDynamicContainerState();
    ~casDynamicContainerState();
    casDynamicContainerState& operator=(casDynamicContainerState&&);
};

struct casDynamicOpenConfig   // 0x10 bytes
{
    unsigned int maxOpenFiles;                                   // 0x00
    unsigned int maxSegments;                                    // 0x04
    bcMemoryAllocator* allocator;                                // 0x08
    casDynamicOpenConfig();
};

enum casDynamicOpenMode : int
{
    ReadWrite = 0,
    ReadWriteTruncate = 1,
    ReadExisting = 2,
    ReadWriteExisting = 3,
    SafeMode = 4,
};

enum casDynamicSortBy : int
{
    Offset = 0,
    Key = 1,
};

struct casFileSpan   // 0x10 bytes
{
    unsigned long long offset;                                   // 0x00
    unsigned int size;                                           // 0x08
    casFileSpan(unsigned long long, unsigned int);
    casFileSpan();
    bool Contains(const casFileSpan&) const;
};

struct casKey   // 0x10 bytes
{
    unsigned char data[16];                                      // 0x00
};

struct casResidencyInfo   // 0x18 bytes
{
    casFileSpan span;                                            // 0x00
    casResidencyStatus status;                                   // 0x10
    casResidencyInfo();
};

enum casResidencyStatus : int
{
    NotFound = 0,
    NotResident = 1,
    PartiallyResident = 2,
    FullyResident = 3,
};

enum casResult : unsigned int
{
    Success = 0,
    UnspecifiedError = 1,
    NotReserved = 2,
    NotResident = 3,
    InvalidSpan = 4,
    Unsupported = 5,
    NotOpened = 6,
    DiskFull = 7,
    IOError = 8,
    NeedsRepair = 9,
    InvalidParam = 10,
    CascLocked = 11,
    FileExists = 12,
    InvalidDriveType = 13,
    CascFull = 14,
    Canceled = 15,
    ArchiveFull = 16,
    AlreadyOpened = 17,
    NoIndexFound = 18,
    Count = 19,
};

struct casStaticKeyBitLayout   // 0x3 bytes
{
    unsigned char chunkBits;                                     // 0x00
    unsigned char archiveBits;                                   // 0x01
    unsigned char offsetBits;                                    // 0x02
    casStaticKeyBitLayout(unsigned char, unsigned char, unsigned char);
    casStaticKeyBitLayout();
    static const unsigned char FixedDataHashBits;
    static const unsigned char ConfigurableBits;
};
