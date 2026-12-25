// Types of Blizzard's tact library as Warcraft III: Reforged's Debug symbols describe them (refs/w3r/README.md): names, offsets, methods
// and virtual slots. A reference to copy from, not a header to include. For a template, one instance is shown.

class bnl::Action   // 0x8 bytes
{
    blz::intrusive_ptr<bnl::Action::ImplBase> m_impl;            // 0x00
    Action(bnl::Action&&);
    Action(bnl::Action&);
    Action(const bnl::Action&);
    Action();
    bnl::Action& operator=(bnl::Action&&);
    bnl::Action& operator=(const bnl::Action&);
    void operator()() const;
    bool operator bool() const;
    ~Action();
};

struct bnl::Action::ImplBase   // 0x10 bytes
{
    bool m_called;                                               // 0x08
    blz::atomic<unsigned int> m_refCount;                        // 0x0C
    ImplBase();
    ImplBase(const bnl::Action::ImplBase&);
    bnl::Action::ImplBase& operator=(const bnl::Action::ImplBase&);
    static void* operator new(unsigned long long);
    static void operator delete(void*);
    static void* operator new[](unsigned long long);
    static void operator delete[](void*);
    virtual ~ImplBase();   // slot 0
    virtual void Call() = 0;   // slot 1
};

// one of 2 instances
class bnl::ActionFreeList<2> : blz::atomic_ref_count_base<bnl::ActionFreeList<2> >   // 0x38 bytes
{
    blz::mutex m_mutex;                                          // 0x10
    unsigned long long m_allocSize;                              // 0x18
    unsigned long long m_numAllocs;                              // 0x20
    blz::unique_ptr<unsigned __int64  m_allocs[0],blz::default_delete<unsigned __int64 [0]> >[2]; // 0x28
    ActionFreeList();
    ActionFreeList(const bnl::ActionFreeList<2>&);
    bnl::ActionFreeList<2>& operator=(const bnl::ActionFreeList<2>&);
    void* Alloc(unsigned long long);
    void Dealloc(const void*);
    bnl::ActionFreeListAllocator<2> GetAlloc();
    unsigned long long* AllocRaw(unsigned long long);
    void DeallocRaw(const unsigned long long*);
    virtual ~ActionFreeList();
};

// one of 2 instances
class bnl::ActionFreeListAllocator<2>   // 0x8 bytes
{
    bnl::ActionFreeList<2>* m_freeList;                          // 0x00
    ActionFreeListAllocator(bnl::ActionFreeList<2>*);
    ActionFreeListAllocator(bnl::ActionFreeListAllocator<2>&&);
    ActionFreeListAllocator(const bnl::ActionFreeListAllocator<2>&);
    bnl::ActionFreeListAllocator<2>& operator=(const bnl::ActionFreeListAllocator<2>&);
    ~ActionFreeListAllocator();
    void* Alloc(unsigned long long);
    void Dealloc(void*);
};

class bnl::AnalyticFormatter : bnl::Formatter   // 0x1030 bytes
{
    bnl::DiagLevel m_level;                                      // 0x28
    char m_buffer[4096];                                         // 0x2C
    AnalyticFormatter(bnl::DiagLevel, const char*, const char*, unsigned int, const char*);
    AnalyticFormatter(const bnl::AnalyticFormatter&);
    bnl::AnalyticFormatter& operator=(const bnl::AnalyticFormatter&);
    ~AnalyticFormatter();
    void Init(const char*, const char*, unsigned int);
    void Post();
};

// one of 12 instances
class bnl::AnalyticFormatter::Pair<char const *> : blz::pair<char const *,char const *>   // 0x10 bytes
{
    Pair(const char*, const char* const&);
    bnl::AnalyticFormatter::Pair<char const *>& operator=(bnl::AnalyticFormatter::Pair<char const *>&&);
    bnl::AnalyticFormatter::Pair<char const *>& operator=(const bnl::AnalyticFormatter::Pair<char const *>&);
};

class bnl::BasicSocketNetwork : blz::enable_shared_from_this<bnl::BasicSocketNetwork>   // 0x18 bytes
{
    BasicSocketNetwork();
    BasicSocketNetwork(const bnl::BasicSocketNetwork&);
    bnl::BasicSocketNetwork& operator=(const bnl::BasicSocketNetwork&);
    virtual ~BasicSocketNetwork();   // slot 0
    virtual bnl::NetworkError CreateSocket(long long&, bnl::NetworkAddressFamily) = 0;   // slot 1
    virtual bnl::NetworkError DestroySocket(long long) = 0;   // slot 2
    virtual void SetTag(long long, unsigned long long);   // slot 3
    virtual bnl::NetworkError Shutdown(long long, bnl::SocketShutdownMode) = 0;   // slot 4
    virtual bnl::NetworkError Connect(long long, const bnl::NetworkAddress&, const char*) = 0;   // slot 5
    virtual bnl::NetworkError Bind(long long, const bnl::NetworkAddress&) = 0;   // slot 6
    virtual bnl::NetworkError Listen(long long) = 0;   // slot 7
    virtual bnl::NetworkError GetAddress(long long, bnl::NetworkAddress&) = 0;   // slot 8
    virtual bnl::NetworkError Accept(long long, long long&, bnl::NetworkAddress&) = 0;   // slot 9
    virtual bnl::NetworkError Recv(long long, void*, unsigned long long&) = 0;   // slot 10
    bnl::NetworkError RecvAll(long long, void*, unsigned long long&);
    virtual bnl::NetworkError Send(long long, const void*, unsigned long long&) = 0;   // slot 11
    bnl::NetworkError SendAll(long long, const void*, unsigned long long&);
    virtual bnl::NetworkError SetReuse(long long) = 0;   // slot 12
    static bnl::NetworkError Create(blz::shared_ptr<bnl::BasicSocketNetwork>&, const bnl::BasicSocketNetworkParams&);
};

struct bnl::BasicSocketNetworkParams   // 0x1 bytes
{

};

class bnl::Coder   // 0x8 bytes
{
    Coder();
    Coder(const bnl::Coder&);
    bnl::Coder& operator=(const bnl::Coder&);
    virtual ~Coder();   // slot 0
    virtual bool Process(const void*, unsigned long long&, void*, unsigned long long&, bool) = 0;   // slot 1
    virtual bool IsInputComplete() const = 0;   // slot 2
    virtual bool IsOutputComplete() const = 0;   // slot 3
};

enum bnl::DataKey : int
{
    HOST_IP = 0,
    CONTENT_MD5 = 1,
    ERROR_STRING = 2,
};

enum bnl::DiagBufferType : int
{
    DIAG_BUFFER_ALL = 0,
    DIAG_BUFFER_INFO = 1,
    DIAG_BUFFER_ERROR = 2,
};

class bnl::DiagFormatter : bnl::Formatter   // 0x238 bytes
{
    bnl::DiagLevel m_level;                                      // 0x28
    const char* m_subsystem;                                     // 0x30
    char m_buffer[512];                                          // 0x38
    DiagFormatter(bnl::DiagLevel, const char*, const char*, unsigned int, const char*);
    DiagFormatter(const bnl::DiagFormatter&);
    bnl::DiagFormatter& operator=(const bnl::DiagFormatter&);
    ~DiagFormatter();
    void Init(const char*, unsigned int);
    void Post();
};

enum bnl::DiagLevel : int
{
    DIAG_NOISE = 0,
    DIAG_DEBUG = 1,
    DIAG_INFO = 2,
    DIAG_WARNING = 3,
    DIAG_ERROR = 4,
    DIAG_FATAL = 5,
};

class bnl::Dispatcher : blz::enable_shared_from_this<bnl::Dispatcher>   // 0x18 bytes
{
    Dispatcher();
    Dispatcher(const bnl::Dispatcher&);
    bnl::Dispatcher& operator=(const bnl::Dispatcher&);
    virtual ~Dispatcher();   // slot 0
    virtual bool RunOne() = 0;   // slot 1
    virtual bool RunNext() = 0;   // slot 2
    virtual void Shutdown() = 0;   // slot 3
    virtual void ShutdownWait() = 0;   // slot 4
    bool Post(const bnl::Action&);
    virtual bool Post(bnl::Action&&) = 0;   // slot 5
    void Run();
};

struct bnl::DownloadContent   // 0x108 bytes
{
    const void* data;                                            // 0x00
    unsigned long long size;                                     // 0x08
    unsigned long long offset;                                   // 0x10
    bnl::NetworkAddress address;                                 // 0x18
    bnl::URL urlPrefix;                                          // 0x38
    DownloadContent(bnl::DownloadContent&&);
    DownloadContent(const bnl::DownloadContent&);
    DownloadContent();
    ~DownloadContent();
    bnl::DownloadContent& operator=(bnl::DownloadContent&&);
    bnl::DownloadContent& operator=(const bnl::DownloadContent&);
};

enum bnl::DownloadError : int
{
    DOWNLOAD_OK = 0,
    DOWNLOAD_CANCELED = 1,
    DOWNLOAD_ERR_FAILURE = 2,
    DOWNLOAD_ERR_INVALID_ARGUMENT = 3,
    DOWNLOAD_ERR_REJECTED = 4,
    DOWNLOAD_ERR_BAD_URL = 5,
    DOWNLOAD_ERR_NAME_RESOLUTION_FAILED = 6,
    DOWNLOAD_ERR_PROTOCOL_NOT_SUPPORTED = 7,
    DOWNLOAD_ERR_NOT_AVAILABLE = 8,
};

struct bnl::DownloadEvent   // 0x68 bytes
{
    blz::tuple<blz::string,unsigned __int64,unsigned __int64> idTuple; // 0x00
    bool fallback;                                               // 0x38
    bool usedForPattern;                                         // 0x39
    blz::map<enum bnl::DataKey,blz::string,blz::less<enum bnl::DataKey>,blz::allocator<blz::pair<enum bnl::DataKey const ,blz::string > > > fields; // 0x40
    blz::chrono::time_point<blz::chrono::high_resolution_clock,blz::chrono::duration<__int64,blz::ratio<1,1000000000> > > timestamp; // 0x60
    DownloadEvent(bnl::DownloadEvent&&);
    DownloadEvent(const bnl::DownloadEvent&);
    DownloadEvent(const blz::string&, unsigned long long, unsigned long long, bool);
    ~DownloadEvent();
    bnl::DownloadEvent& operator=(bnl::DownloadEvent&&);
    bnl::DownloadEvent& operator=(const bnl::DownloadEvent&);
};

struct bnl::DownloadInfo   // 0x20 bytes
{
    unsigned long long id;                                       // 0x00
    unsigned long long downloadOffset;                           // 0x08
    unsigned long long downloadSize;                             // 0x10
    unsigned long long totalSize;                                // 0x18
    DownloadInfo();
};

class bnl::DownloadListener : blz::enable_shared_from_this<bnl::DownloadListener>   // 0x18 bytes
{
    virtual ~DownloadListener();   // slot 0
    virtual void NameResolutionFailed(const bnl::DownloadServerInfo&, bnl::DownloadError);   // slot 1
    virtual void NameResolutionComplete(const bnl::DownloadListener::NameResolutionInfo&);   // slot 2
    virtual void Impediment(const bnl::DownloadListener::ImpedimentInfo&);   // slot 3
    virtual void ImpedimentResolved();   // slot 4
    virtual void OnDownloadStarted();   // slot 5
    virtual void OnDownloadContent(unsigned long long);   // slot 6
    virtual void OnDownloadComplete();   // slot 7
    DownloadListener(const bnl::DownloadListener&);
    DownloadListener();
    bnl::DownloadListener& operator=(const bnl::DownloadListener&);
};

struct bnl::DownloadListener::ImpedimentInfo   // 0x8 bytes
{
    blz::chrono::duration<__int64,blz::ratio<1,1000000000> > duration; // 0x00
};

struct bnl::DownloadListener::NameResolutionInfo   // 0x10 bytes
{
    unsigned long long numServers;                               // 0x00
    unsigned long long numHosts;                                 // 0x08
    NameResolutionInfo();
};

struct bnl::DownloadPenaltyParams   // 0x18 bytes
{
    blz::chrono::duration<__int64,blz::ratio<1,1000000000> > penalty; // 0x00
    blz::chrono::duration<__int64,blz::ratio<1,1000000000> > maxBasePenalty; // 0x08
    blz::chrono::duration<__int64,blz::ratio<1,1000000000> > errorTimeout; // 0x10
    DownloadPenaltyParams();
    static const blz::chrono::duration<__int64,blz::ratio<1,1000000000> > DEFAULT_PENALTY;
    static const blz::chrono::duration<__int64,blz::ratio<1,1000000000> > DEFAULT_ERROR_TIMEOUT;
    static const blz::chrono::duration<__int64,blz::ratio<1,1000000000> > DEFAULT_MAX_BASE_PENALTY;
};

struct bnl::DownloadRequest   // 0x100 bytes
{
    bnl::DownloadRequestType type;                               // 0x00
    const char* set;                                             // 0x08
    bnl::URL path;                                               // 0x10
    unsigned long long tag;                                      // 0xE0
    unsigned long long offset;                                   // 0xE8
    unsigned long long size;                                     // 0xF0
    int priority;                                                // 0xF8
    unsigned int flags;                                          // 0xFC
    DownloadRequest(bnl::DownloadRequest&&);
    DownloadRequest(const bnl::DownloadRequest&);
    DownloadRequest();
    ~DownloadRequest();
    bnl::DownloadRequest& operator=(bnl::DownloadRequest&&);
    bnl::DownloadRequest& operator=(const bnl::DownloadRequest&);
    static const unsigned long long DOWNLOAD_ALL;
};

enum bnl::DownloadRequestFlags : int
{
    DOWNLOAD_RETRY = 1,
    DOWNLOAD_DISABLE_HOST_RACING = 2,
    DOWNLOAD_DYNAMIC = 4,
};

enum bnl::DownloadRequestType : int
{
    DOWNLOAD_REQ_NONE = 0,
    DOWNLOAD_REQ_GET = 1,
    DOWNLOAD_REQ_SIZE = 2,
};

struct bnl::DownloadServerInfo   // 0xE0 bytes
{
    bnl::URL urlPrefix;                                          // 0x00
    int priority;                                                // 0xD0
    bool fallback;                                               // 0xD4
    unsigned int maxHosts;                                       // 0xD8
    bool strict;                                                 // 0xDC
    DownloadServerInfo(bnl::DownloadServerInfo&&);
    DownloadServerInfo(const bnl::DownloadServerInfo&);
    DownloadServerInfo(bnl::URL&&);
    DownloadServerInfo(const bnl::URL&);
    DownloadServerInfo(const char*);
    void SetOptions();
    ~DownloadServerInfo();
    bnl::DownloadServerInfo& operator=(bnl::DownloadServerInfo&&);
    bnl::DownloadServerInfo& operator=(const bnl::DownloadServerInfo&);
};

class bnl::DownloadServerSet : blz::enable_shared_from_this<bnl::DownloadServerSet>   // 0x18 bytes
{
    DownloadServerSet();
    DownloadServerSet(const bnl::DownloadServerSet&);
    bnl::DownloadServerSet& operator=(const bnl::DownloadServerSet&);
    virtual ~DownloadServerSet();   // slot 0
    bnl::DownloadError Add(const bnl::DownloadServerInfo&);
    virtual bnl::DownloadError Add(const bnl::DownloadServerInfo&, unsigned long long&, bnl::DownloadError&, bnl::Action&&) = 0;   // slot 1
    virtual const char* GetName() const = 0;   // slot 2
};

class bnl::DownloadSink : blz::atomic_ref_count_base<bnl::DownloadSink>   // 0x10 bytes
{
    DownloadSink();
    DownloadSink(const bnl::DownloadSink&);
    bnl::DownloadSink& operator=(const bnl::DownloadSink&);
    virtual ~DownloadSink();
    virtual void Init(unsigned long long, const bnl::DownloadRequest&);   // slot 1
    virtual bool Begin(unsigned long long, const bnl::DownloadInfo&) = 0;   // slot 2
    virtual bool Content(unsigned long long, const bnl::DownloadContent&) = 0;   // slot 3
    virtual void End(unsigned long long, bnl::DownloadError) = 0;   // slot 4
};

struct bnl::DownloadStats   // 0x18 bytes
{
    double averageThroughput;                                    // 0x00
    double currentThroughput;                                    // 0x08
    unsigned long long totalBytesDownloaded;                     // 0x10
    DownloadStats();
};

class bnl::Downloader : blz::enable_shared_from_this<bnl::Downloader>   // 0x18 bytes
{
    Downloader();
    Downloader(const bnl::Downloader&);
    bnl::Downloader& operator=(const bnl::Downloader&);
    virtual ~Downloader();   // slot 0
    virtual void RegisterProtocol(const char*, const blz::shared_ptr<bnl::Fetcher>&) = 0;   // slot 1
    virtual void RegisterListener(bnl::DownloadListener*) = 0;   // slot 2
    virtual void UnregisterListener(bnl::DownloadListener*) = 0;   // slot 3
    virtual blz::shared_ptr<bnl::DownloadServerSet> GetServerSet(const char*) = 0;   // slot 4
    virtual unsigned long long Download(const bnl::DownloadRequest&, bnl::DownloadSink*, bnl::DownloadError&, bnl::Action&&) = 0;   // slot 5
    virtual void Cancel(unsigned long long) = 0;   // slot 6
    virtual void CancelSet(const char*) = 0;   // slot 7
    virtual void GetStats(bnl::DownloadStats&) const;   // slot 8
    virtual void ResetStats();   // slot 9
    virtual bool Shutdown(bnl::Action&&) = 0;   // slot 10
    virtual void Shutdown() = 0;   // slot 11
    static const char[0] DEFAULT_SERVER_SET;
};

enum bnl::DownloaderAnalyzerPattern : int
{
    DOWNLOAD_ANALYZER_NONE = 0,
    DOWNLOAD_ANALYZER_TRANSPARENT_PROXY = 1,
    DOWNLOAD_ANALYZER_ALL = 1,
};

enum bnl::DownloaderProtocol : int
{
    DOWNLOAD_PROTOCOL_NONE = 0,
    DOWNLOAD_PROTOCOL_HTTP = 1,
    DOWNLOAD_PROTOCOL_HTTPS = 2,
};

enum bnl::DriveType : int
{
    invalid = 0,
    unknown = 1,
    network = 2,
    fixed = 3,
    removable = 4,
    memory = 5,
};

class bnl::DurationFormatter<__int64,blz::ratio<1,1000000000> >   // 0x8 bytes
{
    blz::chrono::duration<__int64,blz::ratio<1,1000000000> > m_duration; // 0x00
    DurationFormatter(const blz::chrono::duration<__int64,blz::ratio<1,1000000000> >&);
    bool Format(char*, unsigned long long) const;
};

class bnl::EnvSyncProxyInfoService : bnl::SyncProxyInfoService   // 0x18 bytes
{
    EnvSyncProxyInfoService();
    EnvSyncProxyInfoService(const bnl::EnvSyncProxyInfoService&);
    bnl::EnvSyncProxyInfoService& operator=(const bnl::EnvSyncProxyInfoService&);
    virtual ~EnvSyncProxyInfoService();
    blz::shared_ptr<bnl::EnvSyncProxyInfoService> shared_from_this();
    virtual bnl::FetchError GetProxyInfo(const bnl::ProxyRequest&, bnl::ProxyInfo&);
};

struct bnl::FallbackCounts   // 0x38 bytes
{
    unsigned long long diffMD5;                                  // 0x00
    unsigned long long sameMD5;                                  // 0x08
    unsigned long long diffMD5FromOther;                         // 0x10
    unsigned long long diffMD5FromSame;                          // 0x18
    unsigned long long sameMD5FromOther;                         // 0x20
    unsigned long long sameMD5FromSame;                          // 0x28
    unsigned long long tier1Failed;                              // 0x30
    FallbackCounts();
};

enum bnl::FetchError : int
{
    FETCH_OK = 0,
    FETCH_CANCELED = 1,
    FETCH_ERR_REJECTED = 2,
    FETCH_ERR_UNKNOWN_ID = 3,
    FETCH_ERR_INVALID_ARGUMENT = 4,
    FETCH_ERR_NOT_FOUND = 5,
    FETCH_ERR_ACCESS_DENIED = 6,
    FETCH_ERR_SERVER = 7,
    FETCH_ERR_PROTOCOL = 8,
    FETCH_ERR_RESET = 9,
    FETCH_ERR_NETWORK = 10,
    FETCH_ERR_NAME = 11,
    FETCH_ERR_TOO_MANY_REQUESTS = 12,
    FETCH_ERR_PLATFORM_NOT_SUPPORTED = 13,
    FETCH_ERR_FAILURE = 14,
};

struct bnl::FetchRequest   // 0x120 bytes
{
    bnl::FetchRequestType type;                                  // 0x00
    bnl::FetchResource resource;                                 // 0x08
    unsigned long long tag;                                      // 0x110
    int priority;                                                // 0x118
    unsigned int flags;                                          // 0x11C
    FetchRequest(bnl::FetchRequest&&);
    FetchRequest(const bnl::FetchRequest&);
    FetchRequest();
    ~FetchRequest();
    bnl::FetchRequest& operator=(bnl::FetchRequest&&);
    bnl::FetchRequest& operator=(const bnl::FetchRequest&);
};

enum bnl::FetchRequestFlags : int
{
    FETCH_REQFLAG_NONE = 0,
    FETCH_REQFLAG_PROXY = 1,
    FETCH_REQFLAG_NOCACHE_TIER_ONE = 2,
    FETCH_REQFLAG_NOCACHE_TIER_TWO = 6,
};

enum bnl::FetchRequestType : int
{
    FETCH_REQ_NONE = 0,
    FETCH_REQ_GET = 1,
    FETCH_REQ_SIZE = 2,
};

struct bnl::FetchResource   // 0x108 bytes
{
    bnl::NetworkAddress address;                                 // 0x00
    bnl::URL url;                                                // 0x20
    unsigned long long offset;                                   // 0xF0
    unsigned long long size;                                     // 0xF8
    unsigned long long totalSize;                                // 0x100
    FetchResource(bnl::FetchResource&&);
    FetchResource(const bnl::FetchResource&);
    FetchResource();
    ~FetchResource();
    bnl::FetchResource& operator=(bnl::FetchResource&&);
    bnl::FetchResource& operator=(const bnl::FetchResource&);
    static const unsigned long long FETCH_ALL;
};

class bnl::FetchSink   // 0x10 bytes
{
    blz::atomic<unsigned int> m_refCount;                        // 0x08
    FetchSink();
    FetchSink(const bnl::FetchSink&);
    bnl::FetchSink& operator=(const bnl::FetchSink&);
    virtual ~FetchSink();   // slot 0
    virtual void Init(unsigned long long, const bnl::FetchRequest&);   // slot 1
    virtual void Issue(unsigned long long, const bnl::FetchResource&);   // slot 2
    virtual bool Begin(unsigned long long, const bnl::FetchResource&) = 0;   // slot 3
    virtual bool Content(unsigned long long, const void*, unsigned long long, unsigned long long) = 0;   // slot 4
    virtual void End(unsigned long long, bnl::FetchError) = 0;   // slot 5
    virtual void Dispose() const;   // slot 6
};

class bnl::Fetcher : blz::enable_shared_from_this<bnl::Fetcher>   // 0x18 bytes
{
    Fetcher();
    Fetcher(const bnl::Fetcher&);
    bnl::Fetcher& operator=(const bnl::Fetcher&);
    virtual ~Fetcher();   // slot 0
    virtual unsigned long long Fetch(const bnl::FetchRequest&, bnl::FetchSink*, bnl::FetchError&, bnl::Action&&) = 0;   // slot 1
    virtual bnl::FetchError Cancel(unsigned long long) = 0;   // slot 2
    virtual bool Shutdown(bnl::Action&&) = 0;   // slot 3
    virtual void Shutdown() = 0;   // slot 4
    virtual const bnl::FetcherParams& GetParams() const = 0;   // slot 5
    static unsigned long long GetNextAllocatedId();
    static blz::atomic<unsigned __int64> m_nextId;
};

struct bnl::FetcherParams   // 0x10 bytes
{
    unsigned long long maxConnectionsPerHost;                    // 0x00
    unsigned long long maxConnections;                           // 0x08
    FetcherParams();
    static const unsigned long long DEFAULT_MAX_CONNECTIONS_PER_HOST;
    static const unsigned long long DEFAULT_MAX_CONNECTIONS;
};

class bnl::FileLock   // 0x10 bytes
{
    bnl::FileLock::State m_state;                                // 0x00
    void* m_handle;                                              // 0x08
    FileLock(void*, bnl::FileLock::AdoptLockTag);
    FileLock(void*, bnl::FileLock::AdoptSharedLockTag);
    FileLock(void*, bnl::FileLock::AcquireLockTag);
    FileLock(void*, bnl::FileLock::AcquireSharedLockTag);
    FileLock(void*, bnl::FileLock::DeferLockTag);
    FileLock();
    FileLock(bnl::FileLock&&);
    FileLock(const bnl::FileLock&);
    bnl::FileLock& operator=(bnl::FileLock&&);
    bnl::FileLock& operator=(const bnl::FileLock&);
    ~FileLock();
    int Lock();
    int TryLock();
    int LockShared();
    int TryLockShared();
    int Unlock();
    void Release();
    bnl::FileLock::State GetState() const;
    void* GetHandle() const;
    static const bnl::FileLock::AcquireSharedLockTag AcquireSharedLock;
    static const bnl::FileLock::AcquireLockTag AcquireLock;
    static const bnl::FileLock::AdoptSharedLockTag AdoptSharedLock;
    static const bnl::FileLock::AdoptLockTag AdoptLock;
    static const bnl::FileLock::DeferLockTag DeferLock;
};

struct bnl::FileLock::AcquireLockTag   // 0x1 bytes
{
    AcquireLockTag();
};

struct bnl::FileLock::AcquireSharedLockTag   // 0x1 bytes
{
    AcquireSharedLockTag();
};

struct bnl::FileLock::AdoptLockTag   // 0x1 bytes
{
    AdoptLockTag();
};

struct bnl::FileLock::AdoptSharedLockTag   // 0x1 bytes
{
    AdoptSharedLockTag();
};

struct bnl::FileLock::DeferLockTag   // 0x1 bytes
{
    DeferLockTag();
};

enum bnl::FileLock::State : int
{
    unbound = 0,
    unlocked = 1,
    locked = 2,
    locked_shared = 3,
};

class bnl::Formatter   // 0x28 bytes
{
    const bnl::Formatter* m_parent;                              // 0x00
    const char* m_format;                                        // 0x08
    char* m_buffer;                                              // 0x10
    unsigned long long m_bufferSize;                             // 0x18
    unsigned long long m_bufferOffset;                           // 0x20
    Formatter(const char*, const bnl::Formatter&);
    Formatter(const char*, char*, unsigned long long);
    Formatter();
    ~Formatter();
    const bnl::Formatter& operator%(bool) const;
    const bnl::Formatter& operator%(double) const;
    const bnl::Formatter& operator%(unsigned int) const;
    const bnl::Formatter& operator%(unsigned long) const;
    const bnl::Formatter& operator%(unsigned long long) const;
    const bnl::Formatter& operator%(int) const;
    const bnl::Formatter& operator%(long) const;
    const bnl::Formatter& operator%(long long) const;
    const bnl::Formatter& operator%(const char*) const;
    void Put(const char*, unsigned long long) const;
    void Flush() const;
    void NextFormat() const;
    void PutString(const char*) const;
    void PutInt(long long, const char*) const;
    void PutUInt(unsigned long long, const char*) const;
    void PutDouble(double) const;
};

class bnl::HTTPAuthDelegate : blz::atomic_ref_count_base<bnl::HTTPAuthDelegate>   // 0x10 bytes
{
    HTTPAuthDelegate();
    HTTPAuthDelegate(const bnl::HTTPAuthDelegate&);
    bnl::HTTPAuthDelegate& operator=(const bnl::HTTPAuthDelegate&);
    virtual ~HTTPAuthDelegate() = 0;
    virtual bool Match(const char*, unsigned long long) const = 0;   // slot 1
    virtual void Authenticate(bnl::HTTPRequestHeader&) const = 0;   // slot 2
};

class bnl::HTTPChunkedDecoder : bnl::Coder   // 0x128 bytes
{
    char m_buffer[256];                                          // 0x08
    unsigned long long m_bufferOffset;                           // 0x108
    unsigned long long m_chunkSize;                              // 0x110
    unsigned long long m_chunkOffset;                            // 0x118
    bool m_lastChunk;                                            // 0x120
    unsigned int m_crlfCount;                                    // 0x124
    HTTPChunkedDecoder();
    virtual ~HTTPChunkedDecoder();
    virtual bool Process(const void*, unsigned long long&, void*, unsigned long long&, bool);
    virtual bool IsInputComplete() const;
    virtual bool IsOutputComplete() const;
    bool ProcessChunkHeader();
};

class bnl::HTTPFetcher : bnl::Fetcher   // 0x28 bytes
{
    blz::shared_ptr<bnl::HTTPFetcherImpl> m_impl;                // 0x18
    HTTPFetcher();
    virtual ~HTTPFetcher();
    static bnl::FetchError Create(blz::shared_ptr<bnl::Fetcher>&, const bnl::HTTPFetcherParams&);
    blz::shared_ptr<bnl::HTTPFetcher> shared_from_this();
    virtual unsigned long long Fetch(const bnl::FetchRequest&, bnl::FetchSink*, bnl::FetchError&, bnl::Action&&);
    virtual bnl::FetchError Cancel(unsigned long long);
    virtual bool Shutdown(bnl::Action&&);
    virtual void Shutdown();
    virtual const bnl::HTTPFetcherParams& GetParams() const;
};

class bnl::HTTPFetcherConnection : blz::atomic_ref_count_base<bnl::HTTPFetcherConnection>   // 0x10F8 bytes
{
    bnl::HTTPFetcherHost* m_host;                                // 0x10
    bnl::NetworkAddress m_addr;                                  // 0x18
    blz::weak_ptr<bnl::Network> m_net;                           // 0x38
    blz::weak_ptr<bnl::HTTPFetcherImpl> m_impl;                  // 0x48
    blz::shared_ptr<bnl::NetworkConnection> m_conn;              // 0x58
    blz::list<blz::shared_ptr<bnl::HTTPFetcherRequest>,blz::allocator<blz::shared_ptr<bnl::HTTPFetcherRequest> > > m_sendList; // 0x68
    blz::list<blz::shared_ptr<bnl::HTTPFetcherRequest>,blz::allocator<blz::shared_ptr<bnl::HTTPFetcherRequest> > > m_recvList; // 0x80
    blz::embedded_vector<char,2048,blz::allocator<char> > m_sendBuffer; // 0x98
    blz::embedded_vector<char,2048,blz::allocator<char> > m_recvBuffer; // 0x8B0
    unsigned long long m_recvBufferOffset;                       // 0x10C8
    blz::chrono::time_point<blz::chrono::high_resolution_clock,blz::chrono::duration<__int64,blz::ratio<1,1000000000> > > m_time; // 0x10D0
    bool m_connecting;                                           // 0x10D8
    blz::chrono::time_point<blz::chrono::high_resolution_clock,blz::chrono::duration<__int64,blz::ratio<1,1000000000> > > m_connectTime; // 0x10E0
    bool m_closing;                                              // 0x10E8
    unsigned long long m_connId;                                 // 0x10F0
    HTTPFetcherConnection(const bnl::HTTPFetcherConnection&);
    HTTPFetcherConnection(bnl::HTTPFetcherHost*, const blz::weak_ptr<bnl::HTTPFetcherImpl>&, const blz::weak_ptr<bnl::Network>&);
    virtual ~HTTPFetcherConnection();
    void Connect();
    unsigned long long EstimateRemaining(unsigned long long) const;
    bool IsIdle() const;
    bool IsConnecting() const;
    unsigned long long GetUseCount() const;
    unsigned long long GetId() const;
    void SendRequest(blz::shared_ptr<bnl::HTTPFetcherRequest>&&);
    bool Cancel(unsigned long long);
    bool IsSending(const bnl::HTTPFetcherRequest*) const;
    bool IsReceiving(const bnl::HTTPFetcherRequest*) const;
    bool IsClosing(const bnl::HTTPFetcherRequest*) const;
    const blz::chrono::time_point<blz::chrono::high_resolution_clock,blz::chrono::duration<__int64,blz::ratio<1,1000000000> > >& GetConnectTime() const;
    void SendFail(bnl::HTTPFetcherRequest*);
    void RecvFail(bnl::HTTPFetcherRequest*);
    void SendComplete(const bnl::HTTPFetcherRequest*);
    void RecvComplete(bnl::HTTPFetcherRequest*);
    void CancelConnect();
    void SetClosing(const bnl::HTTPFetcherRequest*);
    void SetTime(const blz::chrono::time_point<blz::chrono::high_resolution_clock,blz::chrono::duration<__int64,blz::ratio<1,1000000000> > >&);
    void SetSendBuffer(const void*, unsigned long long);
    unsigned long long GetSendCount() const;
    void SendCommit(unsigned long long);
    bool IsSendComplete() const;
    void* AllocRecv(unsigned long long);
    void RecvCommit(unsigned long long);
    const void* GetRecvData() const;
    unsigned long long GetRecvCount() const;
    void RecvPurge(unsigned long long);
    void RecvDiscard(unsigned long long);
    void WriteStat(blz::basic_ostream<char,blz::char_traits<char> >&, const blz::chrono::time_point<blz::chrono::high_resolution_clock,blz::chrono::duration<__int64,blz::ratio<1,1000000000> > >&) const;
    void Shutdown();
    bnl::NetworkError Close();
    void RecordStatusCode(bnl::HTTPStatusCode);
    void RescheduleSend(blz::list_iterator<blz::shared_ptr<bnl::HTTPFetcherRequest> >);
    void RescheduleRecv(blz::list_iterator<blz::shared_ptr<bnl::HTTPFetcherRequest> >);
    void ConnectComplete(bnl::NetworkError);
    void ConnectFailed(bnl::NetworkError);
    bnl::HTTPFetcherConnection& operator=(const bnl::HTTPFetcherConnection&);
    static blz::atomic<unsigned __int64> s_connIdCounter;
};

struct bnl::HTTPFetcherHost : blz::atomic_ref_count_base<bnl::HTTPFetcherHost>   // 0x168 bytes
{
    bnl::NetworkAddress addr;                                    // 0x10
    bnl::URL host;                                               // 0x30
    unsigned long long tag;                                      // 0x100
    bool proxy;                                                  // 0x108
    blz::list<blz::intrusive_ptr<bnl::HTTPFetcherConnection>,blz::allocator<blz::intrusive_ptr<bnl::HTTPFetcherConnection> > > connections; // 0x110
    blz::list<blz::shared_ptr<bnl::HTTPFetcherRequest>,blz::allocator<blz::shared_ptr<bnl::HTTPFetcherRequest> > > requests; // 0x128
    unsigned long long connectionAttempts;                       // 0x140
    unsigned long long response3XXCount;                         // 0x148
    unsigned long long response4XXCount;                         // 0x150
    unsigned long long response404Count;                         // 0x158
    unsigned long long response5XXCount;                         // 0x160
    HTTPFetcherHost(const bnl::HTTPFetcherHost&);
    HTTPFetcherHost(const bnl::NetworkAddress&, const bnl::URL&, unsigned long long, bool);
    HTTPFetcherHost();
    virtual ~HTTPFetcherHost();
    bnl::HTTPFetcherConnection* Select(unsigned long long, unsigned long long) const;
    bool IsConnecting() const;
    void RescheduleSend(bnl::HTTPFetcherConnection*, blz::list_iterator<blz::shared_ptr<bnl::HTTPFetcherRequest> >);
    void RescheduleRecv(bnl::HTTPFetcherConnection*, blz::list_iterator<blz::shared_ptr<bnl::HTTPFetcherRequest> >);
    void ConnectFailed(bnl::FetchError, const bnl::HTTPFetcherParams*);
    bnl::HTTPFetcherHost& operator=(const bnl::HTTPFetcherHost&);
};

class bnl::HTTPFetcherImpl : blz::enable_shared_from_this<bnl::HTTPFetcherImpl>   // 0x118 bytes
{
    bnl::HTTPFetcherParams m_params;                             // 0x10
    blz::intrusive_ptr<bnl::ActionFreeList<4> > m_fetchFreeList; // 0x80
    blz::intrusive_ptr<bnl::ActionFreeList<2> > m_notifyFreeList; // 0x88
    blz::intrusive_ptr<bnl::ActionFreeList<4> > m_recvHeaderFreeList; // 0x90
    blz::intrusive_ptr<bnl::ActionFreeList<4> > m_recvDataFreeList; // 0x98
    blz::intrusive_ptr<bnl::ActionFreeList<4> > m_sendFreeList;  // 0xA0
    blz::intrusive_ptr<bnl::HTTPFetcherRequestContainer> m_fetchRequestContainer; // 0xA8
    blz::shared_ptr<bnl::Network> m_network;                     // 0xB0
    blz::weak_ptr<bnl::HTTPFetcher> m_fetcher;                   // 0xC0
    blz::list<blz::shared_ptr<bnl::HTTPFetcherRequest>,blz::allocator<blz::shared_ptr<bnl::HTTPFetcherRequest> > > m_nameResolution; // 0xD0
    blz::list<blz::intrusive_ptr<bnl::HTTPFetcherHost>,blz::allocator<blz::intrusive_ptr<bnl::HTTPFetcherHost> > > m_hosts; // 0xE8
    bool m_run;                                                  // 0x100
    unsigned long long m_iteration;                              // 0x108
    blz::thread::id m_dispatcherThreadId;                        // 0x110
    HTTPFetcherImpl(const bnl::HTTPFetcherParams&, const blz::shared_ptr<bnl::HTTPFetcher>&);
    HTTPFetcherImpl(const bnl::HTTPFetcherImpl&);
    bnl::HTTPFetcherImpl& operator=(const bnl::HTTPFetcherImpl&);
    ~HTTPFetcherImpl();
    void Init();
    unsigned long long Fetch(const bnl::FetchRequest&, bnl::FetchSink*, bnl::FetchError&, bnl::Action&&);
    bnl::FetchError Cancel(unsigned long long);
    bool Shutdown(bnl::Action&&);
    void Shutdown();
    const bnl::HTTPFetcherParams& GetParams() const;
    void ResolveComplete(bnl::HTTPFetcherRequest*, bnl::FetchError);
    blz::intrusive_ptr<bnl::HTTPFetcherHost> GetHost(const bnl::NetworkAddress&, const bnl::URL&, unsigned long long, bool);
    static void Run(blz::weak_ptr<bnl::HTTPFetcherImpl>);
    void Run();
    void CreateConnections();
    void ScheduleRequests();
    void Notify();
    static void NewRequest(blz::weak_ptr<bnl::HTTPFetcherImpl>, blz::shared_ptr<bnl::HTTPFetcherRequest>&&);
    void CancelRequest(unsigned long long);
    static void CancelRequest(blz::weak_ptr<bnl::HTTPFetcherImpl>, unsigned long long);
    void Update();
    void UpdateStatFile() const;
    void DoShutdown(bnl::Action&&);
    void DoShutdown();
    static bnl::FetchError MapNetworkError(bnl::NetworkError);
    void AssertDispatcherThread() const;
};

struct bnl::HTTPFetcherParams : bnl::FetcherParams   // 0x70 bytes
{
    bnl::Network* network;                                       // 0x10
    bool enablePipelining;                                       // 0x18
    blz::chrono::duration<__int64,blz::ratio<1,1000000000> > connectionReuseTimeout; // 0x20
    unsigned long long pipeliningDataWindow;                     // 0x28
    unsigned long long pipeliningRequestLimit;                   // 0x30
    blz::chrono::duration<__int64,blz::ratio<1,1000000000> > updateInterval; // 0x38
    blz::chrono::duration<__int64,blz::ratio<1,1000000000> > connectTimeout; // 0x40
    unsigned long long maxConnectionAttempts;                    // 0x48
    const char* statFile;                                        // 0x50
    blz::vector<blz::intrusive_ptr<bnl::HTTPAuthDelegate>,blz::allocator<blz::intrusive_ptr<bnl::HTTPAuthDelegate> > > authDelegates; // 0x58
    HTTPFetcherParams(bnl::HTTPFetcherParams&&);
    HTTPFetcherParams(const bnl::HTTPFetcherParams&);
    HTTPFetcherParams(bnl::Network*);
    HTTPFetcherParams();
    void Init();
    ~HTTPFetcherParams();
    bnl::HTTPFetcherParams& operator=(bnl::HTTPFetcherParams&&);
    bnl::HTTPFetcherParams& operator=(const bnl::HTTPFetcherParams&);
    static const blz::chrono::duration<__int64,blz::ratio<1,1000000000> > DEFAULT_CONNECTION_REUSE_TIMEOUT;
    static const unsigned long long DEFAULT_PIPELINING_DATA_WINDOW;
    static const unsigned long long DEFAULT_PIPELINING_REQUEST_LIMIT;
    static const blz::chrono::duration<__int64,blz::ratio<1,1000000000> > DEFAULT_UPDATE_INTERVAL;
    static const blz::chrono::duration<__int64,blz::ratio<1,1000000000> > DEFAULT_CONNECT_TIMEOUT;
    static const unsigned long long DEFAULT_MAX_CONNECTION_ATTEMPTS;
};

class bnl::HTTPFetcherRequest : blz::enable_shared_from_this<bnl::HTTPFetcherRequest>   // 0x320 bytes
{
    blz::intrusive_ptr<bnl::HTTPFetcherRequestContainer> m_container; // 0x10
    unsigned long long m_id;                                     // 0x18
    blz::weak_ptr<bnl::Network> m_net;                           // 0x20
    blz::weak_ptr<bnl::HTTPFetcherImpl> m_impl;                  // 0x30
    bnl::FetchRequest m_request;                                 // 0x40
    blz::intrusive_ptr<bnl::FetchSink> m_sink;                   // 0x160
    bool m_sinkBeginCalled;                                      // 0x168
    bool m_sinkEndCalled;                                        // 0x169
    bnl::FetchError& m_error;                                    // 0x170
    bnl::Action m_action;                                        // 0x178
    blz::intrusive_ptr<bnl::HTTPFetcherConnection> m_conn;       // 0x180
    bool m_closeConnection;                                      // 0x188
    blz::unique_ptr<bnl::Coder,blz::default_delete<bnl::Coder> > m_coder; // 0x190
    bool m_canceled;                                             // 0x198
    bnl::FetchResource m_redirect;                               // 0x1A0
    bool m_skipBody;                                             // 0x2A8
    bnl::HTTPResponseHeader m_header;                            // 0x2B0
    unsigned long long m_contentOffset;                          // 0x308
    unsigned long long m_contentEnd;                             // 0x310
    bool m_contentInitialized;                                   // 0x318
    HTTPFetcherRequest(bnl::HTTPFetcherRequestContainer*, unsigned long long, const blz::weak_ptr<bnl::HTTPFetcherImpl>&, const blz::shared_ptr<bnl::Network>&, const bnl::FetchRequest&, bnl::FetchSink*, bnl::FetchError&, bnl::Action&&);
    HTTPFetcherRequest(const bnl::HTTPFetcherRequest&);
    bnl::HTTPFetcherRequest& operator=(const bnl::HTTPFetcherRequest&);
    unsigned long long GetId() const;
    const bnl::FetchRequest& GetRequest() const;
    int GetPriority() const;
    const bnl::NetworkAddress& GetAddress() const;
    const char* GetName() const;
    const bnl::URL& GetURL() const;
    unsigned long long GetTag() const;
    void SetConnection(bnl::HTTPFetcherConnection*);
    bnl::HTTPFetcherConnection* GetConnection() const;
    void ClearConnection(bool);
    bool InitAddressFromURL();
    bool IsNameResolutionRequired() const;
    void UpdateConnectionTime();
    unsigned long long EstimateRemaining() const;
    void Cancel();
    void WriteStat(blz::basic_ostream<char,blz::char_traits<char> >&, const char*) const;
    void Resolve();
    void SendRequest();
    void Fail(bnl::FetchError);
    void SendFail(bnl::FetchError);
    void RecvFail(bnl::FetchError);
    void ResolveComplete(bnl::NetworkError, blz::list<bnl::NetworkResolverInfo,blz::allocator<bnl::NetworkResolverInfo> >&&);
    void SendRequestBuffer();
    void SendRequestCont(bnl::NetworkError, unsigned long long, const blz::intrusive_ptr<bnl::HTTPFetcherConnection>&);
    void SendRequestComplete(bnl::NetworkError);
    void RecvResponse();
    void RecvHeader(bool);
    void RecvHeaderCont(bnl::NetworkError, unsigned long long, unsigned long long, const blz::intrusive_ptr<bnl::HTTPFetcherConnection>&);
    void RecvHeaderComplete(bnl::NetworkError, unsigned long long);
    bnl::FetchResource RedirectLocation() const;
    void Redirect();
    void RecvBegin();
    void RecvData();
    void RecvDataCont(bnl::NetworkError, unsigned long long, unsigned long long, const blz::intrusive_ptr<bnl::HTTPFetcherConnection>&);
    void RecvDataComplete(bnl::NetworkError);
    bool RecvProcess();
    ~HTTPFetcherRequest();
    static const unsigned int MAX_REDIRECT_COUNT;
    static const unsigned long long RECV_HEADER_BLOCKSIZE;
    static const unsigned long long RECV_BLOCKSIZE;
};

class bnl::HTTPFetcherRequestContainer : blz::atomic_ref_count_base<bnl::HTTPFetcherRequestContainer>   // 0x168 bytes
{
    bnl::detail::FreeListAllocator m_freeList;                   // 0x10
    blz::list<bnl::HTTPFetcherRequest,bnl::detail::FreeListAllocator::AllocRef<void> > m_list; // 0x148
    HTTPFetcherRequestContainer();
    HTTPFetcherRequestContainer(const bnl::HTTPFetcherRequestContainer&);
    bnl::HTTPFetcherRequestContainer& operator=(const bnl::HTTPFetcherRequestContainer&);
    virtual ~HTTPFetcherRequestContainer();
    static void Delete(bnl::HTTPFetcherRequest*);
};

struct bnl::HTTPFetcherRequestFind   // 0x8 bytes
{
    const bnl::HTTPFetcherRequest* requestPtr;                   // 0x00
    HTTPFetcherRequestFind(const bnl::HTTPFetcherRequest*);
    bool operator()(const blz::shared_ptr<bnl::HTTPFetcherRequest>&) const;
};

struct bnl::HTTPFetcherRequestFindId   // 0x8 bytes
{
    unsigned long long fetchId;                                  // 0x00
    HTTPFetcherRequestFindId(unsigned long long);
    bool operator()(const blz::shared_ptr<bnl::HTTPFetcherRequest>&) const;
};

enum bnl::HTTPMethod : int
{
    HTTP_METHOD_NONE = 0,
    HTTP_METHOD_GET = 1,
    HTTP_METHOD_HEAD = 2,
    HTTP_METHOD_PUT = 3,
    HTTP_METHOD_POST = 4,
    HTTP_METHOD_DELETE = 5,
};

class bnl::HTTPRequestHeader   // 0x128 bytes
{
    char m_fixedBuffer[256];                                     // 0x00
    blz::unique_ptr<char  m_dynamicBuffer[0],blz::default_delete<char [0]> >; // 0x100
    unsigned long long m_dynamicBufferSize;                      // 0x108
    char* m_header;                                              // 0x110
    unsigned long long m_headerSize;                             // 0x118
    bool m_closed;                                               // 0x120
    HTTPRequestHeader(const char*, const bnl::URL&, bool, const char*);
    HTTPRequestHeader();
    HTTPRequestHeader(const bnl::HTTPRequestHeader&);
    bnl::HTTPRequestHeader& operator=(const bnl::HTTPRequestHeader&);
    void Init(const char*, const bnl::URL&, bool, const char*);
    char* Add(unsigned long long);
    void Add(const char*, const char*);
    void AddRange(unsigned long long, unsigned long long);
    void AddRange(unsigned long long);
    const char* GetHeader(unsigned long long&);
    const char* GetIncompleteHeader(unsigned long long&) const;
    void Clear();
    ~HTTPRequestHeader();
    static const unsigned long long FIXED_BUFFER_SIZE;
};

class bnl::HTTPResponseHeader   // 0x58 bytes
{
    blz::unique_ptr<char  m_header[0],blz::default_delete<char [0]> >; // 0x00
    unsigned long long m_headerSize;                             // 0x08
    unsigned int m_version[2];                                   // 0x10
    bnl::HTTPStatusCode m_statusCode;                            // 0x18
    bnl::HTTPTransferCoding m_transferCodings[4];                // 0x1C
    unsigned long long m_numTransferCodings;                     // 0x30
    unsigned long long m_contentLength;                          // 0x38
    unsigned long long m_contentOffset;                          // 0x40
    unsigned long long m_resourceLength;                         // 0x48
    bool m_isHead;                                               // 0x50
    HTTPResponseHeader(const void*, unsigned long long, bool);
    HTTPResponseHeader(bnl::HTTPResponseHeader&&);
    HTTPResponseHeader(const bnl::HTTPResponseHeader&);
    HTTPResponseHeader();
    bnl::HTTPResponseHeader& operator=(bnl::HTTPResponseHeader&&);
    bnl::HTTPResponseHeader& operator=(const bnl::HTTPResponseHeader&);
    static int Scan(const void*, unsigned long long);
    const unsigned int* GetVersion() const;
    const bnl::HTTPTransferCoding* GetTransferCoding(unsigned long long&) const;
    bnl::HTTPStatusCode GetStatusCode() const;
    bool IsValid() const;
    unsigned long long GetContentLength() const;
    unsigned long long GetContentOffset() const;
    unsigned long long GetResourceLength() const;
    bool HaveResourceLength() const;
    const char* GetField(const char*, unsigned long long) const;
    void Clear();
    void Parse();
    void SplitLines();
    static unsigned long long ParseStatus(const void*, unsigned long long, unsigned int[2]&, bnl::HTTPStatusCode&);
    static bool ParseTransferCodings(const char*, bnl::HTTPTransferCoding[4]&, unsigned long long&);
    static bool ParseContentRange(const char*, unsigned long long&, unsigned long long&, unsigned long long&);
    ~HTTPResponseHeader();
    static const unsigned long long UNKNOWN_LENGTH;
};

enum bnl::HTTPStatusCode : int
{
    HTTP_NONE = 0,
    HTTP_100_Continue = 100,
    HTTP_200_OK = 200,
    HTTP_204_No_Content = 204,
    HTTP_206_Partial_Content = 206,
    HTTP_300_Multiple_Choices = 300,
    HTTP_301_Moved_Permanently = 301,
    HTTP_302_Found = 302,
    HTTP_303_See_Other = 303,
    HTTP_304_Not_Modified = 304,
    HTTP_305_Use_Proxy = 305,
    HTTP_307_Temporary_Redirect = 307,
    HTTP_400_Bad_Request = 400,
    HTTP_401_Unauthorized = 401,
    HTTP_403_Forbidden = 403,
    HTTP_404_Not_Found = 404,
    HTTP_416_Request_Range_Not_Satisfiable = 416,
    HTTP_500_Internal_Server_Error = 500,
    HTTP_502_Bad_Gateway = 502,
    HTTP_503_Service_Unavailable = 503,
    HTTP_504_Gateway_Timeout = 504,
    HTTP_505_HTTP_Version_Not_Supported = 505,
};

enum bnl::HTTPTransferCoding : int
{
    HTTP_TRANSFER_UNKNOWN = 0,
    HTTP_TRANSFER_CHUNKED = 1,
    HTTP_TRANSFER_IDENTITY = 2,
    HTTP_TRANSFER_GZIP = 3,
    HTTP_TRANSFER_COMPRESS = 4,
    HTTP_TRANSFER_DEFLATE = 5,
};

class bnl::IStandardCountermeasure   // 0x8 bytes
{
    virtual ~IStandardCountermeasure();   // slot 0
    virtual void OnBadProxyCacheDetection(const blz::string&) = 0;   // slot 1
    IStandardCountermeasure(const bnl::IStandardCountermeasure&);
    IStandardCountermeasure();
    bnl::IStandardCountermeasure& operator=(const bnl::IStandardCountermeasure&);
};

// one of 73 instances
struct bnl::IsExplicitNewDelete<dist::internal::PSVField<tact::FlavorInfoEntry,blz::string >,void>   // 0x1 bytes
{

};

class bnl::MD5   // 0x58 bytes
{
    unsigned long long m_size;                                   // 0x00
    unsigned int m_digest[4];                                    // 0x08
    unsigned char m_block[64];                                   // 0x18
    void Prepare();
    void Process(const char*);
    void Process(const void*, unsigned long long);
    void Finish(unsigned char[16]&);
    static void Hash(unsigned char[16]&, const char*);
    static void Hash(unsigned char[16]&, const void*, unsigned long long);
    void ProcessBlock(const unsigned char*);
};

class bnl::MutexLock   // 0x38 bytes
{
    unsigned int m_flags;                                        // 0x00
    unsigned int m_pid;                                          // 0x04
    unsigned long long m_lockCount;                              // 0x08
    blz::thread::id m_owner;                                     // 0x10
    blz::mutex m_mutex;                                          // 0x18
    blz::condition_variable m_cond;                              // 0x20
    void* m_handle;                                              // 0x28
    bool m_initialOwner;                                         // 0x30
    bool m_abandoned;                                            // 0x31
    int m_error;                                                 // 0x34
    MutexLock(const char*, bnl::MutexLock::DeferLockTag, unsigned int);
    MutexLock(const char*, bnl::MutexLock::AcquireLockTag, unsigned int);
    MutexLock();
    MutexLock(bnl::MutexLock&&);
    MutexLock(const bnl::MutexLock&);
    bnl::MutexLock& operator=(bnl::MutexLock&&);
    bnl::MutexLock& operator=(const bnl::MutexLock&);
    ~MutexLock();
    bool IsInitialOwner() const;
    bool IsLocked() const;
    bool IsValid() const;
    bool IsAbandoned() const;
    int GetError() const;
    bool Lock();
    bool TryLock();
    bool Unlock();
    void Release();
    static const bnl::MutexLock::AcquireLockTag AcquireLock;
    static const bnl::MutexLock::DeferLockTag DeferLock;
};

struct bnl::MutexLock::AcquireLockTag   // 0x1 bytes
{
    AcquireLockTag();
};

struct bnl::MutexLock::DeferLockTag   // 0x1 bytes
{
    DeferLockTag();
};

enum bnl::MutexLock::Flags : int
{
    ENABLE_INITIAL_OWNER = 1,
    ENABLE_ABANDONMENT = 2,
};

class bnl::Network : blz::enable_shared_from_this<bnl::Network>   // 0x18 bytes
{
    Network();
    Network(const bnl::Network&);
    bnl::Network& operator=(const bnl::Network&);
    virtual ~Network();   // slot 0
    virtual bnl::NetworkError CreateConnection(blz::shared_ptr<bnl::NetworkConnection>&, const bnl::NetworkAddress&, const char*) = 0;   // slot 1
    virtual bnl::NetworkError CreateAcceptor(blz::shared_ptr<bnl::NetworkAcceptor>&, const bnl::NetworkAddress&, const char*) = 0;   // slot 2
    virtual bnl::Dispatcher* GetDispatcher() = 0;   // slot 3
    virtual bnl::NetworkResolver* GetResolver() = 0;   // slot 4
    virtual bnl::TimerService* GetTimerService() = 0;   // slot 5
    virtual void Shutdown() = 0;   // slot 6
    virtual void ShutdownWait() = 0;   // slot 7
    virtual bnl::NetworkError SetThroughputLimit(unsigned long long, unsigned long long);   // slot 8
    virtual void ClearThroughputLimit(unsigned long long);   // slot 9
    static bnl::NetworkError Create(blz::shared_ptr<bnl::Network>&, const bnl::NetworkParams&);
};

class bnl::NetworkAcceptor : blz::enable_shared_from_this<bnl::NetworkAcceptor>   // 0x38 bytes
{
    bnl::NetworkAddress m_addr;                                  // 0x18
    NetworkAcceptor(const bnl::NetworkAddress&);
    NetworkAcceptor(const bnl::NetworkAcceptor&);
    NetworkAcceptor();
    bnl::NetworkAcceptor& operator=(const bnl::NetworkAcceptor&);
    virtual ~NetworkAcceptor();   // slot 0
    virtual bnl::NetworkError Listen();   // slot 1
    virtual void Accept(blz::shared_ptr<bnl::NetworkConnection>&, bnl::NetworkError&, bnl::Action&&) = 0;   // slot 2
    const bnl::NetworkAddress& GetAddress() const;
};

struct bnl::NetworkAddress   // 0x1C bytes
{
    bnl::NetworkAddressFamily family;                            // 0x00
    unsigned char address[16];                                   // 0x04
    unsigned int port;                                           // 0x14
    unsigned int scope;                                          // 0x18
    static bnl::NetworkAddress FromString(const char*);
    const char* ToString(char*, unsigned long long) const;
    unsigned long long Size() const;
    bnl::NetworkAddress WithoutPort() const;
    NetworkAddress(bnl::NetworkAddressFamily, const void*, unsigned int, unsigned int);
    NetworkAddress();
    bool operator bool() const;
    bool operator==(const bnl::NetworkAddress&) const;
    bool operator<(const bnl::NetworkAddress&) const;
    bool operator!=(const bnl::NetworkAddress&) const;
    bool operator>(const bnl::NetworkAddress&) const;
    bool operator<=(const bnl::NetworkAddress&) const;
    bool operator>=(const bnl::NetworkAddress&) const;
    static const unsigned long long MAX_ADDRESS_SIZE;
};

enum bnl::NetworkAddressFamily : int
{
    NET_ADDR_NONE = 0,
    NET_ADDR_INET4 = 1,
    NET_ADDR_INET6 = 2,
};

class bnl::NetworkBuffer   // 0x6020 bytes
{
    unsigned char m_buffer[24576];                               // 0x00
    blz::unique_ptr<unsigned char  m_dynamicBuffer[0],blz::default_delete<unsigned char [0]> >; // 0x6000
    unsigned long long m_dynamicBufferSize;                      // 0x6008
    blz::unique_ptr<unsigned char  m_prevDynamicBuffer[0],blz::default_delete<unsigned char [0]> >; // 0x6010
    unsigned long long m_size;                                   // 0x6018
    NetworkBuffer(bnl::NetworkBuffer&&);
    NetworkBuffer();
    NetworkBuffer(const bnl::NetworkBuffer&);
    bnl::NetworkBuffer& operator=(bnl::NetworkBuffer&&);
    bnl::NetworkBuffer& operator=(const bnl::NetworkBuffer&);
    const void* Data() const;
    void* Data();
    unsigned long long Size() const;
    void Reserve(unsigned long long);
    unsigned long long BufferSize() const;
    void* AppendData();
    unsigned long long AppendSize();
    void Append(unsigned long long);
    void Append(const void*, unsigned long long);
    void Shift(unsigned long long);
    ~NetworkBuffer();
    static const unsigned long long c_bufferSize;
};

class bnl::NetworkConnection : blz::enable_shared_from_this<bnl::NetworkConnection>   // 0x60 bytes
{
    bnl::NetworkAddress m_addr;                                  // 0x18
    blz::string m_name; // 0x38
    NetworkConnection(const bnl::NetworkAddress&, const char*);
    NetworkConnection(const bnl::NetworkConnection&);
    NetworkConnection();
    bnl::NetworkConnection& operator=(const bnl::NetworkConnection&);
    virtual ~NetworkConnection();   // slot 0
    virtual void Connect(bnl::NetworkError&, bnl::Action&&) = 0;   // slot 1
    virtual void Recv(void*, unsigned long long&, bnl::NetworkError&, bnl::Action&&) = 0;   // slot 2
    void RecvAll(void*, unsigned long long&, bnl::NetworkError&, bnl::Action&&);
    virtual void Send(const void*, unsigned long long&, bnl::NetworkError&, bnl::Action&&) = 0;   // slot 3
    virtual bnl::NetworkError ShutdownRead() = 0;   // slot 4
    virtual bnl::NetworkError ShutdownWrite() = 0;   // slot 5
    virtual bnl::NetworkError Shutdown() = 0;   // slot 6
    virtual bnl::NetworkError Close() = 0;   // slot 7
    virtual void SetTag(unsigned long long);   // slot 8
    const bnl::NetworkAddress& GetAddress() const;
    const char* GetName() const;
};

enum bnl::NetworkError : int
{
    NET_OK = 0,
    NET_CANCELED = 1,
    NET_ERR_FAILURE = 2,
    NET_ERR_NOT_CONNECTED = 3,
    NET_ERR_CONNECTED = 4,
    NET_ERR_NOT_IMPLEMENTED = 5,
    NET_ERR_INVALID_ARGUMENT = 6,
    NET_ERR_INSUFFICIENT_CAPACITY = 7,
    NET_ERR_ACCESS_DENIED = 8,
    NET_ERR_CONNECTION_REFUSED = 9,
    NET_ERR_CONNECTION_RESET = 10,
    NET_ERR_CONNECTION_ABORTED = 11,
    NET_ERR_CONNECTION_TIMED_OUT = 12,
    NET_ERR_UNREACHABLE = 13,
    NET_ERR_PROTOCOL = 14,
    NET_ERR_IN_PROGRESS = 15,
    NET_ERR_WOULD_BLOCK = 16,
    NET_ERR_NOT_FOUND = 17,
    NET_ERR_ADDRESS = 18,
};

class bnl::NetworkFilter : blz::atomic_ref_count_base<bnl::NetworkFilter>   // 0x10 bytes
{
    NetworkFilter();
    NetworkFilter(const bnl::NetworkFilter&);
    bnl::NetworkFilter& operator=(const bnl::NetworkFilter&);
    virtual ~NetworkFilter();
    virtual const void* SendData() const = 0;   // slot 1
    virtual unsigned long long SendSize() const = 0;   // slot 2
    virtual void SendConfirm(unsigned long long) = 0;   // slot 3
    virtual void* RecvData() const = 0;   // slot 4
    virtual unsigned long long RecvSize() const = 0;   // slot 5
    virtual bnl::NetworkError RecvConfirm(unsigned long long) = 0;   // slot 6
    virtual bnl::NetworkFilter::State GetState() const = 0;   // slot 7
    virtual bnl::NetworkError GetError() const = 0;   // slot 8
    virtual bnl::NetworkError Read(void*, unsigned long long&) = 0;   // slot 9
    virtual bnl::NetworkError Write(const void*, unsigned long long&) = 0;   // slot 10
};

enum bnl::NetworkFilter::State : int
{
    neutral = 0,
    recv = 1,
    send = 2,
    error = 3,
};

struct bnl::NetworkParams   // 0x1 bytes
{

};

class bnl::NetworkResolver : blz::enable_shared_from_this<bnl::NetworkResolver>   // 0x18 bytes
{
    NetworkResolver();
    NetworkResolver(const bnl::NetworkResolver&);
    bnl::NetworkResolver& operator=(const bnl::NetworkResolver&);
    virtual ~NetworkResolver();   // slot 0
    virtual void SetDispatcher(const blz::shared_ptr<bnl::Dispatcher>&) = 0;   // slot 1
    virtual void Resolve(const bnl::NetworkResolverRequest&, blz::list<bnl::NetworkResolverInfo,blz::allocator<bnl::NetworkResolverInfo> >&, bnl::NetworkError&, bnl::Action&&) = 0;   // slot 2
    virtual void Shutdown() = 0;   // slot 3
    virtual void ShutdownWait() = 0;   // slot 4
};

struct bnl::NetworkResolverInfo   // 0x48 bytes
{
    bnl::NetworkAddress address;                                 // 0x00
    blz::string canonicalName; // 0x20
    NetworkResolverInfo(bnl::NetworkResolverInfo&&);
    NetworkResolverInfo(const bnl::NetworkResolverInfo&);
    NetworkResolverInfo(const bnl::NetworkAddress&, blz::string&&);
    NetworkResolverInfo(const bnl::NetworkAddress&, const blz::string&);
    NetworkResolverInfo();
    ~NetworkResolverInfo();
    bnl::NetworkResolverInfo& operator=(bnl::NetworkResolverInfo&&);
    bnl::NetworkResolverInfo& operator=(const bnl::NetworkResolverInfo&);
};

struct bnl::NetworkResolverRequest   // 0x58 bytes
{
    bnl::NetworkAddressFamily family;                            // 0x00
    blz::string name; // 0x08
    blz::string service; // 0x30
    NetworkResolverRequest(bnl::NetworkResolverRequest&&);
    NetworkResolverRequest(const bnl::NetworkResolverRequest&);
    NetworkResolverRequest(const blz::string&, const blz::string&);
    NetworkResolverRequest(bnl::NetworkAddressFamily, const blz::string&, const blz::string&);
    NetworkResolverRequest();
    ~NetworkResolverRequest();
    bnl::NetworkResolverRequest& operator=(bnl::NetworkResolverRequest&&);
    bnl::NetworkResolverRequest& operator=(const bnl::NetworkResolverRequest&);
};

class bnl::OSXSyncProxyInfoService : bnl::SyncProxyInfoService   // 0x20 bytes
{
    blz::unique_ptr<bnl::OSXSyncProxyInfoServiceImpl,blz::default_delete<bnl::OSXSyncProxyInfoServiceImpl> > m_impl; // 0x18
    OSXSyncProxyInfoService(blz::unique_ptr<bnl::OSXSyncProxyInfoServiceImpl,blz::default_delete<bnl::OSXSyncProxyInfoServiceImpl> >&&);
    OSXSyncProxyInfoService(const bnl::OSXSyncProxyInfoService&);
    bnl::OSXSyncProxyInfoService& operator=(const bnl::OSXSyncProxyInfoService&);
    virtual ~OSXSyncProxyInfoService();
    blz::shared_ptr<bnl::OSXSyncProxyInfoService> shared_from_this();
    virtual bnl::FetchError GetProxyInfo(const bnl::ProxyRequest&, bnl::ProxyInfo&);
    static bnl::FetchError Create(blz::shared_ptr<bnl::SyncProxyInfoService>&, const bnl::SyncProxyInfoServiceParams&);
};

struct bnl::ProxyInfo   // 0x1B8 bytes
{
    bnl::URL url;                                                // 0x00
    bnl::URL autoconfig;                                         // 0xD0
    blz::list<bnl::NetworkAddress,blz::allocator<bnl::NetworkAddress> > proxies; // 0x1A0
    ProxyInfo(bnl::ProxyInfo&&);
    ProxyInfo(const bnl::ProxyInfo&);
    ProxyInfo();
    ~ProxyInfo();
    bnl::ProxyInfo& operator=(bnl::ProxyInfo&&);
    bnl::ProxyInfo& operator=(const bnl::ProxyInfo&);
};

class bnl::ProxyInfoService : blz::enable_shared_from_this<bnl::ProxyInfoService>   // 0x18 bytes
{
    ProxyInfoService();
    ProxyInfoService(const bnl::ProxyInfoService&);
    bnl::ProxyInfoService& operator=(const bnl::ProxyInfoService&);
    virtual ~ProxyInfoService();   // slot 0
    virtual void GetProxyInfo(const bnl::ProxyRequest&, bnl::ProxyInfo&, bnl::FetchError&, bnl::Action&&) = 0;   // slot 1
    virtual void Shutdown() = 0;   // slot 2
    virtual void ShutdownWait() = 0;   // slot 3
    static bnl::FetchError Create(blz::shared_ptr<bnl::ProxyInfoService>&, const bnl::ProxyInfoServiceParams&);
};

struct bnl::ProxyInfoServiceParams   // 0x10 bytes
{
    bnl::Network* network;                                       // 0x00
    bnl::Fetcher* fetcher;                                       // 0x08
    ProxyInfoServiceParams();
};

struct bnl::ProxyRequest   // 0xD8 bytes
{
    bnl::URL url;                                                // 0x00
    unsigned int flags;                                          // 0xD0
    ProxyRequest(bnl::ProxyRequest&&);
    ProxyRequest(const bnl::ProxyRequest&);
    ProxyRequest();
    ~ProxyRequest();
    bnl::ProxyRequest& operator=(bnl::ProxyRequest&&);
    bnl::ProxyRequest& operator=(const bnl::ProxyRequest&);
};

// one of 3 instances
class bnl::RefCountBase<tact::IFile,bnl::RefCountOperatorDelete<tact::IFile> > : bnl::RefCountOperatorDelete<tact::IFile>   // 0x4 bytes
{
    blz::atomic<unsigned int> m_refCount;                        // 0x00
    RefCountBase(const bnl::RefCountOperatorDelete<tact::IFile>&);
    RefCountBase(bnl::RefCountOperatorDelete<tact::IFile>&&);
    RefCountBase();
};

// one of 3 instances
struct bnl::RefCountOperatorDelete<tact::IFile>   // 0x1 bytes
{
    RefCountOperatorDelete();
    void operator()(tact::IFile*) const;
};

class bnl::ScopedFileHandle   // 0x8 bytes
{
    void* m_handle;                                              // 0x00
    ScopedFileHandle(bnl::ScopedFileHandle&&);
    ScopedFileHandle(void*);
    ScopedFileHandle();
    ScopedFileHandle(const bnl::ScopedFileHandle&);
    bnl::ScopedFileHandle& operator=(void*);
    bnl::ScopedFileHandle& operator=(bnl::ScopedFileHandle&&);
    bnl::ScopedFileHandle& operator=(const bnl::ScopedFileHandle&);
    ~ScopedFileHandle();
    void* operator void *() const;
    int Close();
    void* Release();
};

class bnl::SelectSocketPollSet : bnl::SocketPollSet   // 0x60 bytes
{
    long long m_pipe[2];                                         // 0x10
    blz::mutex m_mutex;                                          // 0x20
    blz::vector<blz::tuple<__int64,unsigned int>,blz::allocator<blz::tuple<__int64,unsigned int> > > m_set; // 0x28
    blz::vector<bnl::SocketPollEvent,blz::allocator<bnl::SocketPollEvent> > m_events; // 0x40
    bool m_notify;                                               // 0x58
    bool m_polling;                                              // 0x59
    SelectSocketPollSet();
    SelectSocketPollSet(const bnl::SelectSocketPollSet&);
    bnl::SelectSocketPollSet& operator=(const bnl::SelectSocketPollSet&);
    virtual ~SelectSocketPollSet();
    virtual bnl::NetworkError Add(long long, unsigned int);
    virtual bnl::NetworkError Remove(long long, unsigned int);
    virtual bnl::NetworkError Poll(const bnl::SocketPollEvent*&, unsigned long long&, const blz::chrono::duration<__int64,blz::ratio<1,1000000000> >&);
    virtual void Notify();
    bnl::NetworkError InitPipe();
    void ClosePipe();
    bnl::NetworkError DrainPipe();
};

enum bnl::ShmemError : int
{
    SHMEM_SUCCESS = 0,
    SHMEM_FAILURE = 1,
    SHMEM_INVALID_DRIVE_TYPE = 2,
    SHMEM_INVALID_ARGUMENT = 3,
    SHMEM_TIMEOUT = 4,
    SHMEM_ACCESS_DENIED = 5,
    SHMEM_DISK_FULL = 6,
    SHMEM_NOT_FOUND = 7,
    SHMEM_EXISTS = 8,
    SHMEM_BAD_DATA = 9,
    SHMEM_UNSUPPORTED_VERSION = 10,
    SHMEM_CAPACITY_EXCEEDED = 11,
    SHMEM_SEQN_CHANGED = 12,
};

class bnl::ShmemFile   // 0x38 bytes
{
    bnl::ShmemFileParams m_params;                               // 0x00
    void* m_file;                                                // 0x18
    void* m_mapping;                                             // 0x20
    void* m_data;                                                // 0x28
    unsigned long long m_size;                                   // 0x30
    ShmemFile(const bnl::ShmemFileParams&);
    ~ShmemFile();
    bnl::ShmemError Bind(const char*);
    bnl::ShmemError Bind(const char*, blz::function<void __cdecl(void *,unsigned __int64)>&&, unsigned int);
    void Release();
    unsigned long long GetSize() const;
    void* GetData() const;
    bnl::ShmemError Sync();
    bnl::ShmemError Sync(void*, unsigned long long);
    bnl::ShmemError Sync(unsigned long long, unsigned long long);
    static bool IsValidDriveType(bnl::DriveType);
    void SetInitialSize(unsigned long long);
};

enum bnl::ShmemFile::BindFlags : int
{
    BIND_DEFAULT = 0,
    BIND_INIT_ONLY = 1,
    BIND_INIT_ZERO = 2,
    BIND_NO_INIT = 4,
};

struct bnl::ShmemFileParams   // 0x18 bytes
{
    unsigned long long initialSize;                              // 0x00
    blz::chrono::duration<__int64,blz::ratio<1,1000> > timeout;  // 0x08
    bool checkDriveType;                                         // 0x10
    bool persistent;                                             // 0x11
    ShmemFileParams(unsigned long long, const blz::chrono::duration<__int64,blz::ratio<1,1000> >&, bool, bool);
    static const blz::chrono::duration<__int64,blz::ratio<1,1000> > DEFAULT_TIMEOUT;
    static const unsigned long long DEFAULT_INITIAL_SIZE;
    static const bool DEFAULT_CHECK_DRIVE_TYPE;
    static const bool DEFAULT_PERSISTENT;
};

class bnl::SimpleNetworkResolver : bnl::NetworkResolver   // 0x50 bytes
{
    blz::shared_ptr<bnl::Dispatcher> m_threadDispatcher;         // 0x18
    blz::weak_ptr<bnl::Dispatcher> m_dispatcher;                 // 0x28
    blz::thread m_thread;                                        // 0x38
    SimpleNetworkResolver();
    virtual ~SimpleNetworkResolver();
    blz::shared_ptr<bnl::SimpleNetworkResolver> shared_from_this();
    virtual void SetDispatcher(const blz::shared_ptr<bnl::Dispatcher>&);
    virtual void Resolve(const bnl::NetworkResolverRequest&, blz::list<bnl::NetworkResolverInfo,blz::allocator<bnl::NetworkResolverInfo> >&, bnl::NetworkError&, bnl::Action&&);
    virtual void Shutdown();
    virtual void ShutdownWait();
    static bnl::NetworkError Create(blz::shared_ptr<bnl::NetworkResolver>&, const bnl::SimpleNetworkResolverParams&);
    bnl::NetworkError SyncResolve(const bnl::NetworkResolverRequest&, blz::list<bnl::NetworkResolverInfo,blz::allocator<bnl::NetworkResolverInfo> >&);
    static bnl::NetworkError SyncResolve(const blz::weak_ptr<bnl::SimpleNetworkResolver>&, const bnl::NetworkResolverRequest&, blz::list<bnl::NetworkResolverInfo,blz::allocator<bnl::NetworkResolverInfo> >&);
};

struct bnl::SimpleNetworkResolverParams   // 0x1 bytes
{

};

enum bnl::SocketEvent : int
{
    NET_SOCKET_EVENT_NONE = 0,
    NET_SOCKET_EVENT_RECV = 1,
    NET_SOCKET_EVENT_SEND = 2,
    NET_SOCKET_EVENT_ERROR = 4,
    NET_SOCKET_EVENT_ALL = 7,
};

class bnl::SocketNetwork : bnl::BasicSocketNetwork   // 0x18 bytes
{
    SocketNetwork();
    SocketNetwork(const bnl::SocketNetwork&);
    bnl::SocketNetwork& operator=(const bnl::SocketNetwork&);
    virtual ~SocketNetwork();
    blz::shared_ptr<bnl::SocketNetwork> shared_from_this();
    virtual bnl::NetworkError SetBlocking(long long, bool) = 0;   // slot 13
    virtual bnl::NetworkError GetError(long long) = 0;   // slot 14
    virtual bnl::NetworkError CreatePollSet(blz::intrusive_ptr<bnl::SocketPollSet>&) = 0;   // slot 15
    static bnl::NetworkError Create(blz::shared_ptr<bnl::SocketNetwork>&, const bnl::SocketNetworkParams&);
};

struct bnl::SocketNetworkParams   // 0x1 bytes
{

};

struct bnl::SocketPollEvent   // 0x10 bytes
{
    long long socket;                                            // 0x00
    unsigned int events;                                         // 0x08
    SocketPollEvent(long long, unsigned int);
    SocketPollEvent();
};

class bnl::SocketPollSet : blz::atomic_ref_count_base<bnl::SocketPollSet>   // 0x10 bytes
{
    SocketPollSet();
    SocketPollSet(const bnl::SocketPollSet&);
    bnl::SocketPollSet& operator=(const bnl::SocketPollSet&);
    virtual ~SocketPollSet();
    virtual bnl::NetworkError Add(long long, unsigned int) = 0;   // slot 1
    virtual bnl::NetworkError Remove(long long, unsigned int) = 0;   // slot 2
    bnl::NetworkError Poll(const bnl::SocketPollEvent*&, unsigned long long&);
    virtual bnl::NetworkError Poll(const bnl::SocketPollEvent*&, unsigned long long&, const blz::chrono::duration<__int64,blz::ratio<1,1000000000> >&) = 0;   // slot 3
    virtual void Notify() = 0;   // slot 4
};

enum bnl::SocketShutdownMode : int
{
    NET_SOCKET_SHUTDOWN_READ = 0,
    NET_SOCKET_SHUTDOWN_WRITE = 1,
    NET_SOCKET_SHUTDOWN_READ_WRITE = 2,
};

class bnl::SocketsResources   // 0x1 bytes
{
    bool m_initialized;                                          // 0x00
    SocketsResources();
    ~SocketsResources();
    bool IsValid() const;
};

class bnl::StandardDispatcher : bnl::Dispatcher   // 0x50 bytes
{
    blz::deque<bnl::Action,blz::allocator<bnl::Action> > m_queue; // 0x18
    blz::mutex m_mutex;                                          // 0x38
    blz::condition_variable m_cond;                              // 0x40
    bool m_shutdown;                                             // 0x48
    bool m_shutdownComplete;                                     // 0x49
    StandardDispatcher();
    virtual ~StandardDispatcher();
    virtual bool RunOne();
    virtual bool RunNext();
    virtual void Shutdown();
    virtual void ShutdownWait();
    virtual bool Post(bnl::Action&&);
};

class bnl::StandardDownloadServerSet : bnl::DownloadServerSet   // 0x140 bytes
{
    blz::mutex m_mutex;                                          // 0x18
    blz::string m_name; // 0x20
    blz::embedded_vector<blz::intrusive_ptr<bnl::detail::DlServerInfo>,4,blz::allocator<blz::intrusive_ptr<bnl::detail::DlServerInfo> > > m_servers; // 0x48
    unsigned long long m_serverInitActive;                       // 0x80
    blz::weak_ptr<bnl::StandardDownloaderImpl> m_impl;           // 0x88
    blz::weak_ptr<bnl::Dispatcher> m_dispatcher;                 // 0x98
    blz::weak_ptr<bnl::ProxyInfoService> m_proxyService;         // 0xA8
    blz::weak_ptr<bnl::NetworkResolver> m_resolver;              // 0xB8
    unsigned long long m_minUnpenalizedHosts;                    // 0xC8
    unsigned long long m_maxConcurrentDownload;                  // 0xD0
    unsigned long long m_maxFetchOperationsPerHost;              // 0xD8
    blz::chrono::duration<__int64,blz::ratio<1,1000000000> > m_hostThroughputResetTime; // 0xE0
    bnl::DownloadPenaltyParams m_penaltyParams;                  // 0xE8
    bool m_disableThroughputProbes;                              // 0x100
    bnl::detail::DownloadThroughput m_throughput;                // 0x108
    blz::chrono::time_point<blz::chrono::high_resolution_clock,blz::chrono::duration<__int64,blz::ratio<1,1000000000> > > m_throughputTime; // 0x128
    blz::mutex m_throughputMutex;                                // 0x130
    unsigned long long m_throughputCount;                        // 0x138
    StandardDownloadServerSet(const bnl::StandardDownloadServerSetParams&);
    StandardDownloadServerSet(const bnl::StandardDownloadServerSet&);
    bnl::StandardDownloadServerSet& operator=(const bnl::StandardDownloadServerSet&);
    virtual ~StandardDownloadServerSet();
    blz::shared_ptr<bnl::StandardDownloadServerSet> shared_from_this();
    virtual bnl::DownloadError Add(const bnl::DownloadServerInfo&, unsigned long long&, bnl::DownloadError&, bnl::Action&&);
    virtual const char* GetName() const;
    bnl::DownloadError Select(const bnl::DownloadRequest&, const blz::chrono::time_point<blz::chrono::high_resolution_clock,blz::chrono::duration<__int64,blz::ratio<1,1000000000> > >&, bnl::detail::DlServerHost**, unsigned long long&, unsigned long long&, unsigned long long, bool, const bnl::detail::DlServerHost* const*, unsigned long long);
    void UpdateThroughput(unsigned long long, const blz::chrono::time_point<blz::chrono::high_resolution_clock,blz::chrono::duration<__int64,blz::ratio<1,1000000000> > >&) const;
    bool IsComplete() const;
    unsigned long long GetNumServers() const;
    unsigned long long GetNumFallbackServers() const;
    unsigned long long GetNumHosts() const;
    bnl::detail::DownloadThroughput& GetThroughput() const;
    void GetServers(blz::embedded_vector<blz::intrusive_ptr<bnl::detail::DlServerInfo>,4,blz::allocator<blz::intrusive_ptr<bnl::detail::DlServerInfo> > >&) const;
    void UpdateHosts(bool, bool);
    blz::unique_lock<blz::mutex> LockThroughput() const;
    double HostScore(bnl::detail::DlServerHost*, const blz::chrono::time_point<blz::chrono::high_resolution_clock,blz::chrono::duration<__int64,blz::ratio<1,1000000000> > >&, const bnl::DownloadPenaltyParams&, bool) const;
    void SelectBestHost(bnl::StandardDownloadServerSet::SelectResult&, const bnl::DownloadRequest&, const blz::embedded_vector<blz::intrusive_ptr<bnl::detail::DlServerInfo>,4,blz::allocator<blz::intrusive_ptr<bnl::detail::DlServerInfo> > >&, int, const blz::chrono::time_point<blz::chrono::high_resolution_clock,blz::chrono::duration<__int64,blz::ratio<1,1000000000> > >&, const bnl::detail::DlServerHost* const*, unsigned long long, bool) const;
    void ShuffleByServer(blz::embedded_vector<bnl::detail::DlServerHost *,8,blz::allocator<bnl::detail::DlServerHost *> >&, const bnl::detail::DlServerHost*) const;
    void ReportRetryRequestInFallback(const bnl::DownloadRequest&);
    static const unsigned long long AGGRESSIVE_DISCOVERY_NUM_HOSTS;
    static const unsigned long long REGULAR_DISCOVERY_NUM_HOSTS;
};

struct bnl::StandardDownloadServerSet::SelectResult   // 0x88 bytes
{
    int priority;                                                // 0x00
    unsigned long long numHostsWithThroughputInfo;               // 0x08
    blz::embedded_vector<bnl::detail::DlServerHost *,8,blz::allocator<bnl::detail::DlServerHost *> > hostsWithoutThroughputInfo; // 0x10
    unsigned long long numHostsBusy;                             // 0x68
    unsigned long long numHostsPenalized;                        // 0x70
    bnl::detail::DlServerHost* bestHost;                         // 0x78
    double bestHostScore;                                        // 0x80
    SelectResult(bnl::StandardDownloadServerSet::SelectResult&&);
    SelectResult(const bnl::StandardDownloadServerSet::SelectResult&);
    SelectResult();
    ~SelectResult();
    bnl::StandardDownloadServerSet::SelectResult& operator=(bnl::StandardDownloadServerSet::SelectResult&&);
    bnl::StandardDownloadServerSet::SelectResult& operator=(const bnl::StandardDownloadServerSet::SelectResult&);
};

struct bnl::StandardDownloadServerSetParams   // 0x78 bytes
{
    const char* name;                                            // 0x00
    blz::shared_ptr<bnl::StandardDownloaderImpl> impl;           // 0x08
    blz::shared_ptr<bnl::Dispatcher> dispatcher;                 // 0x18
    blz::shared_ptr<bnl::ProxyInfoService> proxyService;         // 0x28
    blz::shared_ptr<bnl::NetworkResolver> resolver;              // 0x38
    unsigned long long minUnpenalizedHosts;                      // 0x48
    unsigned long long maxConcurrentDownload;                    // 0x50
    unsigned long long maxFetchOperationsPerHost;                // 0x58
    blz::chrono::duration<__int64,blz::ratio<1,1000000000> > hostThroughputResetTime; // 0x60
    const bnl::DownloadPenaltyParams* penaltyParams;             // 0x68
    bool disableThroughputProbes;                                // 0x70
    StandardDownloadServerSetParams(bnl::StandardDownloadServerSetParams&&);
    StandardDownloadServerSetParams(const bnl::StandardDownloadServerSetParams&);
    StandardDownloadServerSetParams();
    ~StandardDownloadServerSetParams();
    bnl::StandardDownloadServerSetParams& operator=(bnl::StandardDownloadServerSetParams&&);
    bnl::StandardDownloadServerSetParams& operator=(const bnl::StandardDownloadServerSetParams&);
};

class bnl::StandardDownloader : bnl::Downloader, bnl::IStandardCountermeasure   // 0x30 bytes
{
    blz::shared_ptr<bnl::StandardDownloaderImpl> m_impl;         // 0x20
    StandardDownloader();
    StandardDownloader(const bnl::StandardDownloader&);
    bnl::StandardDownloader& operator=(const bnl::StandardDownloader&);
    virtual ~StandardDownloader();
    blz::shared_ptr<bnl::StandardDownloader> shared_from_this();
    virtual void RegisterProtocol(const char*, const blz::shared_ptr<bnl::Fetcher>&);
    virtual void RegisterListener(bnl::DownloadListener*);
    virtual void UnregisterListener(bnl::DownloadListener*);
    virtual blz::shared_ptr<bnl::DownloadServerSet> GetServerSet(const char*);
    virtual unsigned long long Download(const bnl::DownloadRequest&, bnl::DownloadSink*, bnl::DownloadError&, bnl::Action&&);
    virtual void Cancel(unsigned long long);
    virtual void CancelSet(const char*);
    virtual void GetStats(bnl::DownloadStats&) const;
    virtual void ResetStats();
    virtual bool Shutdown(bnl::Action&&);
    virtual void Shutdown();
    static bnl::DownloadError Create(blz::shared_ptr<bnl::Downloader>&, const bnl::StandardDownloaderParams&);
    bnl::StandardEventAnalyzer& GetEventAnalyzer();
    virtual void OnBadProxyCacheDetection(const blz::string&);
};

class bnl::StandardDownloaderImpl : blz::enable_shared_from_this<bnl::StandardDownloaderImpl>   // 0x588 bytes
{
    blz::mutex m_mutex;                                          // 0x10
    blz::weak_ptr<bnl::StandardDownloader> m_dl;                 // 0x18
    blz::shared_ptr<bnl::Dispatcher> m_dispatcher;               // 0x28
    blz::shared_ptr<bnl::NetworkResolver> m_resolver;            // 0x38
    blz::shared_ptr<bnl::ProxyInfoService> m_proxyService;       // 0x48
    blz::shared_ptr<bnl::TimerService> m_timerService;           // 0x58
    blz::intrusive_ptr<bnl::StandardDownloaderImpl::ActiveDownloadContainer> m_activeDownloadContainer; // 0x68
    bnl::detail::FreeListAllocator m_fetchFreeList;              // 0x70
    blz::chrono::duration<__int64,blz::ratio<1,1000000000> > m_updateInterval; // 0x1A8
    unsigned long long m_maxConcurrentDownload;                  // 0x1B0
    blz::chrono::duration<__int64,blz::ratio<1,1000000000> > m_fetchStartSoftTimeout; // 0x1B8
    blz::chrono::duration<__int64,blz::ratio<1,1000000000> > m_fetchStartHardTimeout; // 0x1C0
    blz::chrono::duration<__int64,blz::ratio<1,1000000000> > m_fetchDataSoftTimeout; // 0x1C8
    blz::chrono::duration<__int64,blz::ratio<1,1000000000> > m_fetchDataHardTimeout; // 0x1D0
    double m_serverErrorMultiplier;                              // 0x1D8
    double m_protocolErrorMultiplier;                            // 0x1E0
    double m_accessErrorMultiplier;                              // 0x1E8
    double m_networkErrorMultiplier;                             // 0x1F0
    double m_resetErrorMultiplier;                               // 0x1F8
    blz::chrono::duration<__int64,blz::ratio<1,1000000000> > m_notFoundErrorTimeout; // 0x200
    blz::chrono::duration<__int64,blz::ratio<1,1000000000> > m_retryTimeout; // 0x208
    unsigned long long m_maxFetchOperationsPerHost;              // 0x210
    blz::chrono::duration<__int64,blz::ratio<1,1000000000> > m_hostThroughputResetTime; // 0x218
    unsigned long long m_minUnpenalizedHosts;                    // 0x220
    unsigned long long m_maxFetchAttemptsPerRequest;             // 0x228
    unsigned long long m_maxFetchAttemptsPerRequestAndHost;      // 0x230
    blz::chrono::duration<__int64,blz::ratio<1,1000000000> > m_inactivityTimeout; // 0x238
    bool m_proxyBypass;                                          // 0x240
    blz::chrono::duration<__int64,blz::ratio<1,1000000000> > m_hostUpdateInterval; // 0x248
    bnl::DownloadPenaltyParams m_hostPenaltyParams;              // 0x250
    blz::vector<bnl::DownloadListener *,blz::allocator<bnl::DownloadListener *> > m_listeners; // 0x268
    blz::mutex m_listenerMutex;                                  // 0x280
    const char* m_statFile;                                      // 0x288
    blz::list<blz::tuple<blz::string,blz::shared_ptr<bnl::Fetcher> >,blz::allocator<blz::tuple<blz::string,blz::shared_ptr<bnl::Fetcher> > > > m_protocols; // 0x290
    blz::list<blz::shared_ptr<bnl::StandardDownloadServerSet>,blz::allocator<blz::shared_ptr<bnl::StandardDownloadServerSet> > > m_serverSets; // 0x2A8
    bool m_serverSetsComplete;                                   // 0x2C0
    bnl::detail::FreeListAllocator m_downloadQueueFreeList;      // 0x2C8
    blz::list<blz::intrusive_ptr<bnl::StandardDownloaderImpl::ActiveDownload>,bnl::detail::FreeListAllocator::AllocRef<void> > m_activeDownloads; // 0x400
    blz::list<blz::intrusive_ptr<bnl::StandardDownloaderImpl::ActiveDownload>,bnl::detail::FreeListAllocator::AllocRef<void> > m_pendingDownloads; // 0x420
    blz::list<bnl::StandardDownloaderImpl::ActiveDownload *,bnl::detail::FreeListAllocator::AllocRef<void> > m_retiredDownloads; // 0x440
    blz::atomic<unsigned __int64> m_downloadId;                  // 0x460
    bnl::detail::DownloadThroughput m_throughput;                // 0x468
    blz::chrono::time_point<blz::chrono::high_resolution_clock,blz::chrono::duration<__int64,blz::ratio<1,1000000000> > > m_throughputTime; // 0x488
    blz::mutex m_throughputMutex;                                // 0x490
    unsigned long long m_throughputCount;                        // 0x498
    blz::chrono::time_point<blz::chrono::high_resolution_clock,blz::chrono::duration<__int64,blz::ratio<1,1000000000> > > m_impedimentTime; // 0x4A0
    bool m_impediment;                                           // 0x4A8
    blz::atomic<unsigned __int64> m_updatePending;               // 0x4B0
    blz::chrono::time_point<blz::chrono::high_resolution_clock,blz::chrono::duration<__int64,blz::ratio<1,1000000000> > > m_hostUpdateTime; // 0x4B8
    blz::intrusive_ptr<bnl::ActionFreeList<2> > m_updateActionFreeList; // 0x4C0
    blz::thread::id m_dispatcherThreadId;                        // 0x4C8
    bnl::StandardEventAnalyzer m_eventAnalyzer;                  // 0x4D0
    blz::map<blz::string,unsigned int,blz::less<blz::string >,blz::allocator<blz::pair<blz::string const ,unsigned int> > > m_flaggedFetchPaths; // 0x560
    unsigned long long m_nFallback;                              // 0x580
    StandardDownloaderImpl(bnl::StandardDownloader*, blz::shared_ptr<bnl::Dispatcher>&&, blz::shared_ptr<bnl::NetworkResolver>&&, blz::shared_ptr<bnl::ProxyInfoService>&&, blz::shared_ptr<bnl::TimerService>&&, const bnl::StandardDownloaderParams&);
    StandardDownloaderImpl(const bnl::StandardDownloaderImpl&);
    bnl::StandardDownloaderImpl& operator=(const bnl::StandardDownloaderImpl&);
    ~StandardDownloaderImpl();
    void RegisterProtocol(const char*, const blz::shared_ptr<bnl::Fetcher>&);
    void RegisterListener(bnl::DownloadListener*);
    void UnregisterListener(bnl::DownloadListener*);
    void RegisterTLSNetwork(const blz::shared_ptr<bnl::Network>&);
    blz::shared_ptr<bnl::DownloadServerSet> GetServerSet(const char*);
    unsigned long long Download(const bnl::DownloadRequest&, bnl::DownloadSink*, bnl::DownloadError&, bnl::Action&&);
    void Cancel(unsigned long long);
    void CancelSet(const char*);
    void GetStats(bnl::DownloadStats&) const;
    void ResetStats();
    bool Shutdown(bnl::Action&&);
    void Shutdown();
    blz::shared_ptr<bnl::Fetcher> GetFetcher(const char*) const;
    void Update();
    bnl::StandardEventAnalyzer& GetEventAnalyzer();
    void OnBadProxyCacheDetection(const blz::string&);
    void RunUpdate();
    void UpdatePending();
    void ServerInfoAdded();
    void ServerInfoUpdate(const blz::intrusive_ptr<bnl::detail::DlServerInfo>&, bnl::DownloadError);
    void StartDownload(blz::intrusive_ptr<bnl::StandardDownloaderImpl::ActiveDownload>&&);
    void UpdateDownload(bnl::StandardDownloaderImpl::ActiveDownload&, const blz::chrono::time_point<blz::chrono::high_resolution_clock,blz::chrono::duration<__int64,blz::ratio<1,1000000000> > >&, bool&);
    void StartFetch(bnl::StandardDownloaderImpl::ActiveDownload&, const blz::chrono::time_point<blz::chrono::high_resolution_clock,blz::chrono::duration<__int64,blz::ratio<1,1000000000> > >&);
    bnl::DownloadError SelectHosts(const blz::shared_ptr<bnl::StandardDownloadServerSet>&, const bnl::StandardDownloaderImpl::ActiveDownload&, const blz::chrono::time_point<blz::chrono::high_resolution_clock,blz::chrono::duration<__int64,blz::ratio<1,1000000000> > >&, bnl::detail::DlServerHost**, unsigned long long&, unsigned long long&);
    void UpdateStatFile() const;
    void UpdateThroughput(const blz::chrono::time_point<blz::chrono::high_resolution_clock,blz::chrono::duration<__int64,blz::ratio<1,1000000000> > >&) const;
    void VerifyNumFetch() const;
    void DoCancel(unsigned long long);
    void DoCancelSet(const blz::string&);
    void DoShutdown(bnl::Action&&);
    void DoShutdown();
    void ReportFallbackStatus() const;
    void AssertDispatcherThread() const;
    bool IsDispatcherThread() const;
    static const unsigned long long MAX_START_FETCH;
};

class bnl::StandardDownloaderImpl::ActiveDownload : bnl::FetchSink   // 0x10218 bytes
{
    blz::intrusive_ptr<bnl::StandardDownloaderImpl::ActiveDownloadContainer> m_container; // 0x10
    unsigned long long m_id;                                     // 0x18
    bnl::DownloadRequest m_request;                              // 0x20
    blz::intrusive_ptr<bnl::DownloadSink> m_sink;                // 0x120
    bnl::DownloadError& m_error;                                 // 0x128
    bnl::Action m_action;                                        // 0x130
    bool m_started;                                              // 0x138
    bool m_complete;                                             // 0x139
    bool m_rejected;                                             // 0x13A
    bool m_retry;                                                // 0x13B
    bool m_fallback;                                             // 0x13C
    bool m_retired;                                              // 0x13D
    bnl::detail::DlServerHost* m_retryHost;                      // 0x140
    unsigned long long m_offset;                                 // 0x148
    unsigned long long m_size;                                   // 0x150
    unsigned long long m_totalSize;                              // 0x158
    unsigned char m_buffer[65536];                               // 0x160
    unsigned long long m_bufferOffset;                           // 0x10160
    unsigned long long m_bufferFetchId;                          // 0x10168
    blz::list<bnl::StandardDownloaderImpl::ActiveFetch,bnl::detail::FreeListAllocator::AllocRef<void> > m_fetch; // 0x10170
    unsigned long long m_numFetchAttempts;                       // 0x10190
    bool m_fetchLimitExceeded;                                   // 0x10198
    blz::weak_ptr<bnl::StandardDownloaderImpl> m_impl;           // 0x101A0
    blz::weak_ptr<bnl::StandardDownloadServerSet> m_serverSet;   // 0x101B0
    bnl::MD5 m_md5;                                              // 0x101C0
    ActiveDownload(bnl::StandardDownloaderImpl::ActiveDownloadContainer*, unsigned long long, const bnl::DownloadRequest&, bnl::DownloadSink*, bnl::DownloadError&, bnl::Action&&, const blz::shared_ptr<bnl::StandardDownloaderImpl>&, const blz::weak_ptr<bnl::StandardDownloadServerSet>&);
    ActiveDownload(const bnl::StandardDownloaderImpl::ActiveDownload&);
    bnl::StandardDownloaderImpl::ActiveDownload& operator=(const bnl::StandardDownloaderImpl::ActiveDownload&);
    virtual ~ActiveDownload();
    virtual void Init(unsigned long long, const bnl::FetchRequest&);
    virtual void Issue(unsigned long long, const bnl::FetchResource&);
    virtual bool Begin(unsigned long long, const bnl::FetchResource&);
    virtual bool Content(unsigned long long, const void*, unsigned long long, unsigned long long);
    virtual void End(unsigned long long, bnl::FetchError);
    virtual void Dispose() const;
    bnl::StandardDownloaderImpl::ActiveFetch& Fetch(unsigned long long);
    bnl::FetchError CancelFetch(unsigned long long);
    bool Flush(bnl::StandardDownloaderImpl::ActiveFetch&);
    void Fail(bnl::DownloadError);
    void EndFetch(unsigned long long);
    void Retire(const blz::shared_ptr<bnl::StandardDownloaderImpl>&);
    void WriteStat(blz::basic_ostream<char,blz::char_traits<char> >&, const blz::chrono::time_point<blz::chrono::high_resolution_clock,blz::chrono::duration<__int64,blz::ratio<1,1000000000> > >&) const;
    bool OnContent(const bnl::DownloadContent&);
    void OnEnd(bnl::DownloadError, unsigned long long);
    void OnEnd(bnl::DownloadError);
    static const unsigned long long MAX_FETCH_LAG;
    static const unsigned long long c_bufferSize;
};

class bnl::StandardDownloaderImpl::ActiveDownloadContainer : blz::atomic_ref_count_base<bnl::StandardDownloaderImpl::ActiveDownloadContainer>   // 0x170 bytes
{
    bnl::detail::FreeListAllocator m_freeList;                   // 0x10
    blz::list<bnl::StandardDownloaderImpl::ActiveDownload,bnl::detail::FreeListAllocator::AllocRef<void> > m_list; // 0x148
    blz::mutex m_mutex;                                          // 0x168
    ActiveDownloadContainer();
    ActiveDownloadContainer(const bnl::StandardDownloaderImpl::ActiveDownloadContainer&);
    bnl::StandardDownloaderImpl::ActiveDownloadContainer& operator=(const bnl::StandardDownloaderImpl::ActiveDownloadContainer&);
    virtual ~ActiveDownloadContainer();
    void Delete(const bnl::StandardDownloaderImpl::ActiveDownload*);
    unsigned long long Count() const;
};

struct bnl::StandardDownloaderImpl::ActiveFetch   // 0x58 bytes
{
    unsigned long long fetchId;                                  // 0x00
    bnl::detail::DlServerHost* const host;                       // 0x08
    bnl::NetworkAddress address;                                 // 0x10
    blz::chrono::time_point<blz::chrono::high_resolution_clock,blz::chrono::duration<__int64,blz::ratio<1,1000000000> > > initTime; // 0x30
    blz::chrono::time_point<blz::chrono::high_resolution_clock,blz::chrono::duration<__int64,blz::ratio<1,1000000000> > > dataTime; // 0x38
    blz::chrono::time_point<blz::chrono::high_resolution_clock,blz::chrono::duration<__int64,blz::ratio<1,1000000000> > > updateTime; // 0x40
    bool started;                                                // 0x48
    bool canceled;                                               // 0x49
    bool startTimeout;                                           // 0x4A
    bool dataTimeout;                                            // 0x4B
    unsigned long long concurrentData;                           // 0x50
    bnl::StandardDownloaderImpl::ActiveFetch& operator=(const bnl::StandardDownloaderImpl::ActiveFetch&);
    ActiveFetch(unsigned long long, bnl::detail::DlServerHost*, const bnl::NetworkAddress&);
    ActiveFetch();
};

struct bnl::StandardDownloaderImpl::ActiveFetchRequest : bnl::FetchRequest   // 0x128 bytes
{
    bnl::detail::DlServerHost* host;                             // 0x120
    ActiveFetchRequest(bnl::StandardDownloaderImpl::ActiveFetchRequest&&);
    ActiveFetchRequest(const bnl::StandardDownloaderImpl::ActiveFetchRequest&);
    ActiveFetchRequest();
    ~ActiveFetchRequest();
    bnl::StandardDownloaderImpl::ActiveFetchRequest& operator=(bnl::StandardDownloaderImpl::ActiveFetchRequest&&);
    bnl::StandardDownloaderImpl::ActiveFetchRequest& operator=(const bnl::StandardDownloaderImpl::ActiveFetchRequest&);
};

struct bnl::StandardDownloaderParams   // 0xE0 bytes
{
    bnl::ProxyInfoService* proxyService;                         // 0x00
    bool noProxy;                                                // 0x08
    bnl::Network* network;                                       // 0x10
    unsigned int protocols;                                      // 0x18
    unsigned int analyzerPatterns;                               // 0x1C
    blz::chrono::duration<__int64,blz::ratio<1,1000000000> > updateInterval; // 0x20
    unsigned long long maxConcurrentDownload;                    // 0x28
    blz::chrono::duration<__int64,blz::ratio<1,1000000000> > fetchStartSoftTimeout; // 0x30
    blz::chrono::duration<__int64,blz::ratio<1,1000000000> > fetchStartHardTimeout; // 0x38
    blz::chrono::duration<__int64,blz::ratio<1,1000000000> > fetchDataSoftTimeout; // 0x40
    blz::chrono::duration<__int64,blz::ratio<1,1000000000> > fetchDataHardTimeout; // 0x48
    double serverErrorMultiplier;                                // 0x50
    double protocolErrorMultiplier;                              // 0x58
    double accessErrorMultiplier;                                // 0x60
    double networkErrorMultiplier;                               // 0x68
    blz::chrono::duration<__int64,blz::ratio<1,1000000000> > notFoundErrorTimeout; // 0x70
    blz::chrono::duration<__int64,blz::ratio<1,1000000000> > retryTimeout; // 0x78
    unsigned long long maxFetchOperationsPerHost;                // 0x80
    blz::chrono::duration<__int64,blz::ratio<1,1000000000> > hostThroughputResetTime; // 0x88
    unsigned long long minUnpenalizedHosts;                      // 0x90
    unsigned long long maxFetchAttemptsPerRequest;               // 0x98
    unsigned long long maxFetchAttemptsPerRequestAndHost;        // 0xA0
    blz::chrono::duration<__int64,blz::ratio<1,1000000000> > inactivityTimeout; // 0xA8
    bool proxyBypass;                                            // 0xB0
    blz::chrono::duration<__int64,blz::ratio<1,1000000000> > hostUpdateInterval; // 0xB8
    bnl::DownloadPenaltyParams hostPenaltyParams;                // 0xC0
    const char* statFile;                                        // 0xD8
    StandardDownloaderParams();
    static const blz::chrono::duration<__int64,blz::ratio<1,1000000000> > MIN_UPDATE_INTERVAL;
    static const blz::chrono::duration<__int64,blz::ratio<1,1000000000> > DEFAULT_UPDATE_INTERVAL;
    static const unsigned long long DEFAULT_MAX_CONCURRENT_DOWNLOAD;
    static const blz::chrono::duration<__int64,blz::ratio<1,1000000000> > DEFAULT_FETCH_START_SOFT_TIMEOUT;
    static const blz::chrono::duration<__int64,blz::ratio<1,1000000000> > DEFAULT_FETCH_START_HARD_TIMEOUT;
    static const blz::chrono::duration<__int64,blz::ratio<1,1000000000> > DEFAULT_FETCH_DATA_SOFT_TIMEOUT;
    static const blz::chrono::duration<__int64,blz::ratio<1,1000000000> > DEFAULT_FETCH_DATA_HARD_TIMEOUT;
    static const double DEFAULT_SERVER_ERROR_MULTIPLIER;
    static const double DEFAULT_PROTOCOL_ERROR_MULTIPLIER;
    static const double DEFAULT_ACCESS_ERROR_MULTIPLIER;
    static const double DEFAULT_NETWORK_ERROR_MULTIPLIER;
    static const double DEFAULT_RESET_ERROR_MULTIPLIER;
    static const blz::chrono::duration<__int64,blz::ratio<1,1000000000> > DEFAULT_NOT_FOUND_ERROR_TIMEOUT;
    static const blz::chrono::duration<__int64,blz::ratio<1,1000000000> > DEFAULT_RETRY_TIMEOUT;
    static const unsigned long long DEFAULT_MAX_FETCH_PER_HOST;
    static const blz::chrono::duration<__int64,blz::ratio<1,1000000000> > DEFAULT_HOST_THROUGHPUT_RESET_TIME;
    static const unsigned long long DEFAULT_MIN_UNPENALIZED_HOSTS;
    static const unsigned long long MAX_MIN_UNPENALIZED_HOSTS;
    static const unsigned long long DEFAULT_MAX_FETCH_ATTEMPTS_PER_REQUEST;
    static const unsigned long long DEFAULT_MAX_FETCH_ATTEMPTS_PER_REQUEST_AND_HOST;
    static const blz::chrono::duration<__int64,blz::ratio<1,1000000000> > DEFAULT_INACTIVITY_TIMEOUT;
    static const bool DEFAULT_PROXY_BYPASS;
    static const blz::chrono::duration<__int64,blz::ratio<1,1000000000> > DEFAULT_HOST_UPDATE_INTERVAL;
};

class bnl::StandardEventAnalyzer   // 0x90 bytes
{
    unsigned int m_patternFlags;                                 // 0x00
    blz::deque<bnl::DownloadEvent,blz::allocator<bnl::DownloadEvent> > m_eventQueue; // 0x08
    blz::mutex m_eventMutex;                                     // 0x28
    bnl::IStandardCountermeasure* m_counterImpl;                 // 0x30
    blz::map<blz::string,enum bnl::StandardEventAnalyzer::TPCounterStatus,blz::less<blz::string >,blz::allocator<blz::pair<blz::string const ,enum bnl::StandardEventAnalyzer::TPCounterStatus> > > m_tpCounterResults; // 0x38
    bnl::FallbackCounts m_fallbackCounts;                        // 0x58
    StandardEventAnalyzer(bnl::IStandardCountermeasure*, unsigned int);
    void AddEvent(bnl::DownloadEvent&, bool);
    bnl::FallbackCounts GetFallbackCounts() const;
    void SearchForPatterns(bool);
    void DetectBadTransparentProxy(bool);
    ~StandardEventAnalyzer();
    static const unsigned long long MAX_QUEUE_SIZE;
};

enum bnl::StandardEventAnalyzer::TPCounterStatus : int
{
    FLAGGED = 0,
    FAILED = 1,
};

class bnl::StandardNetwork : bnl::Network   // 0x20 bytes
{
    blz::intrusive_ptr<bnl::StandardNetworkImpl> m_impl;         // 0x18
    StandardNetwork(blz::intrusive_ptr<bnl::StandardNetworkImpl>&&);
    StandardNetwork(const bnl::StandardNetwork&);
    bnl::StandardNetwork& operator=(const bnl::StandardNetwork&);
    virtual ~StandardNetwork();
    blz::shared_ptr<bnl::StandardNetwork> shared_from_this();
    virtual bnl::NetworkError CreateConnection(blz::shared_ptr<bnl::NetworkConnection>&, const bnl::NetworkAddress&, const char*);
    virtual bnl::NetworkError CreateAcceptor(blz::shared_ptr<bnl::NetworkAcceptor>&, const bnl::NetworkAddress&, const char*);
    virtual bnl::Dispatcher* GetDispatcher();
    virtual bnl::NetworkResolver* GetResolver();
    virtual bnl::TimerService* GetTimerService();
    virtual void Shutdown();
    virtual void ShutdownWait();
    virtual bnl::NetworkError SetThroughputLimit(unsigned long long, unsigned long long);
    virtual void ClearThroughputLimit(unsigned long long);
    static bnl::NetworkError Create(blz::shared_ptr<bnl::Network>&, const bnl::StandardNetworkParams&);
};

class bnl::StandardNetworkAcceptor : bnl::NetworkAcceptor   // 0x50 bytes
{
    blz::intrusive_ptr<bnl::StandardNetworkImpl> m_impl;         // 0x38
    long long m_socket;                                          // 0x40
    bool m_listening;                                            // 0x48
    StandardNetworkAcceptor(const bnl::NetworkAddress&, const blz::intrusive_ptr<bnl::StandardNetworkImpl>&, long long);
    StandardNetworkAcceptor(const bnl::StandardNetworkAcceptor&);
    bnl::StandardNetworkAcceptor& operator=(const bnl::StandardNetworkAcceptor&);
    virtual ~StandardNetworkAcceptor();
    blz::shared_ptr<bnl::StandardNetworkAcceptor> shared_from_this();
    virtual bnl::NetworkError Listen();
    virtual void Accept(blz::shared_ptr<bnl::NetworkConnection>&, bnl::NetworkError&, bnl::Action&&);
    void Close();
};

class bnl::StandardNetworkConnection : bnl::NetworkConnection   // 0x80 bytes
{
    blz::intrusive_ptr<bnl::StandardNetworkImpl> m_impl;         // 0x60
    long long m_socket;                                          // 0x68
    unsigned long long m_tag;                                    // 0x70
    bool m_read;                                                 // 0x78
    bool m_write;                                                // 0x79
    StandardNetworkConnection(const bnl::NetworkAddress&, const char*, const blz::intrusive_ptr<bnl::StandardNetworkImpl>&, long long, bool, unsigned long long);
    StandardNetworkConnection(const bnl::StandardNetworkConnection&);
    bnl::StandardNetworkConnection& operator=(const bnl::StandardNetworkConnection&);
    virtual ~StandardNetworkConnection();
    blz::shared_ptr<bnl::StandardNetworkConnection> shared_from_this();
    virtual void Connect(bnl::NetworkError&, bnl::Action&&);
    virtual void Recv(void*, unsigned long long&, bnl::NetworkError&, bnl::Action&&);
    virtual void Send(const void*, unsigned long long&, bnl::NetworkError&, bnl::Action&&);
    virtual bnl::NetworkError ShutdownRead();
    virtual bnl::NetworkError ShutdownWrite();
    virtual bnl::NetworkError Shutdown();
    virtual bnl::NetworkError Close();
    virtual void SetTag(unsigned long long);
    void CloseSocket();
};

class bnl::StandardNetworkDispatcher : bnl::Dispatcher   // 0x20 bytes
{
    blz::intrusive_ptr<bnl::StandardNetworkImpl> m_impl;         // 0x18
    StandardNetworkDispatcher(const blz::intrusive_ptr<bnl::StandardNetworkImpl>&);
    StandardNetworkDispatcher(const bnl::StandardNetworkDispatcher&);
    bnl::StandardNetworkDispatcher& operator=(const bnl::StandardNetworkDispatcher&);
    virtual ~StandardNetworkDispatcher();
    virtual bool RunOne();
    virtual bool RunNext();
    virtual void Shutdown();
    virtual void ShutdownWait();
    virtual bool Post(bnl::Action&&);
    void Detach();
};

class bnl::StandardNetworkImpl : blz::atomic_ref_count_base<bnl::StandardNetworkImpl>   // 0x140 bytes
{
    bnl::StandardNetworkParams m_params;                         // 0x10
    bnl::NetworkError m_initError;                               // 0x28
    blz::shared_ptr<bnl::SocketNetwork> m_socketNetwork;         // 0x30
    blz::shared_ptr<bnl::StandardNetworkDispatcher> m_dispatcher; // 0x40
    blz::shared_ptr<bnl::NetworkResolver> m_resolver;            // 0x50
    blz::shared_ptr<bnl::StandardNetworkTimerService> m_timerService; // 0x60
    blz::intrusive_ptr<bnl::SocketPollSet> m_pollSet;            // 0x70
    blz::shared_ptr<bnl::ThroughputSocketNetwork> m_throughputControl; // 0x78
    blz::mutex m_mutex;                                          // 0x88
    blz::condition_variable m_cond;                              // 0x90
    blz::deque<bnl::Action,blz::allocator<bnl::Action> > m_dispatcherQueue; // 0x98
    blz::vector<blz::tuple<blz::chrono::time_point<blz::chrono::high_resolution_clock,blz::chrono::duration<__int64,blz::ratio<1,1000000000> > >,bnl::Action>,blz::allocator<blz::tuple<blz::chrono::time_point<blz::chrono::high_resolution_clock,blz::chrono::duration<__int64,blz::ratio<1,1000000000> > >,bnl::Action> > > m_timerQueue; // 0xB8
    blz::vector<bnl::StandardNetworkImpl::Connect,blz::allocator<bnl::StandardNetworkImpl::Connect> > m_pendingConnect; // 0xD0
    blz::vector<bnl::StandardNetworkImpl::Accept,blz::allocator<bnl::StandardNetworkImpl::Accept> > m_pendingAccept; // 0xE8
    blz::vector<bnl::StandardNetworkImpl::Recv,blz::allocator<bnl::StandardNetworkImpl::Recv> > m_pendingRecv; // 0x100
    blz::vector<bnl::StandardNetworkImpl::Send,blz::allocator<bnl::StandardNetworkImpl::Send> > m_pendingSend; // 0x118
    blz::chrono::time_point<blz::chrono::high_resolution_clock,blz::chrono::duration<__int64,blz::ratio<1,1000000000> > > m_pollTime; // 0x130
    unsigned int m_pollErrors;                                   // 0x138
    bool m_polling;                                              // 0x13C
    bool m_shutdown;                                             // 0x13D
    bool m_shutdownComplete;                                     // 0x13E
    StandardNetworkImpl(const bnl::StandardNetworkParams&);
    StandardNetworkImpl(const bnl::StandardNetworkImpl&);
    bnl::StandardNetworkImpl& operator=(const bnl::StandardNetworkImpl&);
    bnl::NetworkError GetInitError() const;
    bnl::NetworkError CreateConnection(blz::shared_ptr<bnl::NetworkConnection>&, const bnl::NetworkAddress&, const char*);
    bnl::NetworkError CreateAcceptor(blz::shared_ptr<bnl::NetworkAcceptor>&, const bnl::NetworkAddress&, const char*);
    bnl::Dispatcher* GetDispatcher();
    bnl::NetworkResolver* GetResolver();
    bnl::TimerService* GetTimerService();
    void Shutdown();
    void ShutdownWait();
    bnl::NetworkError SetThroughputLimit(unsigned long long, unsigned long long);
    void ClearThroughputLimit(unsigned long long);
    bool RunOne();
    bool RunNext();
    void Post(const blz::chrono::time_point<blz::chrono::high_resolution_clock,blz::chrono::duration<__int64,blz::ratio<1,1000000000> > >&, bnl::Action&&);
    bool Post(bnl::Action&&);
    void SocketConnect(long long, const bnl::NetworkAddress&, const char*, bnl::NetworkError&, bnl::Action&&);
    void SocketAccept(long long, blz::shared_ptr<bnl::NetworkConnection>&, bnl::NetworkError&, bnl::Action&&);
    void SocketRecv(long long, void*, unsigned long long&, bnl::NetworkError&, bnl::Action&&);
    void SocketSend(long long, const void*, unsigned long long&, bnl::NetworkError&, bnl::Action&&);
    bnl::NetworkError SocketBindAndListen(long long, bnl::NetworkAddress&);
    bnl::NetworkError SocketShutdownRead(long long);
    bnl::NetworkError SocketShutdownWrite(long long);
    bnl::NetworkError SocketShutdown(long long);
    bnl::NetworkError SocketClose(long long);
    void SocketSetTag(long long, unsigned long long);
    bnl::NetworkError SocketCreate(long long&, bnl::NetworkAddressFamily);
    void Detach();
    void InitSocketNetwork();
    void InitDispatcher();
    void InitNetworkResolver();
    void InitTimerService();
    void InitPollSet();
    bool PostLocked(bnl::Action&&);
    bool HandleSocket(long long, unsigned int);
    bool DoConnect(bnl::StandardNetworkImpl::Connect&);
    bool DoAccept(bnl::StandardNetworkImpl::Accept&);
    bool DoRecv(bnl::StandardNetworkImpl::Recv&);
    bool DoSend(bnl::StandardNetworkImpl::Send&);
    bnl::NetworkError CreateConnectionFromSocket(blz::shared_ptr<bnl::NetworkConnection>&, const bnl::NetworkAddress&, const char*, long long, bool);
    bnl::NetworkError CreateAcceptorFromSocket(blz::shared_ptr<bnl::NetworkAcceptor>&, const bnl::NetworkAddress&, long long);
    virtual ~StandardNetworkImpl();
};

struct bnl::StandardNetworkImpl::Accept   // 0x20 bytes
{
    long long socket;                                            // 0x00
    blz::shared_ptr<bnl::NetworkConnection>* conn;               // 0x08
    bnl::NetworkError* error;                                    // 0x10
    bnl::Action action;                                          // 0x18
    Accept(bnl::StandardNetworkImpl::Accept&&);
    Accept(const bnl::StandardNetworkImpl::Accept&);
    Accept(long long, blz::shared_ptr<bnl::NetworkConnection>&, bnl::NetworkError&, bnl::Action&&);
    ~Accept();
    bnl::StandardNetworkImpl::Accept& operator=(bnl::StandardNetworkImpl::Accept&&);
    bnl::StandardNetworkImpl::Accept& operator=(const bnl::StandardNetworkImpl::Accept&);
};

struct bnl::StandardNetworkImpl::Connect   // 0x18 bytes
{
    long long socket;                                            // 0x00
    bnl::NetworkError* error;                                    // 0x08
    bnl::Action action;                                          // 0x10
    Connect(bnl::StandardNetworkImpl::Connect&&);
    Connect(const bnl::StandardNetworkImpl::Connect&);
    Connect(long long, bnl::NetworkError&, bnl::Action&&);
    ~Connect();
    bnl::StandardNetworkImpl::Connect& operator=(bnl::StandardNetworkImpl::Connect&&);
    bnl::StandardNetworkImpl::Connect& operator=(const bnl::StandardNetworkImpl::Connect&);
};

struct bnl::StandardNetworkImpl::Recv   // 0x28 bytes
{
    long long socket;                                            // 0x00
    void* buffer;                                                // 0x08
    unsigned long long* count;                                   // 0x10
    bnl::NetworkError* error;                                    // 0x18
    bnl::Action action;                                          // 0x20
    Recv(bnl::StandardNetworkImpl::Recv&&);
    Recv(const bnl::StandardNetworkImpl::Recv&);
    Recv(long long, void*, unsigned long long&, bnl::NetworkError&, bnl::Action&&);
    ~Recv();
    bnl::StandardNetworkImpl::Recv& operator=(bnl::StandardNetworkImpl::Recv&&);
    bnl::StandardNetworkImpl::Recv& operator=(const bnl::StandardNetworkImpl::Recv&);
};

struct bnl::StandardNetworkImpl::Send   // 0x28 bytes
{
    long long socket;                                            // 0x00
    const void* buffer;                                          // 0x08
    unsigned long long* count;                                   // 0x10
    bnl::NetworkError* error;                                    // 0x18
    bnl::Action action;                                          // 0x20
    Send(bnl::StandardNetworkImpl::Send&&);
    Send(const bnl::StandardNetworkImpl::Send&);
    Send(long long, const void*, unsigned long long&, bnl::NetworkError&, bnl::Action&&);
    ~Send();
    bnl::StandardNetworkImpl::Send& operator=(bnl::StandardNetworkImpl::Send&&);
    bnl::StandardNetworkImpl::Send& operator=(const bnl::StandardNetworkImpl::Send&);
};

struct bnl::StandardNetworkParams : bnl::NetworkParams   // 0x18 bytes
{
    bnl::NetworkResolver* resolver;                              // 0x00
    bnl::SocketNetwork* socketNetwork;                           // 0x08
    bnl::ThroughputSocketNetwork* throughputControl;             // 0x10
    StandardNetworkParams();
};

class bnl::StandardNetworkTimerService : bnl::TimerService   // 0x20 bytes
{
    blz::intrusive_ptr<bnl::StandardNetworkImpl> m_impl;         // 0x18
    StandardNetworkTimerService(const blz::intrusive_ptr<bnl::StandardNetworkImpl>&);
    StandardNetworkTimerService(const bnl::StandardNetworkTimerService&);
    bnl::StandardNetworkTimerService& operator=(const bnl::StandardNetworkTimerService&);
    virtual ~StandardNetworkTimerService();
    blz::shared_ptr<bnl::StandardNetworkTimerService> shared_from_this();
    virtual void SetDispatcher(const blz::shared_ptr<bnl::Dispatcher>&);
    virtual void Post(const blz::chrono::time_point<blz::chrono::high_resolution_clock,blz::chrono::duration<__int64,blz::ratio<1,1000000000> > >&, bnl::Action&&);
    virtual void Shutdown();
    virtual void ShutdownWait();
    void Detach();
};

class bnl::StandardProxyInfoService : bnl::ProxyInfoService   // 0x20 bytes
{
    blz::intrusive_ptr<bnl::StandardProxyInfoServiceImpl> m_impl; // 0x18
    StandardProxyInfoService(blz::intrusive_ptr<bnl::StandardProxyInfoServiceImpl>&&);
    StandardProxyInfoService(const bnl::StandardProxyInfoService&);
    bnl::StandardProxyInfoService& operator=(const bnl::StandardProxyInfoService&);
    virtual ~StandardProxyInfoService();
    virtual void GetProxyInfo(const bnl::ProxyRequest&, bnl::ProxyInfo&, bnl::FetchError&, bnl::Action&&);
    virtual void Shutdown();
    virtual void ShutdownWait();
    static bnl::FetchError Create(blz::shared_ptr<bnl::ProxyInfoService>&, const bnl::StandardProxyInfoServiceParams&);
};

class bnl::StandardProxyInfoServiceImpl : blz::atomic_ref_count_base<bnl::StandardProxyInfoServiceImpl>   // 0x78 bytes
{
    bnl::StandardProxyInfoServiceParams m_params;                // 0x10
    blz::shared_ptr<bnl::Dispatcher> m_dispatcher;               // 0x30
    blz::atomic<unsigned __int64> m_id;                          // 0x40
    blz::list<blz::tuple<unsigned __int64,blz::thread>,blz::allocator<blz::tuple<unsigned __int64,blz::thread> > > m_threads; // 0x48
    bool m_shutdown;                                             // 0x60
    blz::mutex m_mutex;                                          // 0x68
    blz::condition_variable m_cond;                              // 0x70
    StandardProxyInfoServiceImpl(const bnl::StandardProxyInfoServiceParams&);
    StandardProxyInfoServiceImpl(const bnl::StandardProxyInfoServiceImpl&);
    bnl::StandardProxyInfoServiceImpl& operator=(const bnl::StandardProxyInfoServiceImpl&);
    bnl::FetchError Initialize();
    void GetProxyInfo(const bnl::ProxyRequest&, bnl::ProxyInfo&, bnl::FetchError&, bnl::Action&&);
    void Shutdown();
    void ShutdownWait();
    virtual ~StandardProxyInfoServiceImpl();
};

struct bnl::StandardProxyInfoServiceParams : bnl::ProxyInfoServiceParams   // 0x20 bytes
{
    blz::shared_ptr<bnl::SyncProxyInfoService> syncService;      // 0x10
    StandardProxyInfoServiceParams();
    StandardProxyInfoServiceParams(const bnl::StandardProxyInfoServiceParams&);
    StandardProxyInfoServiceParams(const bnl::ProxyInfoServiceParams&);
    ~StandardProxyInfoServiceParams();
    bnl::StandardProxyInfoServiceParams& operator=(const bnl::StandardProxyInfoServiceParams&);
};

class bnl::StandardSocketNetwork : bnl::SocketNetwork   // 0x20 bytes
{
    bnl::SocketsResources m_socketsResources;                    // 0x18
    StandardSocketNetwork();
    StandardSocketNetwork(const bnl::StandardSocketNetwork&);
    bnl::StandardSocketNetwork& operator=(const bnl::StandardSocketNetwork&);
    virtual ~StandardSocketNetwork();
    blz::shared_ptr<bnl::StandardSocketNetwork> shared_from_this();
    virtual bnl::NetworkError CreateSocket(long long&, bnl::NetworkAddressFamily);
    virtual bnl::NetworkError DestroySocket(long long);
    virtual bnl::NetworkError Shutdown(long long, bnl::SocketShutdownMode);
    virtual bnl::NetworkError Connect(long long, const bnl::NetworkAddress&, const char*);
    virtual bnl::NetworkError Bind(long long, const bnl::NetworkAddress&);
    virtual bnl::NetworkError Listen(long long);
    virtual bnl::NetworkError GetAddress(long long, bnl::NetworkAddress&);
    virtual bnl::NetworkError Accept(long long, long long&, bnl::NetworkAddress&);
    virtual bnl::NetworkError Recv(long long, void*, unsigned long long&);
    virtual bnl::NetworkError Send(long long, const void*, unsigned long long&);
    virtual bnl::NetworkError SetReuse(long long);
    virtual bnl::NetworkError SetBlocking(long long, bool);
    virtual bnl::NetworkError GetError(long long);
    virtual bnl::NetworkError CreatePollSet(blz::intrusive_ptr<bnl::SocketPollSet>&);
};

// one of 7 instances
struct bnl::Static<blz::mutex>   // 0x10 bytes
{
    double m_align;                                              // 0x00
    unsigned char m_data[8];                                     // 0x00
    bool m_initialized;                                          // 0x08
    bool m_destroyed;                                            // 0x09
    blz::atomic_flag m_initializing;                             // 0x0A
    Static();
    void Initialize();
    blz::mutex* operator class blz::mutex *();
    blz::mutex* operator->();
    blz::mutex* Get();
    void* Data();
    static void Cleanup(void*);
    void Destroy();
};

class bnl::StaticLockable<blz::mutex>   // 0x10 bytes
{
    bnl::Static<blz::mutex> m_lockable;                          // 0x00
    StaticLockable();
    StaticLockable(const bnl::StaticLockable<blz::mutex>&);
    bnl::StaticLockable<blz::mutex>& operator=(const bnl::StaticLockable<blz::mutex>&);
    void Initialize();
    void lock();
    void unlock();
    bool try_lock();
};

struct bnl::StrEq   // 0x1 bytes
{
    bool operator()(const char*, const char*) const;
};

struct bnl::StrLess   // 0x1 bytes
{
    bool operator()(const char*, const char*) const;
};

class bnl::SyncProxyInfoService : blz::enable_shared_from_this<bnl::SyncProxyInfoService>   // 0x18 bytes
{
    SyncProxyInfoService();
    SyncProxyInfoService(const bnl::SyncProxyInfoService&);
    bnl::SyncProxyInfoService& operator=(const bnl::SyncProxyInfoService&);
    virtual ~SyncProxyInfoService();   // slot 0
    virtual bnl::FetchError GetProxyInfo(const bnl::ProxyRequest&, bnl::ProxyInfo&) = 0;   // slot 1
    static bnl::FetchError Create(blz::shared_ptr<bnl::SyncProxyInfoService>&, const bnl::SyncProxyInfoServiceParams&);
};

struct bnl::SyncProxyInfoServiceParams   // 0x1 bytes
{

};

class bnl::TLSNetwork : bnl::Network   // 0x20 bytes
{
    blz::intrusive_ptr<bnl::TLSNetworkImpl> m_impl;              // 0x18
    TLSNetwork();
    TLSNetwork(blz::intrusive_ptr<bnl::TLSNetworkImpl>&&);
    TLSNetwork(const bnl::TLSNetwork&);
    bnl::TLSNetwork& operator=(const bnl::TLSNetwork&);
    virtual ~TLSNetwork();
    blz::shared_ptr<bnl::TLSNetwork> shared_from_this();
    virtual bnl::NetworkError CreateConnection(blz::shared_ptr<bnl::NetworkConnection>&, const bnl::NetworkAddress&, const char*);
    virtual bnl::NetworkError CreateAcceptor(blz::shared_ptr<bnl::NetworkAcceptor>&, const bnl::NetworkAddress&, const char*);
    virtual bnl::Dispatcher* GetDispatcher();
    virtual bnl::NetworkResolver* GetResolver();
    virtual bnl::TimerService* GetTimerService();
    virtual void Shutdown();
    virtual void ShutdownWait();
    static bnl::NetworkError Create(blz::shared_ptr<bnl::Network>&, const bnl::TLSNetworkParams&);
    void AddServerKeyInfo(const char*, const void*, unsigned long long, const void*, unsigned long long);
};

class bnl::TLSNetworkAcceptor : bnl::NetworkAcceptor   // 0x80 bytes
{
    blz::mutex m_mutex;                                          // 0x38
    blz::string m_name; // 0x40
    blz::intrusive_ptr<bnl::TLSNetworkImpl> m_impl;              // 0x68
    blz::shared_ptr<bnl::NetworkAcceptor> m_acceptor;            // 0x70
    TLSNetworkAcceptor(const bnl::NetworkAddress&, const char*, const blz::intrusive_ptr<bnl::TLSNetworkImpl>&, const blz::shared_ptr<bnl::NetworkAcceptor>&);
    TLSNetworkAcceptor(const bnl::TLSNetworkAcceptor&);
    bnl::TLSNetworkAcceptor& operator=(const bnl::TLSNetworkAcceptor&);
    virtual ~TLSNetworkAcceptor();
    blz::shared_ptr<bnl::TLSNetworkAcceptor> shared_from_this();
    virtual void Accept(blz::shared_ptr<bnl::NetworkConnection>&, bnl::NetworkError&, bnl::Action&&);
    void OnAccept(blz::shared_ptr<bnl::NetworkConnection>&, bnl::NetworkError&, bnl::Action&&, const blz::shared_ptr<bnl::NetworkConnection>&);
};

class bnl::TLSNetworkConnection : bnl::NetworkConnection   // 0xC118 bytes
{
    blz::mutex m_mutex;                                          // 0x60
    unsigned long long m_id;                                     // 0x68
    blz::intrusive_ptr<bnl::TLSNetworkImpl> m_impl;              // 0x70
    blz::shared_ptr<bnl::NetworkConnection> m_conn;              // 0x78
    blz::intrusive_ptr<bnl::NetworkFilter> m_filter;             // 0x88
    bnl::NetworkBuffer m_recvBuffer;                             // 0x90
    bnl::NetworkBuffer m_sendBuffer;                             // 0x60B0
    bool m_recv;                                                 // 0xC0D0
    bool m_send;                                                 // 0xC0D1
    bool m_connect;                                              // 0xC0D2
    bool m_closed;                                               // 0xC0D3
    bnl::NetworkError* m_connectError;                           // 0xC0D8
    bnl::Action m_connectAction;                                 // 0xC0E0
    blz::vector<bnl::TLSNetworkConnection::RecvRequest,blz::allocator<bnl::TLSNetworkConnection::RecvRequest> > m_recvQueue; // 0xC0E8
    blz::vector<bnl::TLSNetworkConnection::SendRequest,blz::allocator<bnl::TLSNetworkConnection::SendRequest> > m_sendQueue; // 0xC100
    TLSNetworkConnection(const bnl::NetworkAddress&, const char*, const blz::intrusive_ptr<bnl::TLSNetworkImpl>&, const blz::shared_ptr<bnl::NetworkConnection>&);
    TLSNetworkConnection(const bnl::TLSNetworkConnection&);
    bnl::TLSNetworkConnection& operator=(const bnl::TLSNetworkConnection&);
    virtual ~TLSNetworkConnection();
    blz::shared_ptr<bnl::TLSNetworkConnection> shared_from_this();
    virtual void Connect(bnl::NetworkError&, bnl::Action&&);
    virtual void Recv(void*, unsigned long long&, bnl::NetworkError&, bnl::Action&&);
    virtual void Send(const void*, unsigned long long&, bnl::NetworkError&, bnl::Action&&);
    virtual bnl::NetworkError ShutdownRead();
    virtual bnl::NetworkError ShutdownWrite();
    virtual bnl::NetworkError Shutdown();
    virtual bnl::NetworkError Close();
    void Post(const blz::lock_guard<blz::mutex>&);
    void Process(const blz::lock_guard<blz::mutex>&);
    void OnConnect(bnl::NetworkError);
    void OnSend(bnl::NetworkError, unsigned long long);
    void OnRecv(bnl::NetworkError, unsigned long long);
    void Fail(bnl::NetworkError);
    void ConnectFail(bnl::NetworkError);
    void SendFail(bnl::NetworkError);
    void RecvFail(bnl::NetworkError);
    static blz::atomic<unsigned __int64> s_nextId;
};

struct bnl::TLSNetworkConnection::RecvRequest   // 0x20 bytes
{
    void* buffer;                                                // 0x00
    unsigned long long* count;                                   // 0x08
    bnl::NetworkError* error;                                    // 0x10
    bnl::Action action;                                          // 0x18
    RecvRequest(void*, unsigned long long&, bnl::NetworkError&, bnl::Action&&);
    RecvRequest(bnl::TLSNetworkConnection::RecvRequest&&);
    RecvRequest(const bnl::TLSNetworkConnection::RecvRequest&);
    bnl::TLSNetworkConnection::RecvRequest& operator=(bnl::TLSNetworkConnection::RecvRequest&&);
    bnl::TLSNetworkConnection::RecvRequest& operator=(const bnl::TLSNetworkConnection::RecvRequest&);
    ~RecvRequest();
};

struct bnl::TLSNetworkConnection::SendRequest   // 0x20 bytes
{
    const void* buffer;                                          // 0x00
    unsigned long long* count;                                   // 0x08
    bnl::NetworkError* error;                                    // 0x10
    bnl::Action action;                                          // 0x18
    SendRequest(const void*, unsigned long long&, bnl::NetworkError&, bnl::Action&&);
    SendRequest(bnl::TLSNetworkConnection::SendRequest&&);
    SendRequest(const bnl::TLSNetworkConnection::SendRequest&);
    bnl::TLSNetworkConnection::SendRequest& operator=(bnl::TLSNetworkConnection::SendRequest&&);
    bnl::TLSNetworkConnection::SendRequest& operator=(const bnl::TLSNetworkConnection::SendRequest&);
    ~SendRequest();
};

class bnl::TLSNetworkFilter : bnl::NetworkFilter   // 0x18 bytes
{
    blz::unique_ptr<bnl::TLSNetworkFilterImpl,blz::default_delete<bnl::TLSNetworkFilterImpl> > m_impl; // 0x10
    TLSNetworkFilter();
    virtual ~TLSNetworkFilter();
    virtual const void* SendData() const;
    virtual unsigned long long SendSize() const;
    virtual void SendConfirm(unsigned long long);
    virtual void* RecvData() const;
    virtual unsigned long long RecvSize() const;
    virtual bnl::NetworkError RecvConfirm(unsigned long long);
    virtual bnl::NetworkFilter::State GetState() const;
    virtual bnl::NetworkError GetError() const;
    virtual bnl::NetworkError Read(void*, unsigned long long&);
    virtual bnl::NetworkError Write(const void*, unsigned long long&);
    static bnl::NetworkError Create(blz::intrusive_ptr<bnl::NetworkFilter>&, bnl::TLSNetworkFilterParams&&);
    static void SendTelemetry();
};

class bnl::TLSNetworkFilterImpl : bnl::TLSNetworkFilterImplCSSL   // 0x50 bytes
{
    TLSNetworkFilterImpl(bnl::TLSNetworkFilterParams&&);
    ~TLSNetworkFilterImpl();
};

class bnl::TLSNetworkFilterImplCSSL   // 0x50 bytes
{
    bnl::TLSNetworkFilterParams m_params;                        // 0x00
    unsigned long long m_filterId;                               // 0x30
    blz::unique_ptr<cssl::SSLFilter,blz::default_delete<cssl::SSLFilter> > m_filter; // 0x38
    bnl::NetworkError m_error;                                   // 0x40
    bool m_initializing;                                         // 0x44
    unsigned long long m_readPending;                            // 0x48
    TLSNetworkFilterImplCSSL(bnl::TLSNetworkFilterParams&&);
    TLSNetworkFilterImplCSSL(const bnl::TLSNetworkFilterImplCSSL&);
    bnl::TLSNetworkFilterImplCSSL& operator=(const bnl::TLSNetworkFilterImplCSSL&);
    ~TLSNetworkFilterImplCSSL();
    const void* SendData();
    unsigned long long SendSize();
    void SendConfirm(unsigned long long);
    void* RecvData();
    unsigned long long RecvSize();
    bnl::NetworkError RecvConfirm(unsigned long long);
    bnl::NetworkFilter::State GetState();
    bnl::NetworkError GetError() const;
    bnl::NetworkError Read(void*, unsigned long long&);
    bnl::NetworkError Write(const void*, unsigned long long&);
    void Negotiate();
    static void SendTelemetry();
    static unsigned long long s_numNegotiateError;
    static unsigned long long s_numRecvError;
    static unsigned long long s_numSendError;
};

enum bnl::TLSNetworkFilterMode : int
{
    client = 0,
    server = 1,
};

struct bnl::TLSNetworkFilterParams   // 0x30 bytes
{
    bnl::TLSNetworkFilterMode mode;                              // 0x00
    blz::vector<char const *,blz::allocator<char const *> > protocols; // 0x08
    blz::unique_ptr<char  certificateChain[0],blz::default_delete<char [0]> >; // 0x20
    blz::unique_ptr<char  privateKey[0],blz::default_delete<char [0]> >; // 0x28
    TLSNetworkFilterParams(bnl::TLSNetworkFilterParams&&);
    TLSNetworkFilterParams();
    ~TLSNetworkFilterParams();
    bnl::TLSNetworkFilterParams& operator=(bnl::TLSNetworkFilterParams&&);
};

class bnl::TLSNetworkImpl : blz::atomic_ref_count_base<bnl::TLSNetworkImpl>   // 0x50 bytes
{
    bnl::TLSNetworkParams m_params;                              // 0x10
    bnl::NetworkError m_initError;                               // 0x18
    blz::mutex m_mutex;                                          // 0x20
    blz::shared_ptr<bnl::Network> m_network;                     // 0x28
    blz::list<bnl::TLSNetworkImpl::ServerKeyInfo,blz::allocator<bnl::TLSNetworkImpl::ServerKeyInfo> > m_serverKeyInfo; // 0x38
    TLSNetworkImpl(const bnl::TLSNetworkParams&);
    TLSNetworkImpl(const bnl::TLSNetworkImpl&);
    bnl::TLSNetworkImpl& operator=(const bnl::TLSNetworkImpl&);
    virtual ~TLSNetworkImpl();
    bnl::NetworkError GetInitError() const;
    bnl::NetworkError CreateConnection(blz::shared_ptr<bnl::NetworkConnection>&, const bnl::NetworkAddress&, const char*);
    bnl::NetworkError CreateAcceptor(blz::shared_ptr<bnl::NetworkAcceptor>&, const bnl::NetworkAddress&, const char*);
    bnl::Dispatcher* GetDispatcher();
    bnl::NetworkResolver* GetResolver();
    bnl::TimerService* GetTimerService();
    void Shutdown();
    void ShutdownWait();
    void Detach();
    void AddServerKeyInfo(const char*, const void*, unsigned long long, const void*, unsigned long long);
    void InitFilterParams(const char*, bnl::TLSNetworkFilterParams&) const;
};

struct bnl::TLSNetworkImpl::ServerKeyInfo   // 0x48 bytes
{
    blz::string name; // 0x00
    blz::unique_ptr<char  certificateChain[0],blz::default_delete<char [0]> >; // 0x28
    unsigned long long certificateChainSize;                     // 0x30
    blz::unique_ptr<char  privateKey[0],blz::default_delete<char [0]> >; // 0x38
    unsigned long long privateKeySize;                           // 0x40
    ServerKeyInfo(bnl::TLSNetworkImpl::ServerKeyInfo&&);
    ServerKeyInfo();
    ~ServerKeyInfo();
    bnl::TLSNetworkImpl::ServerKeyInfo& operator=(bnl::TLSNetworkImpl::ServerKeyInfo&&);
};

struct bnl::TLSNetworkParams   // 0x8 bytes
{
    bnl::Network* network;                                       // 0x00
    TLSNetworkParams();
};

class bnl::ThroughputSocketNetwork : bnl::SocketNetwork   // 0x28 bytes
{
    blz::shared_ptr<bnl::ThroughputSocketNetworkImpl> m_impl;    // 0x18
    ThroughputSocketNetwork(const bnl::ThroughputSocketNetworkParams&);
    ThroughputSocketNetwork(const bnl::ThroughputSocketNetwork&);
    bnl::ThroughputSocketNetwork& operator=(const bnl::ThroughputSocketNetwork&);
    virtual ~ThroughputSocketNetwork();
    blz::shared_ptr<bnl::ThroughputSocketNetwork> shared_from_this();
    virtual bnl::NetworkError CreateSocket(long long&, bnl::NetworkAddressFamily);
    virtual bnl::NetworkError DestroySocket(long long);
    virtual bnl::NetworkError Shutdown(long long, bnl::SocketShutdownMode);
    virtual bnl::NetworkError Connect(long long, const bnl::NetworkAddress&, const char*);
    virtual bnl::NetworkError Bind(long long, const bnl::NetworkAddress&);
    virtual bnl::NetworkError Listen(long long);
    virtual bnl::NetworkError GetAddress(long long, bnl::NetworkAddress&);
    virtual bnl::NetworkError Accept(long long, long long&, bnl::NetworkAddress&);
    virtual bnl::NetworkError Recv(long long, void*, unsigned long long&);
    virtual bnl::NetworkError Send(long long, const void*, unsigned long long&);
    virtual bnl::NetworkError SetReuse(long long);
    virtual bnl::NetworkError SetBlocking(long long, bool);
    virtual bnl::NetworkError GetError(long long);
    virtual bnl::NetworkError CreatePollSet(blz::intrusive_ptr<bnl::SocketPollSet>&);
    virtual void SetTag(long long, unsigned long long);
    static bnl::NetworkError Create(blz::shared_ptr<bnl::ThroughputSocketNetwork>&, const bnl::ThroughputSocketNetworkParams&);
    void SetThroughputLimit(unsigned long long, unsigned long long);
    void ClearThroughputLimit(unsigned long long);
};

class bnl::ThroughputSocketNetworkImpl : blz::enable_shared_from_this<bnl::ThroughputSocketNetworkImpl>   // 0xB8 bytes
{
    bnl::ThroughputSocketNetworkParams m_params;                 // 0x10
    blz::shared_ptr<bnl::SocketNetwork> m_socketNetwork;         // 0x38
    blz::mutex m_mutex;                                          // 0x48
    blz::map<__int64,bnl::ThroughputSocketNetworkImpl::SocketInfo,blz::less<__int64>,blz::allocator<blz::pair<__int64 const ,bnl::ThroughputSocketNetworkImpl::SocketInfo> > > m_sockets; // 0x50
    blz::map<unsigned __int64,bnl::ThroughputSocketNetworkImpl::TagInfo,blz::less<unsigned __int64>,blz::allocator<blz::pair<unsigned __int64 const ,bnl::ThroughputSocketNetworkImpl::TagInfo> > > m_tags; // 0x70
    blz::embedded_vector<bnl::ThroughputSocketPollSet *,2,blz::allocator<bnl::ThroughputSocketPollSet *> > m_pollSets; // 0x90
    ThroughputSocketNetworkImpl(const bnl::ThroughputSocketNetworkParams&);
    ThroughputSocketNetworkImpl(const bnl::ThroughputSocketNetworkImpl&);
    bnl::ThroughputSocketNetworkImpl& operator=(const bnl::ThroughputSocketNetworkImpl&);
    bnl::NetworkError CreateSocket(long long&, bnl::NetworkAddressFamily);
    bnl::NetworkError DestroySocket(long long);
    bnl::NetworkError Shutdown(long long, bnl::SocketShutdownMode);
    bnl::NetworkError Connect(long long, const bnl::NetworkAddress&, const char*);
    bnl::NetworkError Bind(long long, const bnl::NetworkAddress&);
    bnl::NetworkError Listen(long long);
    bnl::NetworkError GetAddress(long long, bnl::NetworkAddress&);
    bnl::NetworkError Accept(long long, long long&, bnl::NetworkAddress&);
    bnl::NetworkError SendRecv(long long, void*, const void*, unsigned long long&);
    bnl::NetworkError Recv(long long, void*, unsigned long long&);
    bnl::NetworkError Send(long long, const void*, unsigned long long&);
    bnl::NetworkError SetReuse(long long);
    bnl::NetworkError SetBlocking(long long, bool);
    bnl::NetworkError GetError(long long);
    bnl::NetworkError CreatePollSet(blz::intrusive_ptr<bnl::SocketPollSet>&);
    void SetTag(long long, unsigned long long);
    void SetThroughputLimit(unsigned long long, unsigned long long);
    void ClearThroughputLimit(unsigned long long);
    unsigned long long Alloc(bnl::ThroughputSocketNetworkImpl::SocketInfo&, unsigned int, unsigned long long, const blz::chrono::time_point<blz::chrono::high_resolution_clock,blz::chrono::duration<__int64,blz::ratio<1,1000000000> > >&, const blz::unique_lock<blz::mutex>&);
    bool ExpireAllocs(const blz::chrono::time_point<blz::chrono::high_resolution_clock,blz::chrono::duration<__int64,blz::ratio<1,1000000000> > >&, const blz::unique_lock<blz::mutex>&);
    void Print() const;
    ~ThroughputSocketNetworkImpl();
};

struct bnl::ThroughputSocketNetworkImpl::SocketInfo   // 0x28 bytes
{
    long long socket;                                            // 0x00
    unsigned long long tag;                                      // 0x08
    bool shutdownRead;                                           // 0x10
    bool shutdownWrite;                                          // 0x11
    bool blocking;                                               // 0x12
    bool connecting;                                             // 0x13
    bool connected;                                              // 0x14
    unsigned long long allocated;                                // 0x18
    blz::chrono::time_point<blz::chrono::high_resolution_clock,blz::chrono::duration<__int64,blz::ratio<1,1000000000> > > allocatedTime; // 0x20
    SocketInfo(long long);
    SocketInfo();
    void Print() const;
};

struct bnl::ThroughputSocketNetworkImpl::SocketWait   // 0x18 bytes
{
    long long socket;                                            // 0x00
    unsigned int events;                                         // 0x08
    blz::chrono::time_point<blz::chrono::high_resolution_clock,blz::chrono::duration<__int64,blz::ratio<1,1000000000> > > until; // 0x10
    SocketWait(long long, unsigned int, const blz::chrono::time_point<blz::chrono::high_resolution_clock,blz::chrono::duration<__int64,blz::ratio<1,1000000000> > >&);
    SocketWait();
};

class bnl::ThroughputSocketNetworkImpl::TagInfo   // 0xB8 bytes
{
    unsigned long long m_throughputLimit;                        // 0x00
    blz::chrono::time_point<blz::chrono::high_resolution_clock,blz::chrono::duration<__int64,blz::ratio<1,1000000000> > > m_budgetTime; // 0x08
    blz::chrono::time_point<blz::chrono::high_resolution_clock,blz::chrono::duration<__int64,blz::ratio<1,1000000000> > > m_limitSetTime; // 0x10
    unsigned long long m_pollBufferSize;                         // 0x18
    unsigned long long m_maxBufferSize;                          // 0x20
    unsigned long long m_available;                              // 0x28
    blz::embedded_vector<bnl::ThroughputSocketNetworkImpl::SocketWait,4,blz::allocator<bnl::ThroughputSocketNetworkImpl::SocketWait> > m_wait; // 0x30
    blz::condition_variable m_waitCond;                          // 0xA8
    unsigned long long m_totalCount;                             // 0xB0
    void SetThroughputLimit(unsigned long long, const bnl::ThroughputSocketNetworkParams&);
    void ClearThroughputLimit();
    blz::chrono::duration<__int64,blz::ratio<1,1000000000> > GetWaitTime(const blz::chrono::time_point<blz::chrono::high_resolution_clock,blz::chrono::duration<__int64,blz::ratio<1,1000000000> > >&) const;
    void RemoveFromWait(const blz::chrono::time_point<blz::chrono::high_resolution_clock,blz::chrono::duration<__int64,blz::ratio<1,1000000000> > >&);
    void RemoveFromWait(long long);
    unsigned long long RequestBudget(const blz::chrono::time_point<blz::chrono::high_resolution_clock,blz::chrono::duration<__int64,blz::ratio<1,1000000000> > >&, unsigned long long, bnl::ThroughputSocketNetworkImpl::SocketInfo&, unsigned int);
    void ReturnBudget(unsigned long long, const blz::chrono::time_point<blz::chrono::high_resolution_clock,blz::chrono::duration<__int64,blz::ratio<1,1000000000> > >&);
    bool IsWaiting(long long) const;
    void Wait(blz::unique_lock<blz::mutex>&);
    TagInfo();
    ~TagInfo();
    static const unsigned long long NO_LIMIT;
};

struct bnl::ThroughputSocketNetworkParams   // 0x28 bytes
{
    unsigned long long minBufferSize;                            // 0x00
    unsigned long long pollRate;                                 // 0x08
    unsigned long long rate;                                     // 0x10
    blz::chrono::duration<__int64,blz::ratio<1,1000000000> > allocTimeout; // 0x18
    bnl::SocketNetwork* socketNetwork;                           // 0x20
    ThroughputSocketNetworkParams(bnl::SocketNetwork*);
    ThroughputSocketNetworkParams();
    static const unsigned long long DEFAULT_MIN_BUFFER_SIZE;
    static const unsigned long long DEFAULT_POLL_RATE;
    static const unsigned long long DEFAULT_RATE;
    static const blz::chrono::duration<__int64,blz::ratio<1,1000000000> > DEFAULT_ALLOC_TIMEOUT;
};

class bnl::ThroughputSocketPollSet : bnl::SocketPollSet   // 0x60 bytes
{
    blz::shared_ptr<bnl::ThroughputSocketNetworkImpl> m_impl;    // 0x10
    blz::intrusive_ptr<bnl::SocketPollSet> m_pollSet;            // 0x20
    blz::map<__int64,bnl::ThroughputSocketPollSet::PollInfo,blz::less<__int64>,blz::allocator<blz::pair<__int64 const ,bnl::ThroughputSocketPollSet::PollInfo> > > m_pollInfo; // 0x28
    blz::mutex m_pollMutex;                                      // 0x48
    bool m_polling;                                              // 0x50
    blz::atomic<bool> m_notified;                                // 0x51
    blz::condition_variable m_pollingCond;                       // 0x58
    ThroughputSocketPollSet(const blz::shared_ptr<bnl::ThroughputSocketNetworkImpl>&, const blz::intrusive_ptr<bnl::SocketPollSet>&);
    ThroughputSocketPollSet(const bnl::ThroughputSocketPollSet&);
    bnl::ThroughputSocketPollSet& operator=(const bnl::ThroughputSocketPollSet&);
    virtual ~ThroughputSocketPollSet();
    virtual bnl::NetworkError Add(long long, unsigned int);
    virtual bnl::NetworkError Remove(long long, unsigned int);
    virtual bnl::NetworkError Poll(const bnl::SocketPollEvent*&, unsigned long long&, const blz::chrono::duration<__int64,blz::ratio<1,1000000000> >&);
    virtual void Notify();
    blz::chrono::duration<__int64,blz::ratio<1,1000000000> > AdjustTimeout(blz::chrono::duration<__int64,blz::ratio<1,1000000000> >&, const blz::chrono::duration<__int64,blz::ratio<1,1000000000> >&);
    void NotifyWait(blz::unique_lock<blz::mutex>&);
};

struct bnl::ThroughputSocketPollSet::PollInfo   // 0x4 bytes
{
    unsigned int events;                                         // 0x00
    PollInfo();
};

class bnl::TimePointFormatter<blz::chrono::high_resolution_clock>   // 0x8 bytes
{
    blz::chrono::time_point<blz::chrono::high_resolution_clock,blz::chrono::duration<__int64,blz::ratio<1,1000000000> > > m_time; // 0x00
    TimePointFormatter(const blz::chrono::time_point<blz::chrono::high_resolution_clock,blz::chrono::duration<__int64,blz::ratio<1,1000000000> > >&);
    bool Format(char*, unsigned long long) const;
};

// one of 2 instances
class bnl::TimeToTimeT<blz::chrono::system_clock>   // 0x1 bytes
{
    static long long ToTimeT(const blz::chrono::time_point<blz::chrono::system_clock,blz::chrono::duration<__int64,blz::ratio<1,1000000000> > >&);
};

class bnl::TimerService : blz::enable_shared_from_this<bnl::TimerService>   // 0x18 bytes
{
    TimerService();
    TimerService(const bnl::TimerService&);
    bnl::TimerService& operator=(const bnl::TimerService&);
    virtual ~TimerService();   // slot 0
    virtual void SetDispatcher(const blz::shared_ptr<bnl::Dispatcher>&) = 0;   // slot 1
    virtual void Post(const blz::chrono::time_point<blz::chrono::high_resolution_clock,blz::chrono::duration<__int64,blz::ratio<1,1000000000> > >&, bnl::Action&&) = 0;   // slot 2
    virtual void Shutdown() = 0;   // slot 3
    virtual void ShutdownWait() = 0;   // slot 4
};

class bnl::URL   // 0xD0 bytes
{
    char* m_buffer;                                              // 0x00
    char m_fixedBuffer[128];                                     // 0x08
    blz::unique_ptr<char  m_dynamicBuffer[0],blz::default_delete<char [0]> >; // 0x88
    unsigned long long m_dynamicBufferSize;                      // 0x90
    const char* m_scheme;                                        // 0x98
    const char* m_userInfo;                                      // 0xA0
    const char* m_host;                                          // 0xA8
    int m_port;                                                  // 0xB0
    const char* m_path;                                          // 0xB8
    const char* m_query;                                         // 0xC0
    const char* m_fragment;                                      // 0xC8
    URL(const bnl::URL&, unsigned int);
    URL(const char*, const char*, const char*, unsigned int, const char*, const char*, const char*);
    URL(const blz::string&);
    URL(const char*);
    URL(bnl::URL&&);
    URL(const bnl::URL&);
    URL();
    bnl::URL& operator=(const blz::string&);
    bnl::URL& operator=(const char*);
    bnl::URL& operator=(bnl::URL&&);
    bnl::URL& operator=(const bnl::URL&);
    bool operator==(const bnl::URL&) const;
    bool operator!=(const bnl::URL&) const;
    bool operator<(const bnl::URL&) const;
    bool operator>(const bnl::URL&) const;
    bool operator<=(const bnl::URL&) const;
    bool operator>=(const bnl::URL&) const;
    bnl::URL& operator+=(const bnl::URL&);
    bnl::URL operator+(const bnl::URL&) const;
    bnl::URL& operator/=(const blz::string&);
    bnl::URL& operator/=(const char*);
    bnl::URL operator/(const blz::string&) const;
    bnl::URL operator/(const char*) const;
    bool IsValid() const;
    const char* GetScheme() const;
    const char* GetUserInfo() const;
    const char* GetHost() const;
    int GetPort() const;
    const char* GetPath() const;
    const char* GetQuery() const;
    bool GetQueryParam(const char*, const char*&, unsigned long long&) const;
    bool GetQueryParamInt(const char*, int&, int) const;
    void ClearQuery();
    const char* GetFragment() const;
    unsigned long long GetLength() const;
    void Clear();
    blz::string ToString(unsigned int) const;
    unsigned long long ToString(char*, unsigned long long, unsigned int) const;
    void ToDebugString(char*, unsigned long long) const;
    static bnl::URL Path(const blz::string&);
    static bnl::URL Path(const char*);
    char* AllocBuffer(unsigned long long);
    void UpdateBuffer();
    void CopyFields(const bnl::URL&);
    void Parse(const char*);
    ~URL();
    static const unsigned long long FIXED_BUFFER_SIZE;
};

enum bnl::URL::Part : int
{
    NONE = 0,
    SCHEME = 1,
    USER_INFO = 2,
    HOST = 4,
    PORT = 8,
    PATH = 16,
    QUERY = 32,
    FRAGMENT = 64,
    ALL = 127,
    HOST_PORT_ONLY = 268,
};

class bnl::WSAError   // 0x4 bytes
{
    int m_error;                                                 // 0x00
    WSAError(int);
    const bnl::Formatter& Format(const bnl::Formatter&) const;
};

class bnl::WindowsSyncProxyInfoService : bnl::SyncProxyInfoService   // 0x20 bytes
{
    blz::unique_ptr<bnl::WindowsSyncProxyInfoServiceImpl,blz::default_delete<bnl::WindowsSyncProxyInfoServiceImpl> > m_impl; // 0x18
    WindowsSyncProxyInfoService(blz::unique_ptr<bnl::WindowsSyncProxyInfoServiceImpl,blz::default_delete<bnl::WindowsSyncProxyInfoServiceImpl> >&&);
    WindowsSyncProxyInfoService(const bnl::WindowsSyncProxyInfoService&);
    bnl::WindowsSyncProxyInfoService& operator=(const bnl::WindowsSyncProxyInfoService&);
    virtual ~WindowsSyncProxyInfoService();
    blz::shared_ptr<bnl::WindowsSyncProxyInfoService> shared_from_this();
    virtual bnl::FetchError GetProxyInfo(const bnl::ProxyRequest&, bnl::ProxyInfo&);
    static bnl::FetchError Create(blz::shared_ptr<bnl::SyncProxyInfoService>&, const bnl::SyncProxyInfoServiceParams&);
};

class bnl::WindowsSyncProxyInfoServiceImpl   // 0x1 bytes
{
    bnl::SyncProxyInfoServiceParams m_params;                    // 0x00
    WindowsSyncProxyInfoServiceImpl(const bnl::SyncProxyInfoServiceParams&);
    WindowsSyncProxyInfoServiceImpl(const bnl::WindowsSyncProxyInfoServiceImpl&);
    bnl::WindowsSyncProxyInfoServiceImpl& operator=(const bnl::WindowsSyncProxyInfoServiceImpl&);
    bnl::FetchError GetProxyInfo(const bnl::ProxyRequest&, bnl::ProxyInfo&);
};

struct bnl::detail::CleanupDeinit   // 0x1 bytes
{
    ~CleanupDeinit();
};

struct bnl::detail::CleanupRecord   // 0x10 bytes
{
    void(*)(void*) m_fn;                                         // 0x00
    void* m_arg;                                                 // 0x08
};

struct bnl::detail::DiagListener   // 0x28 bytes
{
    void* m_owner;                                               // 0x00
    bnl::DiagLevel m_level;                                      // 0x08
    blz::unique_ptr<char  m_subsystem[0],blz::default_delete<char [0]> >; // 0x10
    void(*)(void*, bnl::DiagLevel, const char*, const char*) m_callback; // 0x18
    bnl::detail::DiagListener* m_next;                           // 0x20
    DiagListener(bnl::detail::DiagListener&&);
    DiagListener(void*, bnl::DiagLevel, const char*, void(*)(void*, bnl::DiagLevel, const char*, const char*));
    DiagListener();
    ~DiagListener();
    bnl::detail::DiagListener& operator=(bnl::detail::DiagListener&&);
};

struct bnl::detail::DiagRingBuffer   // 0x1010 bytes
{
    char m_buffer[4096];                                         // 0x00
    unsigned long long m_offset;                                 // 0x1000
    unsigned long long m_size;                                   // 0x1008
    DiagRingBuffer();
    void Put(const char*);
    void Evict();
    void Clear();
};

struct bnl::detail::DiagSubsystem   // 0x18 bytes
{
    blz::unique_ptr<char  m_subsystem[0],blz::default_delete<char [0]> >; // 0x00
    bnl::DiagLevel m_level;                                      // 0x08
    bnl::detail::DiagSubsystem* m_next;                          // 0x10
    DiagSubsystem(bnl::detail::DiagSubsystem&&);
    DiagSubsystem(bnl::DiagLevel, const char*);
    DiagSubsystem();
    ~DiagSubsystem();
    bnl::detail::DiagSubsystem& operator=(bnl::detail::DiagSubsystem&&);
};

struct bnl::detail::DlServerHost   // 0xB8 bytes
{
    bnl::detail::DlServerInfo& serverInfo;                       // 0x00
    bnl::NetworkAddress address;                                 // 0x08
    bnl::detail::DownloadThroughput throughput;                  // 0x28
    bnl::detail::DownloadPenalty penalty;                        // 0x48
    bool active;                                                 // 0x60
    blz::list<bnl::detail::DlServerHost::Request,blz::allocator<bnl::detail::DlServerHost::Request> > notFound; // 0x68
    blz::list<bnl::detail::DlServerHost::Request,blz::allocator<bnl::detail::DlServerHost::Request> > retry; // 0x80
    unsigned long long numFetch;                                 // 0x98
    unsigned long long numFetchCount;                            // 0xA0
    unsigned long long hostId;                                   // 0xA8
    int rank;                                                    // 0xB0
    DlServerHost(bnl::detail::DlServerInfo*, const bnl::NetworkAddress&);
    DlServerHost(const bnl::detail::DlServerHost&);
    bnl::detail::DlServerHost& operator=(const bnl::detail::DlServerHost&);
    ~DlServerHost();
    void UpdateThroughput(unsigned long long, const blz::chrono::duration<__int64,blz::ratio<1,1000000000> >&, const blz::chrono::time_point<blz::chrono::high_resolution_clock,blz::chrono::duration<__int64,blz::ratio<1,1000000000> > >&);
    bool HaveThroughputInfo() const;
    double GetThroughput() const;
    void Purge(const blz::chrono::time_point<blz::chrono::high_resolution_clock,blz::chrono::duration<__int64,blz::ratio<1,1000000000> > >&);
    static blz::atomic<unsigned __int64> s_hostIdCounter;
};

struct bnl::detail::DlServerHost::Request   // 0xE8 bytes
{
    bnl::URL url;                                                // 0x00
    unsigned long long offset;                                   // 0xD0
    unsigned long long size;                                     // 0xD8
    blz::chrono::time_point<blz::chrono::high_resolution_clock,blz::chrono::duration<__int64,blz::ratio<1,1000000000> > > expires; // 0xE0
    Request(bnl::detail::DlServerHost::Request&&);
    Request(const bnl::detail::DlServerHost::Request&);
    Request(const bnl::URL&, const blz::chrono::time_point<blz::chrono::high_resolution_clock,blz::chrono::duration<__int64,blz::ratio<1,1000000000> > >&);
    Request(const bnl::DownloadRequest&, const blz::chrono::time_point<blz::chrono::high_resolution_clock,blz::chrono::duration<__int64,blz::ratio<1,1000000000> > >&);
    bool Matches(const bnl::DownloadRequest&) const;
    ~Request();
    bnl::detail::DlServerHost::Request& operator=(bnl::detail::DlServerHost::Request&&);
    bnl::detail::DlServerHost::Request& operator=(const bnl::detail::DlServerHost::Request&);
};

struct bnl::detail::DlServerInfo : blz::atomic_ref_count_base<bnl::detail::DlServerInfo>, bnl::DownloadServerInfo   // 0x150 bytes
{
    blz::shared_ptr<bnl::Fetcher> fetcher;                       // 0xF0
    bool proxy;                                                  // 0x100
    bool complete;                                               // 0x101
    bool retrySelected;                                          // 0x102
    blz::list<bnl::Action,blz::allocator<bnl::Action> > onComplete; // 0x108
    blz::list<bnl::detail::DlServerHost,blz::allocator<bnl::detail::DlServerHost> > hosts; // 0x120
    blz::weak_ptr<bnl::StandardDownloadServerSet> serverSet;     // 0x138
    unsigned int rank;                                           // 0x148
    unsigned int seq;                                            // 0x14C
    DlServerInfo(bnl::DownloadServerInfo&&, const blz::shared_ptr<bnl::StandardDownloadServerSet>&, blz::shared_ptr<bnl::Fetcher>&&);
    DlServerInfo(const bnl::DownloadServerInfo&, const blz::shared_ptr<bnl::StandardDownloadServerSet>&, blz::shared_ptr<bnl::Fetcher>&&);
    DlServerInfo(const bnl::detail::DlServerInfo&);
    bnl::detail::DlServerInfo& operator=(const bnl::detail::DlServerInfo&);
    void SetProxyInfo(bnl::ProxyInfo&&);
    void UpdateResolverInfo(blz::list<bnl::NetworkResolverInfo,blz::allocator<bnl::NetworkResolverInfo> >&&);
    void AddHostAddresses(blz::vector<bnl::NetworkAddress,blz::allocator<bnl::NetworkAddress> >&, bool);
    virtual ~DlServerInfo();
};

struct bnl::detail::DlServerInfoInit : blz::atomic_ref_count_base<bnl::detail::DlServerInfoInit>   // 0x48 bytes
{
    bnl::detail::DlServerInfoInit::<unnamed-type-state> state;   // 0x10
    blz::shared_ptr<bnl::StandardDownloadServerSet> serverSet;   // 0x18
    blz::intrusive_ptr<bnl::detail::DlServerInfo> serverInfo;    // 0x28
    unsigned long long& numHosts;                                // 0x30
    bnl::DownloadError& error;                                   // 0x38
    bnl::Action action;                                          // 0x40
    bnl::detail::DlServerInfoInit& operator=(const bnl::detail::DlServerInfoInit&);
    DlServerInfoInit(const bnl::detail::DlServerInfoInit&);
    DlServerInfoInit(blz::shared_ptr<bnl::StandardDownloadServerSet>&&, blz::intrusive_ptr<bnl::detail::DlServerInfo>&&, unsigned long long&, bnl::DownloadError&, bnl::Action&&);
    void Run();
    static void Run(blz::intrusive_ptr<bnl::detail::DlServerInfoInit>&&);
    virtual ~DlServerInfoInit();
};

struct bnl::detail::DlServerInfoUpdate : blz::atomic_ref_count_base<bnl::detail::DlServerInfoUpdate>   // 0x38 bytes
{
    bnl::detail::DlServerInfoUpdate::<unnamed-type-state> state; // 0x10
    blz::shared_ptr<bnl::StandardDownloadServerSet> serverSet;   // 0x18
    blz::intrusive_ptr<bnl::detail::DlServerInfo> serverInfo;    // 0x28
    bnl::DownloadError error;                                    // 0x30
    bnl::detail::DlServerInfoUpdate& operator=(const bnl::detail::DlServerInfoUpdate&);
    DlServerInfoUpdate(const bnl::detail::DlServerInfoUpdate&);
    DlServerInfoUpdate(blz::shared_ptr<bnl::StandardDownloadServerSet>&&, const blz::intrusive_ptr<bnl::detail::DlServerInfo>&);
    void Run();
    static void Run(blz::intrusive_ptr<bnl::detail::DlServerInfoUpdate>&&);
    virtual ~DlServerInfoUpdate();
};

struct bnl::detail::DownloadPenalty   // 0x18 bytes
{
    blz::chrono::time_point<blz::chrono::high_resolution_clock,blz::chrono::duration<__int64,blz::ratio<1,1000000000> > > penaltyTime; // 0x00
    unsigned int errorCount;                                     // 0x08
    blz::chrono::time_point<blz::chrono::high_resolution_clock,blz::chrono::duration<__int64,blz::ratio<1,1000000000> > > errorTime; // 0x10
    bool InPenalty(const blz::chrono::time_point<blz::chrono::high_resolution_clock,blz::chrono::duration<__int64,blz::ratio<1,1000000000> > >&) const;
    bool InPenalty(const bnl::DownloadPenaltyParams&, const blz::chrono::time_point<blz::chrono::high_resolution_clock,blz::chrono::duration<__int64,blz::ratio<1,1000000000> > >&);
    void Error(const bnl::DownloadPenaltyParams&, const blz::chrono::time_point<blz::chrono::high_resolution_clock,blz::chrono::duration<__int64,blz::ratio<1,1000000000> > >&, double);
    void Clear(const blz::chrono::time_point<blz::chrono::high_resolution_clock,blz::chrono::duration<__int64,blz::ratio<1,1000000000> > >&);
    DownloadPenalty();
};

struct bnl::detail::DownloadThroughput   // 0x20 bytes
{
    unsigned long long totalData;                                // 0x00
    blz::chrono::duration<__int64,blz::ratio<1,1000000000> > totalTime; // 0x08
    double throughput;                                           // 0x10
    blz::chrono::time_point<blz::chrono::high_resolution_clock,blz::chrono::duration<__int64,blz::ratio<1,1000000000> > > updateTime; // 0x18
    double operator double() const;
    double GetCurrent() const;
    double GetAverage() const;
    void Update(unsigned long long, const blz::chrono::duration<__int64,blz::ratio<1,1000000000> >&, const blz::chrono::time_point<blz::chrono::high_resolution_clock,blz::chrono::duration<__int64,blz::ratio<1,1000000000> > >&);
    void Clear();
    DownloadThroughput();
    static const blz::chrono::duration<__int64,blz::ratio<1,1000000000> > MIN_DECAY_TIME;
    static const blz::chrono::duration<__int64,blz::ratio<1,1000000000> > DECAY_HALF_LIFE;
};

// one of 11 instances
struct bnl::detail::FormatterAltNames<int>   // 0x1 bytes
{
    static const char* Min();
    static const char* Max();
};

class bnl::detail::FreeListAllocator   // 0x138 bytes
{
    blz::mutex m_mutex;                                          // 0x00
    unsigned long long m_blockSize;                              // 0x08
    unsigned long long m_elementSize;                            // 0x10
    blz::embedded_vector<bnl::detail::FreeListAllocator::Block,16,blz::allocator<bnl::detail::FreeListAllocator::Block> > m_blocks; // 0x18
    void* m_list;                                                // 0x130
    FreeListAllocator(unsigned long long);
    FreeListAllocator(const bnl::detail::FreeListAllocator&);
    bnl::detail::FreeListAllocator& operator=(const bnl::detail::FreeListAllocator&);
    void* allocate(unsigned long long, const void*);
    void deallocate(void*, unsigned long long);
    ~FreeListAllocator();
};

// one of 11 instances
class bnl::detail::FreeListAllocator::AllocRef<void>   // 0x8 bytes
{
    bnl::detail::FreeListAllocator* m_alloc;                     // 0x00
    AllocRef(const bnl::detail::FreeListAllocator::AllocRef<void>&);
    AllocRef();
    AllocRef(bnl::detail::FreeListAllocator*);
    void* allocate(unsigned long long, const void*);
    void deallocate(void*, unsigned long long);
    void destroy(void*);
    bnl::detail::FreeListAllocator* GetAlloc() const;
    bool operator==(const bnl::detail::FreeListAllocator::AllocRef<void>&) const;
};

struct bnl::detail::FreeListAllocator::Block   // 0x10 bytes
{
    blz::unique_ptr<unsigned char  buffer[0],blz::default_delete<unsigned char [0]> >; // 0x00
    unsigned long long count;                                    // 0x08
    Block(bnl::detail::FreeListAllocator::Block&&);
    Block();
    ~Block();
    bnl::detail::FreeListAllocator::Block& operator=(bnl::detail::FreeListAllocator::Block&&);
};

struct bnl::detail::FreeListAllocator::rebind<void>   // 0x1 bytes
{

};

// one of 4 instances
struct bnl::detail::Splicer<blz::list<bnl::StandardDownloaderImpl::ActiveDownload *,bnl::detail::FreeListAllocator::AllocRef<void> > >   // 0x1 bytes
{
    static void PopFront(blz::list<bnl::StandardDownloaderImpl::ActiveDownload *,bnl::detail::FreeListAllocator::AllocRef<void> >&);
    static void Remove(blz::list<bnl::StandardDownloaderImpl::ActiveDownload *,bnl::detail::FreeListAllocator::AllocRef<void> >&, bnl::StandardDownloaderImpl::ActiveDownload* const&);
};

struct bnl::thread_config   // 0x10 bytes
{
    const char* name;                                            // 0x00
    unsigned long long stack_size;                               // 0x08
    thread_config(const char*, unsigned long long);
};

class dist::BufferFill   // 0x18 bytes
{
    unsigned char* m_buffer;                                     // 0x00
    unsigned long long m_size;                                   // 0x08
    unsigned long long m_offset;                                 // 0x10
    BufferFill(void*, unsigned long long);
    BufferFill();
    BufferFill(const dist::BufferFill&);
    dist::BufferFill& operator=(const dist::BufferFill&);
    void Put(const void*, unsigned long long);
    void Put(const char*);
    void Put(int);
    void Put32(unsigned int);
    void Put24(unsigned int);
    void Put16(unsigned short);
    void Skip(unsigned long long);
    void Write(unsigned long long, const void*, unsigned long long);
    void Write16(unsigned long long, unsigned short);
    void Write32(unsigned long long, unsigned int);
    void Terminate();
    unsigned long long GetCount() const;
};

struct dist::CStrEq   // 0x1 bytes
{
    bool operator()(const char*, const blz::string&) const;
    bool operator()(const blz::string&, const char*) const;
    bool operator()(const char*, const char*) const;
};

struct dist::CStrLess   // 0x1 bytes
{
    bool operator()(const char*, const blz::string&) const;
    bool operator()(const blz::string&, const char*) const;
    bool operator()(const char*, const char*) const;
};

// one of 24 instances
class dist::FreeList<1,8,8>   // 0x98 bytes
{
    dist::FreeList<1,8,8>::FreeListElement* m_head;              // 0x00
    dist::FreeList<1,8,8>::FreeListElement m_fixed[8];           // 0x08
    dist::FreeList<1,8,8>::FreeListBlock* m_blocks;              // 0x88
    blz::mutex m_mutex;                                          // 0x90
    FreeList();
    FreeList(const dist::FreeList<1,8,8>&);
    dist::FreeList<1,8,8>& operator=(const dist::FreeList<1,8,8>&);
    ~FreeList();
    void* Alloc();
    void Free(void*);
    unsigned long long GetNumBlocks() const;
    unsigned long long GetNumFree() const;
    unsigned long long GetNumAllocated() const;
    void Init();
    void AllocBlock();
    void FreeBlock(dist::FreeList<1,8,8>::FreeListBlock*);
};

// one of 24 instances
struct dist::FreeList<1,8,8>::FreeListBlock   // 0x90 bytes
{
    dist::FreeList<1,8,8>::FreeListElement m_element[8];         // 0x00
    dist::FreeList<1,8,8>::FreeListBlock* m_next;                // 0x80
    unsigned int m_use;                                          // 0x88
    void FreeListBlock();
};

// one of 24 instances
struct dist::FreeList<1,8,8>::FreeListElement   // 0x10 bytes
{
    unsigned char m_data[8];                                     // 0x00
    dist::FreeList<1,8,8>::FreeListElement* m_next;              // 0x00
    dist::FreeList<1,8,8>::FreeListBlock* m_block;               // 0x08
    void FreeListElement();
};

class dist::Metadata   // 0x10 bytes
{
    blz::unique_ptr<dist::MetadataField  m_fields[0],blz::default_delete<dist::MetadataField [0]> >; // 0x00
    unsigned long long m_numFields;                              // 0x08
    Metadata(dist::Metadata&&);
    Metadata();
    Metadata(const dist::Metadata&);
    dist::Metadata& operator=(dist::Metadata&&);
    dist::Metadata& operator=(const dist::Metadata&);
    bool Parse(const char*);
    const dist::MetadataField* GetFields() const;
    unsigned int GetNumFields() const;
    void Clear(const char*);
    void Clear();
    const dist::MetadataField* Get(const char*) const;
    dist::MetadataField* Get(const char*);
    dist::MetadataField* Add(const char*);
    void Add(dist::MetadataField&&);
    void Add(const dist::MetadataField&);
    dist::MetadataField* Set(const char*);
    bool Set(dist::MetadataField&&);
    bool Set(const dist::MetadataField&);
    unsigned long long ListFields(const char*, const char**, unsigned long long) const;
    void ClearFields(const char*);
    unsigned long long CopyFields(const dist::Metadata&, const char*);
    unsigned long long CopyFields(const dist::Metadata&);
    const dist::MetadataField& operator[](const char*) const;
    dist::MetadataField& operator[](const char*);
    dist::MetadataField* FindField(const char*) const;
    ~Metadata();
};

struct dist::MetadataField   // 0x20 bytes
{
    const char* name;                                            // 0x00
    unsigned long long numValues;                                // 0x08
    blz::unique_ptr<char const *  values[0],blz::default_delete<char const * [0]> >; // 0x10
    blz::unique_ptr<char  m_buffer[0],blz::default_delete<char [0]> >; // 0x18
    MetadataField(dist::MetadataField&&);
    MetadataField(const dist::MetadataField&);
    MetadataField();
    dist::MetadataField& operator=(dist::MetadataField&&);
    dist::MetadataField& operator=(const dist::MetadataField&);
    void Clear();
    void Set(unsigned long long, const char* const*);
    void Set(const char*);
    const char* GetBuffer() const;
    unsigned long long GetWriteBufferSize() const;
    unsigned long long Write(char*) const;
    void Update();
    ~MetadataField();
};

// one of 4 instances
struct dist::MetadataGetSet<int,void>   // 0x1 bytes
{
    static bool Get(const char*, int&);
    static unsigned long long Set(char*, unsigned long long, const int&);
};

// one of 4 instances
class dist::Optional<blz::intrusive_ptr<tact::StaticArchiveIndex> >   // 0x10 bytes
{
    blz::unique_ptr<dist::internal::IOptionalDestructor,blz::default_delete<dist::internal::IOptionalDestructor> > m_destructor; // 0x00
    unsigned char m_data[8];                                     // 0x08
    Optional(dist::Optional<blz::intrusive_ptr<tact::StaticArchiveIndex> >&&);
    Optional(const dist::Optional<blz::intrusive_ptr<tact::StaticArchiveIndex> >&);
    Optional();
    ~Optional();
    dist::Optional<blz::intrusive_ptr<tact::StaticArchiveIndex> >& operator=(blz::intrusive_ptr<tact::StaticArchiveIndex>&&);
    dist::Optional<blz::intrusive_ptr<tact::StaticArchiveIndex> >& operator=(const blz::intrusive_ptr<tact::StaticArchiveIndex>&);
    dist::Optional<blz::intrusive_ptr<tact::StaticArchiveIndex> >& operator=(dist::Optional<blz::intrusive_ptr<tact::StaticArchiveIndex> >&&);
    dist::Optional<blz::intrusive_ptr<tact::StaticArchiveIndex> >& operator=(const dist::Optional<blz::intrusive_ptr<tact::StaticArchiveIndex> >&);
    void Reset();
    bool IsSet() const;
    const blz::intrusive_ptr<tact::StaticArchiveIndex>& Get() const;
    blz::intrusive_ptr<tact::StaticArchiveIndex>& Get();
    tact::StaticArchiveIndex* operator->() const;
    tact::StaticArchiveIndex* get() const;
    blz::intrusive_ptr<tact::StaticArchiveIndex>& operator class blz::intrusive_ptr<class tact::StaticArchiveIndex> &();
    const blz::intrusive_ptr<tact::StaticArchiveIndex>& operator const class blz::intrusive_ptr<class tact::StaticArchiveIndex> &() const;
    bool operator bool() const;
};

// one of 6 instances
struct dist::PSVAssign<unsigned int,unsigned int,void>   // 0x1 bytes
{
    static void Assign(unsigned int&, const unsigned int&);
};

struct dist::PSVColumn   // 0x18 bytes
{
    const char* name;                                            // 0x00
    dist::PSVColumnEncoding encoding;                            // 0x08
    unsigned int index;                                          // 0x0C
    unsigned int width;                                          // 0x10
};

enum dist::PSVColumnEncoding : int
{
    PSV_COLUMN_NONE = 0,
    PSV_COLUMN_STRING = 1,
    PSV_COLUMN_DECIMAL = 2,
    PSV_COLUMN_HEX = 3,
};

enum dist::PSVFieldFlags : int
{
    PSV_FIELD_NONE = 0,
    PSV_FIELD_REQUIRED = 1,
    PSV_FIELD_OPTIONAL = 0,
    PSV_FIELD_AS_STRING = 2,
    PSV_FIELD_WRITE_DEFAULT = 4,
    PSV_FIELD_REQUIRED_COLUMN = 8,
    PSV_FIELD_ALTERNATIVE = 16,
};

class dist::PSVHeader : dist::Metadata   // 0x28 bytes
{
    blz::unique_ptr<dist::PSVColumn  m_columns[0],blz::default_delete<dist::PSVColumn [0]> >; // 0x10
    unsigned long long m_numColumns;                             // 0x18
    blz::unique_ptr<char  m_columnsBuffer[0],blz::default_delete<char [0]> >; // 0x20
    PSVHeader(dist::PSVHeader&&);
    PSVHeader();
    PSVHeader(const dist::PSVHeader&);
    dist::PSVHeader& operator=(dist::PSVHeader&&);
    dist::PSVHeader& operator=(const dist::PSVHeader&);
    bool Parse(const char*);
    const dist::PSVColumn* GetColumns() const;
    unsigned int GetNumColumns() const;
    const dist::MetadataField* GetMetadata() const;
    unsigned int GetNumMetadata() const;
    int AddColumn(const char*, dist::PSVColumnEncoding, unsigned int);
    void ClearColumns();
    void ClearMetadata(const char*);
    void ClearMetadata();
    static bool IsValidColumnName(const char*);
    bool ParseColumns();
    ~PSVHeader();
};

class dist::PSVHeaderWriter   // 0x20 bytes
{
    const dist::PSVHeader* m_header;                             // 0x00
    bool m_wroteColumnHeader;                                    // 0x08
    unsigned int m_metadataIndex;                                // 0x0C
    blz::unique_ptr<char  m_buffer[0],blz::default_delete<char [0]> >; // 0x10
    unsigned long long m_bufferSize;                             // 0x18
    PSVHeaderWriter(dist::PSVHeaderWriter&&);
    PSVHeaderWriter(const dist::PSVHeader&);
    PSVHeaderWriter(const dist::PSVHeaderWriter&);
    dist::PSVHeaderWriter& operator=(dist::PSVHeaderWriter&&);
    dist::PSVHeaderWriter& operator=(const dist::PSVHeaderWriter&);
    const char* Write();
    void Reset();
    const char* WriteColumnHeader();
    const char* WriteMetadata();
    ~PSVHeaderWriter();
};

// one of 6 instances
struct dist::PSVIsEqual<unsigned int,void>   // 0x1 bytes
{
    static bool IsEqual(const unsigned int&, const unsigned int&);
};

// one of 6 instances
struct dist::PSVLoadStore<unsigned int,void>   // 0x1 bytes
{
    static bool Load(const char*, unsigned long long, const dist::PSVColumn&, unsigned int&);
    static unsigned long long Store(char*, unsigned long long, const dist::PSVColumn&, unsigned int);
    static bool IsValid(const dist::PSVColumn&);
    static unsigned int Width();
    static dist::PSVColumnEncoding Encoding();
};

enum dist::PSVParseStatus : int
{
    PSV_PARSE_OK = 0,
    PSV_PARSE_ENTRY = 0,
    PSV_PARSE_NO_DATA = 1,
    PSV_PARSE_METADATA = 2,
    PSV_PARSE_HEADER = 3,
    PSV_PARSE_ERROR = 4,
};

// one of 3 instances
class dist::PSVReaderWriter<tact::FlavorInfoEntry> : dist::internal::PSVReaderWriterBase   // 0xF8 bytes
{
    blz::vector<dist::internal::PSVFieldBase<tact::FlavorInfoEntry> *,blz::allocator<dist::internal::PSVFieldBase<tact::FlavorInfoEntry> *> > m_fields; // 0xA0
    blz::list<blz::function<bool __cdecl(dist::PSVHeader const &)>,blz::allocator<blz::function<bool __cdecl(dist::PSVHeader const &)> > > m_postHeaderHooks; // 0xB8
    blz::list<blz::function<void __cdecl(dist::PSVHeader &)>,blz::allocator<blz::function<void __cdecl(dist::PSVHeader &)> > > m_writeHooks; // 0xD0
    bool m_headerComplete;                                       // 0xE8
    unsigned long long m_entryIndex;                             // 0xF0
    PSVReaderWriter(dist::PSVReaderWriter<tact::FlavorInfoEntry>&&);
    PSVReaderWriter(const char*);
    PSVReaderWriter(const dist::PSVReaderWriter<tact::FlavorInfoEntry>&);
    dist::PSVReaderWriter<tact::FlavorInfoEntry>& operator=(dist::PSVReaderWriter<tact::FlavorInfoEntry>&&);
    dist::PSVReaderWriter<tact::FlavorInfoEntry>& operator=(const dist::PSVReaderWriter<tact::FlavorInfoEntry>&);
    ~PSVReaderWriter();
    const dist::PSVHeader& Header() const;
    dist::PSVHeader& Header();
    void RegisterPostHeaderHook(blz::function<bool __cdecl(dist::PSVHeader const &)>&&);
    void RegisterWriteHook(blz::function<void __cdecl(dist::PSVHeader &)>&&);
    dist::PSVParseStatus ParseEntry(const char*, tact::FlavorInfoEntry&);
    dist::PSVParseStatus End();
    void UpdatePresence(const tact::FlavorInfoEntry&) const;
    void ClearPresence() const;
    bool HasOptionalFields() const;
    bool IsHeaderComplete() const;
    const char* Write(const tact::FlavorInfoEntry&);
    const char* Write();
    unsigned long long GetNumEntries() const;
    void Reset();
    virtual bool UpdateFields();
    void UpdateColumns();
};

// one of 2 instances
struct dist::PSVSetEntryOrdinal<tact::FlavorInfoEntry,void>   // 0x1 bytes
{
    static void SetOridnial(tact::FlavorInfoEntry&, unsigned long long);
};

// one of 2 instances
class dist::ReadOnlyManifest<tact::CDNInfoEntry,blz::list<tact::CDNInfoEntry,blz::allocator<tact::CDNInfoEntry> > >   // 0x20 bytes
{
    blz::list<tact::CDNInfoEntry,blz::allocator<tact::CDNInfoEntry> > m_entries; // 0x08
    ReadOnlyManifest(const dist::ReadOnlyManifest<tact::CDNInfoEntry,blz::list<tact::CDNInfoEntry,blz::allocator<tact::CDNInfoEntry> > >&);
    ReadOnlyManifest();
    virtual ~ReadOnlyManifest();   // slot 0
    virtual void OnKeyValueRead(blz::string&&, blz::string&&);   // slot 1
    virtual void RegisterFields(dist::PSVReaderWriter<tact::CDNInfoEntry>&) = 0;   // slot 2
    bool Read(const char*);
    bool Read(blz::basic_istream<char,blz::char_traits<char> >&, const char*);
    const blz::list<tact::CDNInfoEntry,blz::allocator<tact::CDNInfoEntry> >& GetEntries() const;
    dist::ReadOnlyManifest<tact::CDNInfoEntry,blz::list<tact::CDNInfoEntry,blz::allocator<tact::CDNInfoEntry> > >& operator=(const dist::ReadOnlyManifest<tact::CDNInfoEntry,blz::list<tact::CDNInfoEntry,blz::allocator<tact::CDNInfoEntry> > >&);
};

// one of 2 instances
class dist::SimpleManifest<tact::FlavorInfoEntry,blz::list<tact::FlavorInfoEntry,blz::allocator<tact::FlavorInfoEntry> > >   // 0x118 bytes
{
    dist::PSVReaderWriter<tact::FlavorInfoEntry> m_rw;           // 0x08
    blz::list<tact::FlavorInfoEntry,blz::allocator<tact::FlavorInfoEntry> > m_entries; // 0x100
    SimpleManifest(dist::SimpleManifest<tact::FlavorInfoEntry,blz::list<tact::FlavorInfoEntry,blz::allocator<tact::FlavorInfoEntry> > >&&);
    SimpleManifest();
    SimpleManifest(const dist::SimpleManifest<tact::FlavorInfoEntry,blz::list<tact::FlavorInfoEntry,blz::allocator<tact::FlavorInfoEntry> > >&);
    dist::SimpleManifest<tact::FlavorInfoEntry,blz::list<tact::FlavorInfoEntry,blz::allocator<tact::FlavorInfoEntry> > >& operator=(dist::SimpleManifest<tact::FlavorInfoEntry,blz::list<tact::FlavorInfoEntry,blz::allocator<tact::FlavorInfoEntry> > >&&);
    dist::SimpleManifest<tact::FlavorInfoEntry,blz::list<tact::FlavorInfoEntry,blz::allocator<tact::FlavorInfoEntry> > >& operator=(const dist::SimpleManifest<tact::FlavorInfoEntry,blz::list<tact::FlavorInfoEntry,blz::allocator<tact::FlavorInfoEntry> > >&);
    virtual ~SimpleManifest();   // slot 0
    bool Write(const char*) const;
    bool Write(blz::basic_ostream<char,blz::char_traits<char> >&) const;
    bool Read(const char*);
    bool Read(blz::basic_istream<char,blz::char_traits<char> >&, const char*);
    bool ReadHeader(const char*);
    bool ReadHeader(blz::basic_istream<char,blz::char_traits<char> >&, const char*);
    bool AddEntry(tact::FlavorInfoEntry&&);
    bool DeleteEntry(const tact::FlavorInfoEntry&);
    const blz::list<tact::FlavorInfoEntry,blz::allocator<tact::FlavorInfoEntry> >& GetEntries() const;
    blz::list<tact::FlavorInfoEntry,blz::allocator<tact::FlavorInfoEntry> >& GetEntries();
    const dist::PSVHeader& Header() const;
    dist::PSVHeader& Header();
};

// one of 2 instances
class dist::SortIteratorProxy<tact::Key *,unsigned int>   // 0x18 bytes
{
    tact::Key* m_base;                                           // 0x00
    long long m_offset;                                          // 0x08
    unsigned int* m_index;                                       // 0x10
    SortIteratorProxy();
    SortIteratorProxy(tact::Key*, tact::Key*, unsigned int*);
    dist::SortIteratorProxy<tact::Key *,unsigned int> operator++(int);
    dist::SortIteratorProxy<tact::Key *,unsigned int>& operator++();
    dist::SortIteratorProxy<tact::Key *,unsigned int> operator--(int);
    dist::SortIteratorProxy<tact::Key *,unsigned int>& operator--();
    dist::SortIteratorProxy<tact::Key *,unsigned int> operator+(long long) const;
    long long operator-(const dist::SortIteratorProxy<tact::Key *,unsigned int>&) const;
    dist::SortIteratorProxy<tact::Key *,unsigned int> operator-(long long) const;
    dist::SortIteratorProxy<tact::Key *,unsigned int>& operator+=(long long);
    dist::SortIteratorProxy<tact::Key *,unsigned int>& operator-=(long long);
    bool operator==(const dist::SortIteratorProxy<tact::Key *,unsigned int>&) const;
    bool operator!=(const dist::SortIteratorProxy<tact::Key *,unsigned int>&) const;
    bool operator<(const dist::SortIteratorProxy<tact::Key *,unsigned int>&) const;
    bool operator>(const dist::SortIteratorProxy<tact::Key *,unsigned int>&) const;
    bool operator<=(const dist::SortIteratorProxy<tact::Key *,unsigned int>&) const;
    bool operator>=(const dist::SortIteratorProxy<tact::Key *,unsigned int>&) const;
    dist::detail::SortIteratorReferenceProxy<tact::Key *,unsigned int> operator*() const;
    dist::detail::SortIteratorReferenceProxy<tact::Key *,unsigned int> operator[](long long) const;
    tact::Key* operator->() const;
    void swap(dist::SortIteratorProxy<tact::Key *,unsigned int>&);
};

// one of 3 instances
struct dist::Unmanaged<tact::Path>   // 0x78 bytes
{
    unsigned char data[120];                                     // 0x00
    void Destruct();
    const tact::Path& operator*() const;
    tact::Path& operator*();
    const tact::Path* operator->() const;
    tact::Path* operator->();
    const tact::Path& Get() const;
    tact::Path& Get();
};

// one of 2 instances
class dist::detail::SortIteratorReferenceProxy<tact::Key *,unsigned int>   // 0x18 bytes
{
    tact::Key* m_base;                                           // 0x00
    unsigned int* m_index;                                       // 0x08
    long long m_offset;                                          // 0x10
    SortIteratorReferenceProxy(const dist::SortIteratorProxy<tact::Key *,unsigned int>&, long long);
    dist::detail::SortIteratorReferenceProxy<tact::Key *,unsigned int>& operator=(const dist::detail::SortIteratorReferenceProxy<tact::Key *,unsigned int>&);
    dist::detail::SortIteratorReferenceProxy<tact::Key *,unsigned int>& operator=(const dist::detail::SortIteratorValueProxy<tact::Key *,unsigned int>&);
    void swap(const dist::detail::SortIteratorReferenceProxy<tact::Key *,unsigned int>&) const;
    void swap(const dist::detail::SortIteratorValueProxy<tact::Key *,unsigned int>&) const;
    const tact::Key& value() const;
    tact::Key operator struct tact::Key() const;
};

// one of 2 instances
class dist::detail::SortIteratorValueProxy<tact::Key *,unsigned int>   // 0x1C bytes
{
    tact::Key m_value;                                           // 0x00
    unsigned int m_indexValue;                                   // 0x18
    SortIteratorValueProxy(const dist::detail::SortIteratorReferenceProxy<tact::Key *,unsigned int>&);
    SortIteratorValueProxy(const tact::Key&, unsigned int);
    dist::detail::SortIteratorValueProxy<tact::Key *,unsigned int>& operator=(const dist::detail::SortIteratorValueProxy<tact::Key *,unsigned int>&);
    void swap(dist::detail::SortIteratorValueProxy<tact::Key *,unsigned int>&);
    const tact::Key& value() const;
    tact::Key operator struct tact::Key() const;
};

// one of 2 instances
struct dist::internal::GetFromIterator<tact::FlavorInfoEntry,blz::list_const_iterator<tact::FlavorInfoEntry>,void>   // 0x10 bytes
{
    blz::list_const_iterator<tact::FlavorInfoEntry> it;          // 0x00
    blz::list_const_iterator<tact::FlavorInfoEntry> end;         // 0x08
    GetFromIterator(blz::list_const_iterator<tact::FlavorInfoEntry>, blz::list_const_iterator<tact::FlavorInfoEntry>);
    const tact::FlavorInfoEntry* operator()();
};

struct dist::internal::IOptionalDestructor   // 0x8 bytes
{
    virtual ~IOptionalDestructor();   // slot 0
    virtual void Destroy(void*) const = 0;   // slot 1
    IOptionalDestructor(const dist::internal::IOptionalDestructor&);
    IOptionalDestructor();
    dist::internal::IOptionalDestructor& operator=(const dist::internal::IOptionalDestructor&);
};

// one of 5 instances
struct dist::internal::IsCString<unsigned int>   // 0x1 bytes
{

};

// one of 4 instances
struct dist::internal::OptionalDestructor<blz::intrusive_ptr<tact::StaticArchiveIndex> > : dist::internal::IOptionalDestructor   // 0x8 bytes
{
    virtual void Destroy(void*) const;
    OptionalDestructor(dist::internal::OptionalDestructor<blz::intrusive_ptr<tact::StaticArchiveIndex> >&&);
    OptionalDestructor(const dist::internal::OptionalDestructor<blz::intrusive_ptr<tact::StaticArchiveIndex> >&);
    OptionalDestructor();
    virtual ~OptionalDestructor();
    dist::internal::OptionalDestructor<blz::intrusive_ptr<tact::StaticArchiveIndex> >& operator=(dist::internal::OptionalDestructor<blz::intrusive_ptr<tact::StaticArchiveIndex> >&&);
    dist::internal::OptionalDestructor<blz::intrusive_ptr<tact::StaticArchiveIndex> >& operator=(const dist::internal::OptionalDestructor<blz::intrusive_ptr<tact::StaticArchiveIndex> >&);
};

// one of 8 instances
struct dist::internal::PSVField<tact::FlavorInfoEntry,blz::string > : dist::internal::PSVFieldBase<tact::FlavorInfoEntry>   // 0x70 bytes
{
    blz::string defaultValue; // 0x40
    blz::string tact::FlavorInfoEntry::* field; // 0x68
    PSVField(dist::internal::PSVField<tact::FlavorInfoEntry,blz::string >&&);
    PSVField(const dist::internal::PSVField<tact::FlavorInfoEntry,blz::string >&);
    PSVField();
    virtual bool Load(const char*, unsigned long long, const dist::PSVColumn&, tact::FlavorInfoEntry&) const;
    virtual unsigned long long Store(char*, unsigned long long, const dist::PSVColumn&, const tact::FlavorInfoEntry&) const;
    virtual bool IsValid(const dist::PSVColumn&) const;
    virtual unsigned int Width() const;
    virtual dist::PSVColumnEncoding Encoding() const;
    virtual bool IsDefault(const tact::FlavorInfoEntry&) const;
    virtual bool IsSame(const dist::internal::PSVFieldBase<tact::FlavorInfoEntry>&) const;
    virtual ~PSVField();
    dist::internal::PSVField<tact::FlavorInfoEntry,blz::string >& operator=(dist::internal::PSVField<tact::FlavorInfoEntry,blz::string >&&);
    dist::internal::PSVField<tact::FlavorInfoEntry,blz::string >& operator=(const dist::internal::PSVField<tact::FlavorInfoEntry,blz::string >&);
};

// one of 3 instances
struct dist::internal::PSVFieldBase<tact::FlavorInfoEntry>   // 0x40 bytes
{
    blz::string name; // 0x08
    unsigned int flags;                                          // 0x30
    int index;                                                   // 0x34
    bool present;                                                // 0x38
    PSVFieldBase(const dist::internal::PSVFieldBase<tact::FlavorInfoEntry>&);
    PSVFieldBase();
    virtual ~PSVFieldBase();   // slot 0
    virtual bool Load(const char*, unsigned long long, const dist::PSVColumn&, tact::FlavorInfoEntry&) const = 0;   // slot 1
    virtual unsigned long long Store(char*, unsigned long long, const dist::PSVColumn&, const tact::FlavorInfoEntry&) const = 0;   // slot 2
    virtual bool IsValid(const dist::PSVColumn&) const = 0;   // slot 3
    virtual unsigned int Width() const = 0;   // slot 4
    virtual dist::PSVColumnEncoding Encoding() const = 0;   // slot 5
    virtual bool IsDefault(const tact::FlavorInfoEntry&) const = 0;   // slot 6
    virtual bool IsSame(const dist::internal::PSVFieldBase<tact::FlavorInfoEntry>&) const;   // slot 7
    dist::internal::PSVFieldBase<tact::FlavorInfoEntry>& operator=(const dist::internal::PSVFieldBase<tact::FlavorInfoEntry>&);
};

// one of 3 instances
struct dist::internal::PSVFieldBase<tact::FlavorInfoEntry>::LessIndex   // 0x1 bytes
{
    bool operator()(const dist::internal::PSVFieldBase<tact::FlavorInfoEntry>*, const dist::internal::PSVFieldBase<tact::FlavorInfoEntry>*) const;
};

class dist::internal::PSVReaderWriterBase   // 0xA0 bytes
{
    dist::PSVHeader m_header;                                    // 0x08
    dist::PSVHeaderWriter m_headerWriter;                        // 0x30
    blz::string m_fileName; // 0x50
    unsigned int m_lineCounter;                                  // 0x78
    blz::unique_ptr<dist::internal::PSVReaderWriterBase::ColumnLoc  m_columns[0],blz::default_delete<dist::internal::PSVReaderWriterBase::ColumnLoc [0]> >; // 0x80
    blz::unique_ptr<char  m_buffer[0],blz::default_delete<char [0]> >; // 0x88
    unsigned long long m_bufferSize;                             // 0x90
    bool m_writeInitialized;                                     // 0x98
    PSVReaderWriterBase(dist::internal::PSVReaderWriterBase&&);
    PSVReaderWriterBase();
    PSVReaderWriterBase(const dist::internal::PSVReaderWriterBase&);
    dist::internal::PSVReaderWriterBase& operator=(dist::internal::PSVReaderWriterBase&&);
    dist::internal::PSVReaderWriterBase& operator=(const dist::internal::PSVReaderWriterBase&);
    void SetFileName(const blz::string&);
    void SetFileName(const char*);
    const blz::string& GetFileName() const;
    dist::PSVParseStatus DetermineParseType(const char*);
    dist::PSVParseStatus ParseEntry(const char*);
    dist::PSVParseStatus ParseHeader(const char*);
    dist::PSVParseStatus ParseMetadata(const char*);
    virtual bool UpdateFields() = 0;   // slot 0
    void MissingRequiredColumn(const char*) const;
    void MissingRequiredData(const char*, unsigned int) const;
    void BadDataInColumn(const char*, unsigned int) const;
    void BadColumnType(const char*);
    ~PSVReaderWriterBase();
};

struct dist::internal::PSVReaderWriterBase::ColumnLoc   // 0x10 bytes
{
    const char* value;                                           // 0x00
    unsigned long long length;                                   // 0x08
    ColumnLoc();
};

class tact::ARC4   // 0x112 bytes
{
    unsigned char m_key[16];                                     // 0x00
    unsigned char m_state[256];                                  // 0x10
    unsigned char m_x;                                           // 0x110
    unsigned char m_y;                                           // 0x111
    ARC4();
    ~ARC4();
    void KeySetup(const unsigned char*, unsigned int);
    void IVSetup(const unsigned char*, unsigned long long);
    void Process(unsigned char*, unsigned long long);
    void RawKeySetup(const unsigned char*, unsigned long long);
    void Discard(unsigned long long);
};

struct tact::AccessComponent   // 0x38 bytes
{
    dist::Optional<blz::intrusive_ptr<tact::ClientPatchManifest const > > patchManifest; // 0x00
    blz::intrusive_ptr<tact::IEncodingHandler> encodingHandler;  // 0x10
    blz::intrusive_ptr<tact::IPatchHandler> patchHandler;        // 0x18
    blz::intrusive_ptr<tact::IQueryHandler> completionHandler;   // 0x20
    tact::IQueryHandler* handler;                                // 0x28
    tact::IKeyService* keyService;                               // 0x30
    AccessComponent();
    AccessComponent(const tact::AccessComponent&);
    tact::AccessComponent& operator=(const tact::AccessComponent&);
    ~AccessComponent();
};

struct tact::AccessComponentParams   // 0x38 bytes
{
    const tact::BuildConfig* buildConfig;                        // 0x00
    const tact::PatchConfig* patchConfig;                        // 0x08
    const tact::StreamingComponent* streamingComponent;          // 0x10
    tact::IKeyService* keyService;                               // 0x18
    tact::PatchHandlerReporter* patchHandlerReporter;            // 0x20
    bool enableStateCache;                                       // 0x28
    bool enableCompletionHandler;                                // 0x29
    bool enableEncodingTablePatch;                               // 0x2A
    bool emptyEncodingTable;                                     // 0x2B
    bool emptyPatchManifest;                                     // 0x2C
    bool disableVerify;                                          // 0x2D
    long long patchFileBufferMaxSize;                            // 0x30
    AccessComponentParams();
};

class tact::Action   // 0x8 bytes
{
    blz::intrusive_ptr<tact::detail::ActionImpl> m_impl;         // 0x00
    Action(tact::Action&&);
    Action(const tact::Action&);
    Action(void*, void(*)(void*, tact::Error));
    Action(unsigned long long, tact::Dispatcher*, void*, void(*)(void*, tact::Error));
    Action();
    Action(tact::detail::ActionImpl*);
    tact::Action& Chain(const tact::Action&);
    void operator()(tact::Error) const;
    void Clear();
    void swap(tact::Action&);
    blz::intrusive_ptr<tact::detail::ActionImpl> tact::Action::* operator class blz::intrusive_ptr<class tact::detail::ActionImpl> tact::Action::*() const;
    void _Init(unsigned long long, tact::Dispatcher*, void*, void(*)(void*, tact::Error));
    void _Execute(tact::Error, tact::Dispatcher*);
    ~Action();
    tact::Action& operator=(tact::Action&&);
    tact::Action& operator=(const tact::Action&);
};

struct tact::ApplyPatchParams   // 0xB0 bytes
{
    blz::intrusive_ptr<tact::IResidentHandler> dataHandler;      // 0x00
    blz::intrusive_ptr<tact::IResidentHandler> patchHandler;     // 0x08
    tact::Key targetCKey;                                        // 0x10
    unsigned long long targetCSize;                              // 0x28
    tact::Key targetEKey;                                        // 0x30
    unsigned long long targetESize;                              // 0x48
    const char* targetESpec;                                     // 0x50
    tact::Key baseEKey;                                          // 0x58
    unsigned long long baseCSize;                                // 0x70
    tact::Key patchKey;                                          // 0x78
    unsigned long long patchSize;                                // 0x90
    tact::IKeyService* keyService;                               // 0x98
    tact::QueryContext* context;                                 // 0xA0
    unsigned long long readBufferSize;                           // 0xA8
    ApplyPatchParams(tact::ApplyPatchParams&&);
    ApplyPatchParams(const tact::ApplyPatchParams&);
    ApplyPatchParams();
    ~ApplyPatchParams();
    tact::ApplyPatchParams& operator=(tact::ApplyPatchParams&&);
    tact::ApplyPatchParams& operator=(const tact::ApplyPatchParams&);
    static const unsigned long long DEFAULT_READ_BUFFER_SIZE;
};

struct tact::ArchiveComponent   // 0x58 bytes
{
    blz::unique_ptr<char  indexDir[0],blz::default_delete<char [0]> >; // 0x00
    dist::Optional<blz::intrusive_ptr<tact::StaticArchiveIndexGroup> > archiveGroup; // 0x08
    dist::Optional<blz::intrusive_ptr<tact::StaticArchiveIndexGroup> > patchArchiveGroup; // 0x18
    dist::Optional<blz::intrusive_ptr<tact::StaticArchiveIndex> > fileIndex; // 0x28
    dist::Optional<blz::intrusive_ptr<tact::StaticArchiveIndex> > patchFileIndex; // 0x38
    blz::intrusive_ptr<tact::IQueryHandler> dataFetchHandler;    // 0x48
    blz::intrusive_ptr<tact::IQueryHandler> patchFetchHandler;   // 0x50
    ArchiveComponent();
    ArchiveComponent(const tact::ArchiveComponent&);
    tact::ArchiveComponent& operator=(const tact::ArchiveComponent&);
    ~ArchiveComponent();
};

struct tact::ArchiveComponentParams   // 0x20 bytes
{
    const tact::DownloadComponent* downloadComponent;            // 0x00
    const tact::CdnConfig* cdnConfig;                            // 0x08
    const char* indexDir;                                        // 0x10
    tact::ArchiveComponentReporter* reporter;                    // 0x18
    ArchiveComponentParams();
};

class tact::ArchiveComponentReporter   // 0x8 bytes
{
    virtual void InitializationStatus(tact::ArchiveComponentReporter::ArchiveComponentType, long long, long long);   // slot 0
    ArchiveComponentReporter(tact::ArchiveComponentReporter&&);
    ArchiveComponentReporter(const tact::ArchiveComponentReporter&);
    ArchiveComponentReporter();
    tact::ArchiveComponentReporter& operator=(tact::ArchiveComponentReporter&&);
    tact::ArchiveComponentReporter& operator=(const tact::ArchiveComponentReporter&);
};

enum tact::ArchiveComponentReporter::ArchiveComponentType : int
{
    Data = 0,
    Patch = 1,
};

class tact::ArmadilloCoder   // 0x24 bytes
{
    tact::ArmadilloKey m_userKey;                                // 0x00
    ArmadilloCoder(const tact::ArmadilloKey&);
    ArmadilloCoder(const void*, unsigned long long);
    ArmadilloCoder(const tact::ArmadilloCoder&);
    tact::ArmadilloCoder& operator=(const tact::ArmadilloCoder&);
    ~ArmadilloCoder();
    void Process(void*, const tact::Key&, unsigned long long, unsigned long long) const;
};

class tact::ArmadilloHandler : tact::IQueryHandler   // 0x40 bytes
{
    tact::ArmadilloCoder m_coder;                                // 0x10
    blz::intrusive_ptr<tact::IQueryHandler> m_handler;           // 0x38
    static blz::intrusive_ptr<tact::ArmadilloHandler> Create(const tact::ArmadilloHandlerParams&, tact::Error*);
    virtual tact::QueryResult Execute(const tact::QueryParams&);
    ArmadilloHandler(const tact::ArmadilloKey&, const blz::intrusive_ptr<tact::IQueryHandler>&);
    virtual ~ArmadilloHandler();
};

struct tact::ArmadilloHandlerParams   // 0x30 bytes
{
    tact::ArmadilloKey key;                                      // 0x00
    blz::intrusive_ptr<tact::IQueryHandler> handler;             // 0x28
    ArmadilloHandlerParams(tact::ArmadilloHandlerParams&&);
    ArmadilloHandlerParams(const tact::ArmadilloHandlerParams&);
    ArmadilloHandlerParams();
    ~ArmadilloHandlerParams();
    tact::ArmadilloHandlerParams& operator=(tact::ArmadilloHandlerParams&&);
    tact::ArmadilloHandlerParams& operator=(const tact::ArmadilloHandlerParams&);
};

struct tact::ArmadilloKey   // 0x24 bytes
{
    unsigned char data[32];                                      // 0x00
    unsigned int size;                                           // 0x20
    ArmadilloKey(const void*, unsigned long long);
    ArmadilloKey();
    static bool IsValidSize(unsigned long long);
    bool IsNull() const;
    bool IsValid() const;
    bool operator bool() const;
    static tact::ArmadilloKey FromHex(const char*);
    static tact::Error ReadArmadilloKey(const blz::string, const blz::string, tact::ArmadilloKey&);
};

class tact::AsyncControl   // 0x8 bytes
{
    blz::intrusive_ptr<tact::detail::AsyncControlImpl> m_impl;   // 0x00
    AsyncControl();
    AsyncControl(const tact::AsyncControl&);
    tact::AsyncControl& operator=(const tact::AsyncControl&);
    ~AsyncControl();
    static blz::shared_ptr<tact::AsyncControl> Create();
    bool IsComplete(const tact::AsyncToken&, tact::Error*);
    tact::Error WaitForCompletion(const tact::AsyncToken&);
    void NotifyOnCompletion(const tact::AsyncToken&, void*, void(*)(void*, tact::Error));
    void NotifyOnCompletion(const tact::AsyncToken&, const tact::Action&);
    void Cancel(const tact::AsyncToken&);
    void Shutdown(bool);
    void RegisterSubsystem(tact::AsyncSubsystem*);
    bool RegisterCompletionHandler(tact::CompletionHandler&);
    blz::intrusive_ptr<tact::CompletionHandler> GetCompletionHandler();
    blz::shared_ptr<tact::Dispatcher> GetDispatcher();
    void OnComplete(unsigned long long);
};

class tact::AsyncEncodedFile : tact::IAsyncFile, tact::internal::EncodedFileBase   // 0x248 bytes
{
    blz::intrusive_ptr<tact::IAsyncFile> m_asyncFile;            // 0x228
    tact::AsyncControl* m_asyncControl;                          // 0x230
    blz::mutex m_mutex;                                          // 0x238
    bool m_locked;                                               // 0x240
    static void* operator new(unsigned long long);
    static void operator delete(void*, unsigned long long);
    AsyncEncodedFile(const tact::AsyncEncodedFileParams&);
    virtual bool IsReadable() const;
    virtual bool IsWritable() const;
    virtual bool IsSeekable() const;
    virtual bool IsResident(const tact::FileSpan&, tact::Error*) const;
    virtual bool IsInitialized() const;
    virtual tact::Error Initialize(tact::AsyncToken&);
    virtual tact::Error Initialize();
    virtual void SetOptions(const unsigned long long&);
    virtual unsigned long long GetOptions() const;
    virtual tact::Error Read(void*, unsigned long long&);
    virtual tact::Error Write(const void*, unsigned long long);
    virtual unsigned long long Tell() const;
    virtual tact::Error Seek(long long&, unsigned int);
    virtual tact::Error GetInfo(tact::FileInfo&);
    virtual tact::Error Flush();
    virtual tact::Error Close();
    virtual const char* GetName() const;
    virtual tact::Error MakeResident(tact::AsyncToken&, const tact::FileSpan&);
    virtual tact::Error MakeResident(tact::AsyncToken&);
    tact::Key GetEKey() const;
    virtual ~AsyncEncodedFile();
};

struct tact::AsyncEncodedFileParams : tact::EncodedFileParams   // 0x90 bytes
{
    blz::intrusive_ptr<tact::IAsyncFile> file;                   // 0x80
    tact::AsyncControl* asyncControl;                            // 0x88
    AsyncEncodedFileParams(tact::AsyncEncodedFileParams&&);
    AsyncEncodedFileParams(const tact::AsyncEncodedFileParams&);
    AsyncEncodedFileParams();
    ~AsyncEncodedFileParams();
    tact::AsyncEncodedFileParams& operator=(tact::AsyncEncodedFileParams&&);
    tact::AsyncEncodedFileParams& operator=(const tact::AsyncEncodedFileParams&);
};

class tact::AsyncMemoryFile : tact::IAsyncFile   // 0x128 bytes
{
    unsigned char m_staticBuffer[256];                           // 0x10
    blz::unique_ptr<unsigned char  m_dynamicBuffer[0],blz::default_delete<unsigned char [0]> >; // 0x110
    unsigned long long m_size;                                   // 0x118
    unsigned long long m_position;                               // 0x120
    AsyncMemoryFile(const void*, unsigned long long);
    AsyncMemoryFile(const tact::AsyncMemoryFile&);
    tact::AsyncMemoryFile& operator=(const tact::AsyncMemoryFile&);
    static void* operator new(unsigned long long);
    static void operator delete(void*, unsigned long long);
    virtual ~AsyncMemoryFile();
    virtual bool IsReadable() const;
    virtual bool IsWritable() const;
    virtual bool IsSeekable() const;
    virtual bool IsResident(const tact::FileSpan&, tact::Error*) const;
    virtual tact::Error Read(void*, unsigned long long&);
    virtual tact::Error Write(const void*, unsigned long long);
    virtual unsigned long long Tell() const;
    virtual tact::Error Seek(long long&, unsigned int);
    virtual tact::Error GetInfo(tact::FileInfo&);
    virtual tact::Error Flush();
    virtual tact::Error Close();
    virtual tact::Error MakeResident(tact::AsyncToken&, const tact::FileSpan&);
    virtual tact::Error MakeResident(tact::AsyncToken&);
    virtual tact::Error Initialize(tact::AsyncToken&);
    const unsigned char* Buffer() const;
};

class tact::AsyncProxyFileTree : tact::IAsyncFileTree   // 0x98 bytes
{
    blz::intrusive_ptr<tact::IAsyncFileTree> m_fileTree;         // 0x10
    tact::Path m_path;                                           // 0x18
    unsigned int m_flags;                                        // 0x90
    static void* operator new(unsigned long long);
    static void operator delete(void*, unsigned long long);
    AsyncProxyFileTree(const blz::intrusive_ptr<tact::IAsyncFileTree>&, const tact::Path&, unsigned int);
    virtual bool IsWritable() const;
    virtual tact::Error Open(blz::intrusive_ptr<tact::IAsyncFileTree>&, const tact::Path&, unsigned int);
    virtual tact::Error Open(blz::intrusive_ptr<tact::IAsyncFile>&, const tact::Path&, unsigned int);
    virtual tact::Error Open(blz::intrusive_ptr<tact::IFileTree>&, const tact::Path&, unsigned int);
    virtual tact::Error Open(blz::intrusive_ptr<tact::IFile>&, const char*, unsigned int);
    virtual tact::Error Open(blz::intrusive_ptr<tact::IFile>&, const tact::Path&, unsigned int);
    virtual tact::Error List(blz::intrusive_ptr<tact::IFileIterator>&, const tact::Path&, unsigned int);
    virtual tact::Error GetInfo(tact::FileInfo&, const tact::Path&);
    virtual tact::Error DeleteFile(const tact::Path&, unsigned int);
    virtual tact::Error DeleteDirectory(const tact::Path&, unsigned int);
    virtual tact::Error Rename(const tact::Path&, const tact::Path&, unsigned int);
    virtual tact::Error Read(const tact::Path&, void*, unsigned long long&);
    virtual tact::Error ReadLink(const tact::Path&, tact::Path&);
    virtual bool IsLink(const tact::Path&);
    virtual void SetOptions(const unsigned long long&);
    virtual unsigned long long GetOptions() const;
    virtual bool IsResident(const tact::Path&, const tact::FileSpan&, tact::Error*);
    virtual const char* GetName() const;
    virtual tact::Error MakeResident(tact::AsyncToken&, const tact::Path&);
    virtual tact::Error MakeResident(tact::AsyncToken&);
    virtual tact::Error MakeFileResident(tact::AsyncToken&, const tact::Path&);
    virtual ~AsyncProxyFileTree();
};

class tact::AsyncStreamer : tact::AsyncSubsystem   // 0x20 bytes
{
    blz::intrusive_ptr<tact::detail::AsyncStreamerImpl> m_impl;  // 0x18
    AsyncStreamer();
    AsyncStreamer(const tact::AsyncStreamer&);
    tact::AsyncStreamer& operator=(const tact::AsyncStreamer&);
    tact::Error GetProgress(tact::AsyncStreamerDownloadProgress&, const tact::AsyncToken&);
    static tact::Error Create(blz::intrusive_ptr<tact::AsyncSubsystem>&, const tact::AsyncStreamerParams&);
    virtual ~AsyncStreamer();
    tact::Error CreateAsyncStreamingHandler(blz::intrusive_ptr<tact::IResidentHandler>&, const char*, const blz::intrusive_ptr<tact::IResidentHandler>&);
    tact::Error Init(const tact::AsyncStreamerParams&);
    virtual void OnRegister(tact::AsyncControl*);
    virtual void OnUnregister(tact::AsyncControl*);
    virtual void OnCancel(tact::AsyncControl*, unsigned long long);
    virtual void OnComplete(tact::AsyncControl*, unsigned long long);
    virtual void OnShutdown(tact::AsyncControl*, bool);
};

struct tact::AsyncStreamerDownloadProgress   // 0x10 bytes
{
    int numSpansRequested;                                       // 0x00
    int numBytesRequested;                                       // 0x04
    int numSpansReceived;                                        // 0x08
    int numBytesReceived;                                        // 0x0C
    AsyncStreamerDownloadProgress();
};

struct tact::AsyncStreamerParams   // 0xA8 bytes
{
    tact::AsyncControl* asyncControl;                            // 0x00
    tact::StaticArchiveIndexGroup* archiveGroup;                 // 0x08
    tact::StaticArchiveIndexGroup* patchArchiveGroup;            // 0x10
    tact::StaticArchiveIndex* fileIndex;                         // 0x18
    tact::StaticArchiveIndex* patchFileIndex;                    // 0x20
    tact::ArmadilloKey armadilloKey;                             // 0x28
    blz::shared_ptr<bnl::Downloader> downloader;                 // 0x50
    blz::string basePath; // 0x60
    blz::function<bool __cdecl(tact::Key const &,tact::QuerySpan const &,tact::Key const &,tact::QuerySpan const &,void *)> contentCallback; // 0x88
    AsyncStreamerParams(tact::AsyncStreamerParams&&);
    AsyncStreamerParams(const tact::AsyncStreamerParams&);
    AsyncStreamerParams();
    ~AsyncStreamerParams();
    tact::AsyncStreamerParams& operator=(tact::AsyncStreamerParams&&);
    tact::AsyncStreamerParams& operator=(const tact::AsyncStreamerParams&);
};

class tact::AsyncSubsystem : blz::atomic_ref_count_base<tact::AsyncSubsystem>   // 0x18 bytes
{
    blz::intrusive_ptr<tact::AsyncSubsystem> m_next;             // 0x10
    AsyncSubsystem(const tact::AsyncSubsystem&);
    AsyncSubsystem();
    virtual ~AsyncSubsystem() = 0;
    virtual void OnRegister(tact::AsyncControl*);   // slot 1
    virtual void OnUnregister(tact::AsyncControl*);   // slot 2
    virtual void OnCancel(tact::AsyncControl*, unsigned long long) = 0;   // slot 3
    virtual void OnComplete(tact::AsyncControl*, unsigned long long) = 0;   // slot 4
    virtual void OnShutdown(tact::AsyncControl*, bool) = 0;   // slot 5
    tact::AsyncSubsystem& operator=(const tact::AsyncSubsystem&);
};

class tact::AsyncToken   // 0x10 bytes
{
    blz::atomic<unsigned __int64> m_token;                       // 0x00
    unsigned int m_executing;                                    // 0x08
    AsyncToken(tact::AsyncToken&&);
    AsyncToken();
    AsyncToken(const tact::AsyncToken&);
    tact::AsyncToken& operator=(const tact::AsyncToken&);
    ~AsyncToken();
    unsigned long long GetId(bool) const;
    bool IsAllocated() const;
    bool IsCanceled() const;
    bool IsClosed() const;
    void Reset() const;
    static tact::AsyncToken FromId(unsigned long long);
};

enum tact::AsyncTokenFlags : int
{
    TOKENF_NONE = 0,
    TOKENF_COMPLETE = 1,
    TOKENF_COMPLETING = 2,
    TOKENF_PERSISTENT = 4,
    TOKENF_CANCELED = 8,
};

class tact::AsyncTokenGuard   // 0x8 bytes
{
    tact::AsyncToken* m_token;                                   // 0x00
    AsyncTokenGuard(tact::AsyncToken*);
    AsyncTokenGuard(tact::AsyncToken&);
    ~AsyncTokenGuard();
};

class tact::AsyncTokenTable   // 0x6120 bytes
{
    blz::weak_ptr<tact::AsyncControl> m_asyncControl;            // 0x00
    tact::AsyncTokenTable::StateEntry m_table[256];              // 0x10
    tact::AsyncTokenTable::ErrorEntry m_errorTable[1024];        // 0x2010
    tact::AsyncTokenTable::LockEntry m_lockTable[16];            // 0x6010
    blz::atomic<unsigned __int64> m_tokenIdCounter;              // 0x6110
    bool m_initialized;                                          // 0x6118
    AsyncTokenTable();
    AsyncTokenTable(const tact::AsyncTokenTable&);
    tact::AsyncTokenTable& operator=(const tact::AsyncTokenTable&);
    ~AsyncTokenTable();
    static tact::AsyncTokenTable* Instance();
    unsigned long long Allocate(unsigned int, unsigned int);
    bool ClearFlags(unsigned long long, unsigned int);
    tact::Error GetStatus(unsigned long long) const;
    void SetStatus(unsigned long long, tact::Error, bool);
    unsigned int GetActionCount(unsigned long long) const;
    unsigned int GetOperationCount(unsigned long long) const;
    bool IsPersistent(unsigned long long) const;
    bool BindOperation(unsigned long long, unsigned int, bool);
    void UnbindOperation(unsigned long long, unsigned int);
    bool NotifyOnCompletion(unsigned long long, const tact::Action&);
    bool QueryCompletion(unsigned long long, tact::Error*);
    tact::Error WaitForCompletion(unsigned long long);
    void Cancel(unsigned long long);
    bool IsCanceled(unsigned long long) const;
    bool IsClosed(unsigned long long) const;
    void SetAsyncControl(const blz::shared_ptr<tact::AsyncControl>&);
    void _Lock(unsigned long long, blz::unique_lock<blz::mutex>&) const;
    void _BindAction(unsigned long long);
    void _UnbindAction(unsigned long long);
    void _UpdateComplete(tact::AsyncTokenTable::StateEntry&, blz::unique_lock<blz::mutex>&, bool) const;
    void _OnComplete(unsigned long long) const;
    static const unsigned long long c_tokenTableBits;
    static const unsigned long long c_tokenTableSize;
    static const unsigned long long c_errorTableBits;
    static const unsigned long long c_errorTableSize;
    static const unsigned long long c_lockTableBits;
    static const unsigned long long c_lockTableSize;
};

struct tact::AsyncTokenTable::ErrorEntry   // 0x10 bytes
{
    unsigned long long m_token;                                  // 0x00
    blz::atomic<enum tact::Error> m_error;                       // 0x08
    ErrorEntry();
};

struct tact::AsyncTokenTable::LockEntry   // 0x10 bytes
{
    unsigned long long m_token;                                  // 0x00
    blz::mutex m_mutex;                                          // 0x08
    LockEntry();
    ~LockEntry();
};

struct tact::AsyncTokenTable::StateEntry   // 0x20 bytes
{
    unsigned long long m_token;                                  // 0x00
    unsigned int m_flags;                                        // 0x08
    blz::atomic<unsigned int> m_actionCount;                     // 0x0C
    blz::atomic<unsigned int> m_operationCount;                  // 0x10
    tact::Action m_callback;                                     // 0x18
    StateEntry();
    bool IsClosed() const;
    bool IsReclaimable() const;
    ~StateEntry();
};

struct tact::AsyncTokenTable::StaticInstance   // 0x6120 bytes
{
    tact::AsyncTokenTable m_instance;                            // 0x00
    StaticInstance();
    ~StaticInstance();
};

class tact::BSPatchErrorStatus   // 0x20 bytes
{
    blz::map<enum tact::Error,blz::pair<unsigned int,blz::string >,blz::less<enum tact::Error>,blz::allocator<blz::pair<enum tact::Error const ,blz::pair<unsigned int,blz::string > > > > tact_errors; // 0x00
    BSPatchErrorStatus(tact::BSPatchErrorStatus&&);
    BSPatchErrorStatus(const tact::BSPatchErrorStatus&);
    BSPatchErrorStatus(tact::Key, tact::Error);
    void Add(tact::Error, tact::Key);
    ~BSPatchErrorStatus();
    tact::BSPatchErrorStatus& operator=(tact::BSPatchErrorStatus&&);
    tact::BSPatchErrorStatus& operator=(const tact::BSPatchErrorStatus&);
};

struct tact::BatchedDownload   // 0x110 bytes
{
    tact::BatchedDownloadParams params;                          // 0x00
    blz::unique_ptr<tact::Key  eKeys[0],blz::default_delete<tact::Key [0]> >; // 0x98
    blz::unique_ptr<tact::Key  aKeys[0],blz::default_delete<tact::Key [0]> >; // 0xA0
    blz::unique_ptr<tact::QuerySpan  aSpans[0],blz::default_delete<tact::QuerySpan [0]> >; // 0xA8
    blz::vector<tact::_BatchInfo,blz::allocator<tact::_BatchInfo> > batches; // 0xB0
    tact::BatchedDownloadProgress progress;                      // 0xC8
    tact::_BatchedDownloadStatus status;                         // 0xE8
    bcAtomic<unsigned int> concurrentDownloads;                  // 0xEC
    bcAtomic<unsigned __int64> nextBatchIndex;                   // 0xF0
    bcAtomic<char> isShutDown;                                   // 0xF8
    bcSharedMutex stateMutex;                                    // 0x100
    bcSyncEvent downloadCompletionEvent;                         // 0x108
    BatchedDownload();
    ~BatchedDownload();
};

enum tact::BatchedDownloadError : unsigned char
{
    Success = 0,
    KeyLookupFailed = 1,
    AsyncError = 2,
    DownloaderError = 3,
    AlreadyFinalized = 4,
    TimeoutExceeded = 5,
    DownloadInProgress = 6,
    DownloadFailed = 7,
    DownloadCanceled = 8,
};

struct tact::BatchedDownloadParams   // 0x98 bytes
{
    tact::AsyncControl* asyncControl;                            // 0x00
    tact::AsyncToken* token;                                     // 0x08
    tact::Key* eKeys;                                            // 0x10
    unsigned long long eKeyCount;                                // 0x18
    bcFunction<void __cdecl(tact::BatchedDownload *,tact::Key const &,tact::QuerySpan const &,tact::Key const &,tact::QuerySpan const &,tact::QuerySpan const &,unsigned char const *),4> deliveryCallback; // 0x20
    blz::shared_ptr<bnl::Downloader> downloader;                 // 0x48
    tact::StaticArchiveIndexGroup* indexGroup;                   // 0x58
    tact::StaticArchiveIndex* index;                             // 0x60
    blz::string baseUrl; // 0x68
    unsigned int maxConcurrentDownloads;                         // 0x90
    BatchedDownloadParams(tact::BatchedDownloadParams&&);
    BatchedDownloadParams(const tact::BatchedDownloadParams&);
    BatchedDownloadParams();
    ~BatchedDownloadParams();
    tact::BatchedDownloadParams& operator=(tact::BatchedDownloadParams&&);
    tact::BatchedDownloadParams& operator=(const tact::BatchedDownloadParams&);
};

struct tact::BatchedDownloadProgress   // 0x20 bytes
{
    unsigned long long totalBytes;                               // 0x00
    unsigned int totalSpans;                                     // 0x08
    unsigned long long currentBytes;                             // 0x10
    unsigned int currentSpans;                                   // 0x18
    BatchedDownloadProgress();
};

class tact::BatchedKeyStreamer : tact::IBatchedKeyStreamer   // 0xE0 bytes
{
    tact::BatchedKeyStreamerParams m_params;                     // 0x18
    bcUniquePtr<tact::BatchedKeyStreamer::BatchedDownloadTable,bcDefaultDelete> m_batchedDownloadTable; // 0xB0
    tact::ArmadilloCoder m_armadilloCoder;                       // 0xB8
    bcAtomic<char> m_shutdown;                                   // 0xDC
    BatchedKeyStreamer(const tact::BatchedKeyStreamerParams&);
    BatchedKeyStreamer(const tact::BatchedKeyStreamer&&);
    BatchedKeyStreamer(const tact::BatchedKeyStreamer&);
    tact::BatchedKeyStreamer& operator=(const tact::BatchedKeyStreamer&&);
    tact::BatchedKeyStreamer& operator=(const tact::BatchedKeyStreamer&);
    virtual ~BatchedKeyStreamer();
    static tact::Error Create(blz::intrusive_ptr<tact::AsyncSubsystem>&, const tact::BatchedKeyStreamerParams&);
    virtual tact::BatchedKeyStreamerError MakeEKeysResident(tact::AsyncToken&, tact::BatchedKeyType, tact::Key*, unsigned long long);
    virtual tact::BatchedKeyStreamerError WaitForResidency(tact::AsyncToken&, bcDuration);
    virtual tact::BatchedKeyStreamerError GetResidencyProgress(tact::AsyncToken&, tact::BatchedKeyStreamerProgress&);
    void BufferedWriteToStorage(const unsigned long long, const tact::Key&, const tact::QuerySpan&, const tact::Key&, const tact::QuerySpan&, const tact::QuerySpan&, const unsigned char*);
    virtual void OnCancel(tact::AsyncControl*, unsigned long long);
    virtual void OnComplete(tact::AsyncControl*, unsigned long long);
    virtual void OnShutdown(tact::AsyncControl*, bool);
};

class tact::BatchedKeyStreamer::BatchedDownloadTable   // 0x20 bytes
{
    blz::vector<tact::_BatchedDownloadInfo,blz::allocator<tact::_BatchedDownloadInfo> > m_batchedDownloads; // 0x00
    bcSharedMutex m_stateMutex;                                  // 0x18
    BatchedDownloadTable();
    ~BatchedDownloadTable();
    bool BeginTwoStageAdd(unsigned long long, unsigned int);
    bool EndTwoStageAdd(unsigned long long, tact::BatchedDownload*);
    void Remove(unsigned long long);
    bool Get(unsigned long long, tact::_BatchedDownloadInfo&);
    bool Exists(unsigned long long);
    void ForEach(blz::function<void __cdecl(tact::_BatchedDownloadInfo &)>);
    void Clear();
};

enum tact::BatchedKeyStreamerError : unsigned char
{
    Success = 0,
    Async = 1,
    AsyncError = 2,
    NotFound = 3,
    Unsupported = 4,
    InProgress = 5,
    Cancelled = 6,
    ShutDown = 7,
    Failed = 8,
};

enum tact::BatchedKeyStreamerFlags : unsigned char
{
    DisableAsync = 1,
};

struct tact::BatchedKeyStreamerParams   // 0x98 bytes
{
    tact::AsyncControl* asyncControl;                            // 0x00
    tact::StaticArchiveIndexGroup* dataIndexGroup;               // 0x08
    tact::StaticArchiveIndex* dataIndex;                         // 0x10
    tact::StaticArchiveIndexGroup* patchIndexGroup;              // 0x18
    tact::StaticArchiveIndex* patchIndex;                        // 0x20
    blz::string baseUrl; // 0x28
    tact::ArmadilloKey armadilloKey;                             // 0x50
    blz::shared_ptr<bnl::Downloader> downloader;                 // 0x78
    blz::intrusive_ptr<tact::IResidentHandler> storage;          // 0x88
    unsigned char flags;                                         // 0x90
    BatchedKeyStreamerParams(tact::BatchedKeyStreamerParams&&);
    BatchedKeyStreamerParams(const tact::BatchedKeyStreamerParams&);
    BatchedKeyStreamerParams();
    ~BatchedKeyStreamerParams();
    tact::BatchedKeyStreamerParams& operator=(tact::BatchedKeyStreamerParams&&);
    tact::BatchedKeyStreamerParams& operator=(const tact::BatchedKeyStreamerParams&);
};

struct tact::BatchedKeyStreamerProgress   // 0x20 bytes
{
    unsigned long long totalBytes;                               // 0x00
    unsigned int totalKeys;                                      // 0x08
    unsigned long long currentBytes;                             // 0x10
    unsigned int currentKeys;                                    // 0x18
    BatchedKeyStreamerProgress();
};

enum tact::BatchedKeyType : unsigned char
{
    Data = 0,
    Patch = 1,
};

class tact::BsPatchInFile   // 0x30 bytes
{
    blz::intrusive_ptr<tact::IQueryHandler> m_storage;           // 0x00
    tact::Key m_key;                                             // 0x08
    unsigned int m_queryFlags;                                   // 0x20
    blz::unique_ptr<tact::QueryContext,blz::default_delete<tact::QueryContext> > m_context; // 0x28
    BsPatchInFile(tact::BsPatchInFile&&);
    BsPatchInFile(const blz::intrusive_ptr<tact::IQueryHandler>&, const tact::Key&, unsigned int);
    tact::QueryResult MakeResident();
    tact::QueryResult Read(unsigned char*, unsigned long long, unsigned long long, unsigned int);
    ~BsPatchInFile();
    tact::BsPatchInFile& operator=(tact::BsPatchInFile&&);
};

class tact::BsPatchOutFile   // 0x70 bytes
{
    blz::intrusive_ptr<tact::IQueryHandler> m_storage;           // 0x00
    tact::Key m_key;                                             // 0x08
    unsigned long long m_maxSize;                                // 0x20
    unsigned long long m_writePosition;                          // 0x28
    unsigned long long m_bufferSize;                             // 0x30
    unsigned long long m_bufferOffset;                           // 0x38
    unsigned char* m_buffer;                                     // 0x40
    blz::unique_ptr<unsigned char  m_managedBuffer[0],blz::default_delete<unsigned char [0]> >; // 0x48
    blz::unique_ptr<tact::QueryContext,blz::default_delete<tact::QueryContext> > m_context; // 0x50
    tact::QuerySpan m_deliverySpan;                              // 0x58
    unsigned char* m_deliveryBuffer;                             // 0x68
    BsPatchOutFile(tact::BsPatchOutFile&&);
    BsPatchOutFile(const blz::intrusive_ptr<tact::IQueryHandler>&, const tact::Key&, tact::QuerySpan, unsigned char*);
    BsPatchOutFile(const blz::intrusive_ptr<tact::IQueryHandler>&, const tact::Key&);
    unsigned long long GetMaxSize();
    tact::Error Allocate(unsigned long long, unsigned long long);
    tact::Error Write(unsigned char*, unsigned long long, unsigned long long);
    tact::Error Write(unsigned char*, unsigned long long);
    tact::Error Flush();
    void Deliver(unsigned char*, unsigned long long);
    ~BsPatchOutFile();
    tact::BsPatchOutFile& operator=(tact::BsPatchOutFile&&);
};

class tact::BucketSelect   // 0x4 bytes
{
    unsigned int m_buckets;                                      // 0x00
    BucketSelect(tact::BucketSelect::BucketInit);
    bool IsSet(unsigned int) const;
    void ClearAll();
    void SetAll();
    void Clear(unsigned int);
    void Set(unsigned int);
    void Merge(const tact::BucketSelect&);
    void MakeSyncSelect(const tact::IndexSequenceNumbers&, const tact::IndexSequenceNumbers&);
};

enum tact::BucketSelect::BucketInit : int
{
    BI_NONE = 0,
    BI_ALL = -1,
};

class tact::BucketSorter<16>   // 0x40 bytes
{
    unsigned int m_bucketEnds[16];                               // 0x00
};

struct tact::BuildConfig   // 0x248 bytes
{
    tact::Key buildConfigKey;                                    // 0x00
    tact::Key rootKey;                                           // 0x18
    tact::Key patchManifestKey;                                  // 0x30
    tact::Key patchManifestEKey;                                 // 0x48
    tact::Key patchConfigKey;                                    // 0x60
    tact::Key downloadManifestKey;                               // 0x78
    tact::Key downloadManifestEKey;                              // 0x90
    tact::Key sizeManifestKey;                                   // 0xA8
    tact::Key sizeManifestEKey;                                  // 0xC0
    tact::Key partialPriorityManifestKey;                        // 0xD8
    tact::Key installManifestKey;                                // 0xF0
    tact::Key installManifestEKey;                               // 0x108
    tact::Key encodingTableCKey;                                 // 0x120
    tact::Key encodingTableEKey;                                 // 0x138
    tact::Key vfsRootCKey;                                       // 0x150
    tact::Key vfsRootEKey;                                       // 0x168
    tact::Key patchIndexCKey;                                    // 0x180
    tact::Key patchIndexEKey;                                    // 0x198
    unsigned long long encodingTableCSize;                       // 0x1B0
    unsigned long long encodingTableESize;                       // 0x1B8
    unsigned long long patchManifestSize;                        // 0x1C0
    unsigned long long patchManifestESize;                       // 0x1C8
    unsigned long long downloadManifestSize;                     // 0x1D0
    unsigned long long downloadManifestESize;                    // 0x1D8
    unsigned long long sizeManifestSize;                         // 0x1E0
    unsigned long long sizeManifestESize;                        // 0x1E8
    unsigned long long installManifestSize;                      // 0x1F0
    unsigned long long installManifestESize;                     // 0x1F8
    unsigned long long vfsRootCSize;                             // 0x200
    unsigned long long vfsRootESize;                             // 0x208
    unsigned long long patchIndexCSize;                          // 0x210
    unsigned long long patchIndexESize;                          // 0x218
    unsigned char staticKeyIndexBits;                            // 0x220
    blz::vector<casStaticKeyBitLayout,blz::allocator<casStaticKeyBitLayout> > staticKeyLayouts; // 0x228
    bool plainMode;                                              // 0x240
    bool Parse(const char*, unsigned long long, const tact::Key&);
    BuildConfig(tact::BuildConfig&&);
    BuildConfig(const tact::BuildConfig&);
    BuildConfig();
    ~BuildConfig();
    tact::BuildConfig& operator=(tact::BuildConfig&&);
    tact::BuildConfig& operator=(const tact::BuildConfig&);
};

class tact::CDNInfo : dist::ReadOnlyManifest<tact::CDNInfoEntry,blz::list<tact::CDNInfoEntry,blz::allocator<tact::CDNInfoEntry> > >   // 0x28 bytes
{
    unsigned long long m_seqn;                                   // 0x20
    CDNInfo(tact::CDNInfo&&);
    CDNInfo(const tact::CDNInfo&);
    CDNInfo();
    const tact::CDNInfoEntry* Find(const char*) const;
    virtual void OnKeyValueRead(blz::string&&, blz::string&&);
    virtual void RegisterFields(dist::PSVReaderWriter<tact::CDNInfoEntry>&);
    unsigned long long GetSequenceNumber() const;
    virtual ~CDNInfo();
    tact::CDNInfo& operator=(tact::CDNInfo&&);
    tact::CDNInfo& operator=(const tact::CDNInfo&);
};

struct tact::CDNInfoEntry   // 0xA8 bytes
{
    blz::string branch; // 0x00
    blz::string path; // 0x28
    blz::string configPath; // 0x50
    blz::vector<blz::string,blz::allocator<blz::string > > hosts; // 0x78
    blz::vector<blz::string,blz::allocator<blz::string > > servers; // 0x90
    CDNInfoEntry(tact::CDNInfoEntry&&);
    CDNInfoEntry(const tact::CDNInfoEntry&);
    CDNInfoEntry();
    blz::vector<blz::string,blz::allocator<blz::string > > GetServerURLs() const;
    ~CDNInfoEntry();
    tact::CDNInfoEntry& operator=(tact::CDNInfoEntry&&);
    tact::CDNInfoEntry& operator=(const tact::CDNInfoEntry&);
};

struct tact::CdnConfig   // 0xC8 bytes
{
    tact::Key cdnConfigKey;                                      // 0x00
    blz::unique_ptr<tact::Key  archiveKeys[0],blz::default_delete<tact::Key [0]> >; // 0x18
    blz::unique_ptr<unsigned __int64  archiveIndexSizes[0],blz::default_delete<unsigned __int64 [0]> >; // 0x20
    unsigned long long numArchives;                              // 0x28
    blz::unique_ptr<tact::Key  patchArchiveKeys[0],blz::default_delete<tact::Key [0]> >; // 0x30
    blz::unique_ptr<unsigned __int64  patchArchiveIndexSizes[0],blz::default_delete<unsigned __int64 [0]> >; // 0x38
    unsigned long long numPatchArchives;                         // 0x40
    tact::Key archiveGroupKey;                                   // 0x48
    tact::Key patchArchiveGroupKey;                              // 0x60
    unsigned long long archiveGroupIndexSize;                    // 0x78
    unsigned long long patchArchiveGroupIndexSize;               // 0x80
    tact::Key fileIndexKey;                                      // 0x88
    unsigned long long fileIndexSize;                            // 0xA0
    tact::Key patchFileIndexKey;                                 // 0xA8
    unsigned long long patchFileIndexSize;                       // 0xC0
    CdnConfig(const tact::CdnConfig&);
    CdnConfig();
    tact::CdnConfig& operator=(const tact::CdnConfig&);
    void SetArchiveKeyAndSize(const tact::Key*, const unsigned long long*, unsigned long long, bool);
    bool Parse(const char*, unsigned long long);
    ~CdnConfig();
};

class tact::ClientHandler : tact::IClientHandler, tact::InitializationListener   // 0x600 bytes
{
    blz::intrusive_ptr<tact::IQueryHandler> m_rootHandler;       // 0x18
    tact::ClientHandlerReporter* m_reporter;                     // 0x20
    blz::string m_rootlet; // 0x28
    tact::StorageComponent m_storageComponent;                   // 0x50
    blz::string m_storageDataDir; // 0x70
    tact::DownloadComponent m_downloadComponent;                 // 0x98
    blz::unique_ptr<char  m_buildConfigData[0],blz::default_delete<char [0]> >; // 0x170
    unsigned long long m_buildConfigSize;                        // 0x178
    tact::BuildConfig m_buildConfig;                             // 0x180
    tact::Key m_buildConfigKey;                                  // 0x3C8
    tact::KeyRing m_keyRing;                                     // 0x3E0
    tact::Key m_keyRingKey;                                      // 0x408
    tact::CdnConfig m_cdnConfig;                                 // 0x420
    tact::PatchConfig m_patchConfig;                             // 0x4E8
    tact::Key m_patchConfigKey;                                  // 0x510
    tact::ArchiveComponent m_archiveComponent;                   // 0x528
    tact::StreamingComponent m_streamingComponent;               // 0x580
    tact::AccessComponent m_accessComponent;                     // 0x5B8
    blz::mutex m_cancelMutex;                                    // 0x5F0
    bool m_cancelInitialize;                                     // 0x5F8
    bool m_initializeComplete;                                   // 0x5F9
    ClientHandler();
    ClientHandler(const tact::ClientHandler&);
    tact::ClientHandler& operator=(const tact::ClientHandler&);
    static blz::intrusive_ptr<tact::ClientHandler> Create(const tact::ClientHandlerParams&, tact::Error*, tact::ClientHandler::CreateCanceler*);
    static blz::intrusive_ptr<tact::ClientHandler> Create(tact::ClientHandlerParams&&, tact::Error*, tact::ClientHandler::CreateCanceler*);
    virtual tact::QueryResult Execute(const tact::QueryParams&);
    virtual ~ClientHandler();
    virtual const tact::Key& GetRootKey() const;
    virtual const tact::Key& GetCdnConfigKey() const;
    virtual const tact::Key& GetBuildConfigKey() const;
    const tact::BuildConfig& GetBuildConfig() const;
    virtual unsigned long long GetBuildConfig(char*, unsigned long long) const;
    const tact::Key& GetDownloadManifestKey() const;
    const tact::Key& GetPartialPriorityManifestKey() const;
    const tact::Key& GetInstallManifestKey() const;
    virtual const tact::Key& GetEncodingTableEKey() const;
    unsigned long long GetEncodingTableESize();
    unsigned long long GetEncodingTableESize() const;
    virtual const tact::Key& GetEncodingTableCKey() const;
    unsigned long long GetEncodingTableCSize();
    unsigned long long GetEncodingTableCSize() const;
    const tact::Key& GetKeyRingCKey() const;
    unsigned long long GetDownloadManifestCSize();
    unsigned long long GetDownloadManifestESize();
    unsigned long long GetInstallManifestCSize();
    unsigned long long GetInstallManifestESize();
    unsigned long long GetPatchManifestSize();
    tact::IQueryHandler* GetCompletionHandler() const;
    tact::IEncodingHandler* GetEncodingHandler() const;
    virtual tact::IResidentHandler* GetDataStreamingHandler() const;
    virtual tact::IResidentHandler* GetPatchStreamingHandler() const;
    tact::IPatchHandler* GetPatchHandler() const;
    tact::IQueryHandler* GetDataFetchHandler() const;
    tact::IQueryHandler* GetPatchFetchHandler() const;
    tact::IQueryHandler* GetDataDownloadHandler() const;
    tact::IQueryHandler* GetPatchDownloadHandler() const;
    tact::IQueryHandler* GetDataIdxDownloadHandler() const;
    tact::IQueryHandler* GetPatchIdxDownloadHandler() const;
    tact::IQueryHandler* GetConfigDownloadHandler() const;
    tact::IQueryHandler* GetConfigHandler() const;
    virtual tact::IResidentHandler* GetDataStorageHandler() const;
    virtual tact::IResidentHandler* GetPatchStorageHandler() const;
    blz::shared_ptr<bnl::Downloader> GetDownloader() const;
    const char* GetDownloadBasePath() const;
    tact::Error SetThroughputLimit(unsigned long long);
    void ClearThroughputLimit();
    const tact::ArmadilloKey& GetArmadilloKey() const;
    virtual tact::AsyncControl* GetAsyncControl() const;
    tact::AsyncSubsystem* GetAsyncStreamer() const;
    virtual tact::IBatchedKeyStreamer* GetBatchedKeyStreamer() const;
    virtual tact::IKeyService* GetKeyService() const;
    const tact::CdnConfig& GetCdnConfig() const;
    const tact::ClientPatchManifest* GetClientPatchManifest() const;
    const tact::ArchiveComponent* GetArchiveComponent() const;
    tact::StorageComponent& GetStorageComponent();
    virtual tact::Error StatResidency(const tact::Key&, tact::ResidencyInfo&, unsigned int);
    virtual tact::Error StatResidency(const tact::Key*, tact::ResidencyInfo*, unsigned long long, unsigned int);
    blz::string GetStorageDataDirectory() const;
    const blz::string& GetRootlet() const;
    virtual tact::Error GetVFSRoot(blz::intrusive_ptr<tact::IFileTree>&, unsigned long long) const;
    virtual tact::Error GetVFSRoot(blz::intrusive_ptr<tact::IAsyncFileTree>&, unsigned long long) const;
    virtual bool HaveVFSRoot() const;
    tact::Error Flush();
    tact::Error Initialize(const tact::ClientHandlerParams&, tact::ClientHandler::CreateCanceler*);
    bool CancelInitialize();
    virtual void InitFailed(const char*);
    virtual void InitStatus(tact::InitializationState, long long, long long, double);
    void _FetchingConfig(const char*, const tact::Key&);
    void _FetchingIndex(const tact::Key&);
    tact::Error _CreateDownloadComponent(const tact::ClientHandlerParams&);
    tact::Error _CreateStorageHandler(const tact::ClientHandlerParams&);
    tact::Error _CreateConfigHandler(const tact::ClientHandlerParams&);
    tact::Error _InitConfigKeys(const tact::ClientHandlerParams&);
    tact::Error _FetchCdnConfig(const tact::ClientHandlerParams&);
    tact::Error _FetchBuildConfig(const tact::ClientHandlerParams&);
    tact::Error _FetchKeyRing(const tact::ClientHandlerParams&);
    tact::Error _FetchPatchConfig(const tact::ClientHandlerParams&);
    tact::Error _CreateStaticArchiveHandlers(const tact::ClientHandlerParams&);
    tact::Error _CreateStreamingHandlers(const tact::ClientHandlerParams&);
    tact::Error _PrePatch(const tact::ClientHandlerParams&);
    tact::Error _PreDownload(const tact::ClientHandlerParams&);
    tact::Error _PreDownloadKey(tact::InitializationState, const tact::Key&, unsigned long long, const char*);
    tact::Error _CreateAccessComponent(const tact::ClientHandlerParams&);
};

class tact::ClientHandler::CreateCanceler   // 0x20 bytes
{
    blz::mutex m_mutex;                                          // 0x00
    blz::shared_ptr<bnl::Downloader> m_downloader;               // 0x08
    bool m_cancelled;                                            // 0x18
    CreateCanceler();
    void SetDownloader(const blz::shared_ptr<bnl::Downloader>&);
    void Cancel();
    bool IsCancelled();
    ~CreateCanceler();
};

struct tact::ClientHandlerParams   // 0x1B0 bytes
{
    const tact::InstallInfoEntry* installInfo;                   // 0x00
    tact::PatchHandlerReporter* patchReporter;                   // 0x08
    tact::ClientHandlerReporter* clientReporter;                 // 0x10
    blz::string storageDir; // 0x18
    unsigned int maxArchives;                                    // 0x40
    unsigned int maxOpenArchives;                                // 0x44
    blz::string supportedKindOfCDN; // 0x48
    blz::string armadilloKeyRing; // 0x70
    tact::ArmadilloKey armadilloKey;                             // 0x98
    tact::IKeyService* keyService;                               // 0xC0
    blz::shared_ptr<bnl::Downloader> downloader;                 // 0xC8
    blz::shared_ptr<bnl::DownloadListener> listener;             // 0xD8
    bool enableStateCache;                                       // 0xE8
    bool enableAsync;                                            // 0xE9
    bool disableArchives;                                        // 0xEA
    bool disableDownload;                                        // 0xEB
    bool disableVerify;                                          // 0xEC
    bool emptyEncodingTable;                                     // 0xED
    bool emptyPatchManifest;                                     // 0xEE
    bool enableMemoryStorage;                                    // 0xEF
    bool enableAnalyzerPatterns;                                 // 0xF0
    bool enableThroughputControl;                                // 0xF1
    unsigned int prePatch;                                       // 0xF4
    unsigned int preDownload;                                    // 0xF8
    long long patchFileBufferMaxSize;                            // 0x100
    blz::function<bool __cdecl(tact::Key const &,tact::QuerySpan const &,tact::Key const &,tact::QuerySpan const &,void *)> contentCallback; // 0x108
    bool clearContexts;                                          // 0x128
    unsigned short busyWaitStorage;                              // 0x12A
    bool enableLRU;                                              // 0x12C
    tact::ContainerLRUParams lruParams;                          // 0x130
    blz::intrusive_ptr<tact::MemoryHandler> inputDataStorageHandler; // 0x198
    blz::intrusive_ptr<tact::MemoryHandler> inputPatchStorageHandler; // 0x1A0
    blz::intrusive_ptr<tact::MemoryHandler> inputConfigStorageHandler; // 0x1A8
    ClientHandlerParams(tact::ClientHandlerParams&&);
    ClientHandlerParams(const tact::ClientHandlerParams&);
    ClientHandlerParams();
    ~ClientHandlerParams();
    tact::ClientHandlerParams& operator=(tact::ClientHandlerParams&&);
    tact::ClientHandlerParams& operator=(const tact::ClientHandlerParams&);
};

enum tact::ClientHandlerParams::PreDownloadFlags : int
{
    PREDOWNLOAD_NONE = 0,
    PREDOWNLOAD_ENCODING_TABLE = 1,
    PREDOWNLOAD_DOWNLOAD_MANIFEST = 2,
    PREDOWNLOAD_INSTALL_MANIFEST = 4,
    PREDOWNLOAD_PATCH_MANIFEST = 8,
    PREDOWNLOAD_ALL = 15,
};

enum tact::ClientHandlerParams::PrePatchFlags : int
{
    PREPATCH_NONE = 0,
    PREPATCH_ENCODING_TABLE = 1,
    PREPATCH_DOWNLOAD_MANIFEST = 2,
    PREPATCH_INSTALL_MANIFEST = 4,
    PREPATCH_ALL = 7,
};

class tact::ClientHandlerReporter   // 0x8 bytes
{
    virtual void InitializationWarning(const char*);   // slot 0
    virtual void InitializationError(const char*);   // slot 1
    virtual void InitializationStatus(tact::InitializationState, long long, long long, double);   // slot 2
    virtual void FetchingConfigFile(const char*, const tact::Key&);   // slot 3
    virtual void FetchingArchiveIndexFile(const tact::Key&);   // slot 4
    virtual void UsingArchive(const tact::Key&);   // slot 5
    virtual void UsingPatchArchive(const tact::Key&);   // slot 6
    virtual bool NotifyBusyStorage(unsigned int);   // slot 7
    ClientHandlerReporter(tact::ClientHandlerReporter&&);
    ClientHandlerReporter(const tact::ClientHandlerReporter&);
    ClientHandlerReporter();
    tact::ClientHandlerReporter& operator=(tact::ClientHandlerReporter&&);
    tact::ClientHandlerReporter& operator=(const tact::ClientHandlerReporter&);
};

class tact::ClientPatchManifest : blz::atomic_ref_count_base<tact::ClientPatchManifest>   // 0x98 bytes
{
    tact::IQueryHandler* m_handler;                              // 0x10
    tact::Key m_patchManifestKey;                                // 0x18
    tact::Key m_encodingTableCKey;                               // 0x30
    tact::Key m_encodingTableEKey;                               // 0x48
    unsigned int m_encodingTableCSize;                           // 0x60
    unsigned int m_encodingTableESize;                           // 0x64
    blz::unique_ptr<char  m_encodingTableESpec[0],blz::default_delete<char [0]> >; // 0x68
    tact::ClientPatchManifest::BlockEntry* m_blocks;             // 0x70
    unsigned long long m_numBlocks;                              // 0x78
    unsigned int m_cKeySize;                                     // 0x80
    unsigned int m_patchKeySize;                                 // 0x84
    unsigned long long m_blockSize;                              // 0x88
    bool m_plainMode;                                            // 0x90
    ClientPatchManifest(tact::IQueryHandler*, const tact::Key&);
    ClientPatchManifest(const tact::ClientPatchManifest&);
    tact::ClientPatchManifest& operator=(const tact::ClientPatchManifest&);
    virtual ~ClientPatchManifest();
    static tact::ClientPatchManifest* Create(tact::IQueryHandler*, const tact::Key&);
    unsigned long long Find(const tact::Key&, tact::ClientPatchManifest::Record*, unsigned long long*) const;
    bool IsPlainMode() const;
    const tact::Key& GetEncodingTableEKey() const;
    const tact::Key& GetEncodingTableCKey() const;
    unsigned long long GetEncodingTableESize() const;
    unsigned long long GetEncodingTableCSize() const;
    const char* GetEncodingTableESpec() const;
    tact::ClientPatchManifest::const_iterator begin() const;
    tact::ClientPatchManifest::const_iterator end() const;
    const tact::Key& GetPatchManifestKey() const;
    static void InvalidateAll(tact::IQueryHandler*, const tact::Key&, unsigned long long);
    void InvalidateBlock(unsigned int) const;
    static const unsigned long long c_maxPatchRecords;
    static const unsigned long long c_maxKeySize;
    static const unsigned long long c_maxHeaderSize;
};

struct tact::ClientPatchManifest::BlockEntry   // 0x24 bytes
{
    unsigned char m_lastCKey[16];                                // 0x00
    unsigned char m_blockHash[16];                               // 0x10
    unsigned int m_offset;                                       // 0x20
    BlockEntry();
    bool operator<(const tact::ClientPatchManifest::BlockEntry&) const;
    bool operator==(const tact::ClientPatchManifest::BlockEntry&) const;
    bool operator!=(const tact::ClientPatchManifest::BlockEntry&) const;
};

struct tact::ClientPatchManifest::Record   // 0x48 bytes
{
    tact::Key m_baseFileEKey;                                    // 0x00
    unsigned long long m_baseFileCSize;                          // 0x18
    tact::Key m_patchKey;                                        // 0x20
    unsigned long long m_patchSize;                              // 0x38
    unsigned int m_age;                                          // 0x40
    Record(const tact::Key&, unsigned long long, const tact::Key&, unsigned long long, unsigned int);
    Record();
};

class tact::ClientPatchManifest::RecordSet   // 0x38 bytes
{
    tact::Key m_cKey;                                            // 0x00
    unsigned long long m_cSize;                                  // 0x18
    const tact::ClientPatchManifest* m_patchManifest;            // 0x20
    const unsigned char* m_beginRecordData;                      // 0x28
    const unsigned char* m_endRecordData;                        // 0x30
    RecordSet(const tact::ClientPatchManifest*);
    const tact::Key& GetCKey() const;
    unsigned long long GetCSize() const;
    unsigned long long size() const;
    tact::ClientPatchManifest::RecordSet::const_iterator begin() const;
    tact::ClientPatchManifest::RecordSet::const_iterator end() const;
};

class tact::ClientPatchManifest::RecordSet::const_iterator   // 0x10 bytes
{
    const tact::ClientPatchManifest* m_patchManifest;            // 0x00
    const unsigned char* m_recordData;                           // 0x08
    const_iterator(const tact::ClientPatchManifest*, const unsigned char*);
    bool operator==(const tact::ClientPatchManifest::RecordSet::const_iterator&) const;
    bool operator!=(const tact::ClientPatchManifest::RecordSet::const_iterator&) const;
    tact::ClientPatchManifest::RecordSet::const_iterator& operator++();
    const tact::ClientPatchManifest::Record operator*() const;
};

class tact::ClientPatchManifest::const_iterator   // 0x58 bytes
{
    unsigned long long m_blockIndex;                             // 0x00
    blz::unique_ptr<unsigned char  m_curBlockData[0],blz::default_delete<unsigned char [0]> >; // 0x08
    const unsigned char* m_blockEnd;                             // 0x10
    const unsigned char* m_curRecordSetData;                     // 0x18
    tact::ClientPatchManifest::RecordSet m_curRecordSet;         // 0x20
    const_iterator(const tact::ClientPatchManifest*, unsigned long long);
    const_iterator(const tact::ClientPatchManifest::const_iterator&);
    const_iterator();
    tact::ClientPatchManifest::const_iterator& operator=(const tact::ClientPatchManifest::const_iterator&);
    tact::ClientPatchManifest::const_iterator& operator++();
    bool operator==(const tact::ClientPatchManifest::const_iterator&);
    bool operator!=(const tact::ClientPatchManifest::const_iterator&);
    const tact::ClientPatchManifest::RecordSet& operator*() const;
    const tact::ClientPatchManifest::RecordSet* operator->() const;
    bool ParseRecordSet();
    ~const_iterator();
};

class tact::CoderCrypt   // 0x158 bytes
{
    unsigned char m_iv[16];                                      // 0x00
    unsigned long long m_ivLength;                               // 0x10
    unsigned char m_key[16];                                     // 0x18
    unsigned long long m_keyLength;                              // 0x28
    unsigned long long m_blockIndex;                             // 0x30
    tact::CoderCrypt::Algorithm m_algorithm;                     // 0x38
    tact::ARC4 m_arc4;                                           // 0x3C
    unsigned long long m_arc4Offset;                             // 0x150
    void SetBlockIndex(unsigned long long);
    bool HaveKey() const;
    CoderCrypt();
    ~CoderCrypt();
    void CryptSalsa20(void*, unsigned long long, unsigned long long) const;
    void CryptARC4(void*, unsigned long long, unsigned long long);
    void Reset();
    static const unsigned long long c_maxKeyIdLength;
    static const unsigned long long c_maxIvLength;
    static const unsigned long long c_maxKeyLength;
    static const unsigned long long c_maxBlockSize;
};

enum tact::CoderCrypt::Algorithm : int
{
    SALSA20 = 0,
    ARC4 = 1,
};

class tact::CompletionHandler : tact::IQueryHandler   // 0x20 bytes
{
    blz::shared_ptr<tact::detail::CompletionHandlerImpl> m_impl; // 0x10
    static blz::intrusive_ptr<tact::CompletionHandler> Create(const tact::CompletionHandlerParams&, tact::Error*);
    virtual ~CompletionHandler();
    virtual tact::QueryResult Execute(const tact::QueryParams&);
    void OnAsyncComplete(unsigned int, tact::Error, const blz::shared_ptr<tact::Dispatcher>&);
    static unsigned int NextAsyncQueryId();
    CompletionHandler(const blz::intrusive_ptr<tact::IQueryHandler>&);
};

struct tact::CompletionHandlerParams   // 0x10 bytes
{
    blz::intrusive_ptr<tact::IQueryHandler> handlerTree;         // 0x00
    tact::AsyncControl* asyncControl;                            // 0x08
    CompletionHandlerParams(tact::CompletionHandlerParams&&);
    CompletionHandlerParams(const tact::CompletionHandlerParams&);
    CompletionHandlerParams();
    ~CompletionHandlerParams();
    tact::CompletionHandlerParams& operator=(tact::CompletionHandlerParams&&);
    tact::CompletionHandlerParams& operator=(const tact::CompletionHandlerParams&);
};

class tact::ConfigHandler : tact::IQueryHandler   // 0x20 bytes
{
    blz::intrusive_ptr<tact::IQueryHandler> m_downloadHandler;   // 0x10
    blz::intrusive_ptr<tact::IQueryHandler> m_storageHandler;    // 0x18
    static blz::intrusive_ptr<tact::ConfigHandler> Create(const tact::ConfigHandlerParams&, tact::Error*);
    virtual ~ConfigHandler();
    virtual tact::QueryResult Execute(const tact::QueryParams&);
    ConfigHandler(const blz::intrusive_ptr<tact::IQueryHandler>&, const blz::intrusive_ptr<tact::IQueryHandler>&);
    tact::Error Verify(const tact::Key&, const void*, unsigned long long);
};

struct tact::ConfigHandlerParams   // 0x10 bytes
{
    blz::intrusive_ptr<tact::IQueryHandler> storageHandler;      // 0x00
    blz::intrusive_ptr<tact::IQueryHandler> downloadHandler;     // 0x08
    ConfigHandlerParams(tact::ConfigHandlerParams&&);
    ConfigHandlerParams(const tact::ConfigHandlerParams&);
    ConfigHandlerParams();
    ~ConfigHandlerParams();
    tact::ConfigHandlerParams& operator=(tact::ConfigHandlerParams&&);
    tact::ConfigHandlerParams& operator=(const tact::ConfigHandlerParams&);
};

enum tact::ConfigResult : int
{
    CONFIG_ERROR = -1,
    CONFIG_NOT_FOUND = 0,
    CONFIG_FOUND = 1,
};

class tact::ContainerBaseIndex : tact::ContainerIndex   // 0x90 bytes
{
    tact::SEHWrapper<tact::KeyMappingTable>* m_mappingTable[16]; // 0x08
    char* m_baseName;                                            // 0x88
    ContainerBaseIndex(const tact::ContainerBaseIndex&);
    ContainerBaseIndex(const char*);
    virtual ~ContainerBaseIndex();
    virtual unsigned int GetNumSegmentBits();
    virtual unsigned long long GetMaxFileOffset();
    static unsigned int ChannelShift(unsigned int, unsigned char);
    static unsigned int GetBucketIndex(const tact::ContainerKey&, unsigned char);
    static unsigned int GetBucketIndex(const void*, unsigned long long, unsigned char);
    const char* _GetBaseName() const;
    void _CreateKeyMappingTables();
    void _DestroyKeyMappingTables();
    static bool _IsIdxName(const char*);
    static bool _IsReconstructionIdxName(const char*);
    tact::ContainerCreateError _ScanIndexDir(unsigned int*, unsigned int*, bool, bool);
    tact::ContainerError _QueryResidency(const casFileSpan&, tact::KeyState&, casFileSpan*, bool, unsigned int, unsigned int&);
    bool _StatKeys(const void**, unsigned int, unsigned int, casResidencyInfo*, unsigned int, unsigned int);
    void _CreateBasePathName(const char*);
    void _DestroyBasePathName();
    tact::ContainerBaseIndex& operator=(const tact::ContainerBaseIndex&);
};

enum tact::ContainerCreateError : int
{
    CCE_SUCCESS = 0,
    CCE_NO_INDEX = 1,
    CCE_BAD_INDEX = 2,
    CCE_BAD_INDEX_DIRECTORY = 3,
    CCE_INDEX_CREATE_FAILED = 4,
    CCE_ROLLBACK_FAILED = 5,
    CCE_CREATE_FAILED = 6,
    CCE_SHARED_MEMORY_BIND_FAILURE = 7,
    CCE_PROTOCOL_MISMATCH = 8,
    CCE_WRITER_LOCK_CREATE_FAILED = 9,
    CCE_PATH_TOO_LONG = 10,
    CCE_UNDER_RECONSTRUCTION = 11,
    CCE_INVALID_PATH = 12,
    CCE_INCOMPLETE_RECONSTRUCTION = 13,
    CCE_DISK_FULL = 14,
    CCE_REATTACH_FAILED = 15,
};

enum tact::ContainerError : int
{
    CE_SUCCESS = 0,
    CE_FAILURE = 1,
    CE_INVALID_ARGUMENT = 2,
    CE_EXISTS = 3,
    CE_NOT_FOUND = 4,
    CE_NOT_RESIDENT = 5,
    CE_INSUFFICIENT_CAPACITY = 6,
    CE_DISK_FULL = 7,
    CE_DATA_CORRUPTED = 8,
    CE_PROTOCOL_MISMATCH = 9,
    CE_INTERRUPTED = 10,
    CE_internal_UPDATE_SECTION_FULL = 11,
};

class tact::ContainerHandler : tact::IResidentHandler   // 0x50 bytes
{
    bool m_readOnly;                                             // 0x10
    blz::string m_parentDir; // 0x18
    casDynamicContainer m_casc;                                  // 0x40
    blz::unique_ptr<tact::ContainerLRU,blz::default_delete<tact::ContainerLRU> > m_lru; // 0x48
    static blz::intrusive_ptr<tact::ContainerHandler> Create(const tact::ContainerHandlerParams&, tact::Error*);
    virtual ~ContainerHandler();
    tact::Error Flush();
    casDynamicContainer& GetContainer();
    virtual tact::QueryResult Execute(const tact::QueryParams&);
    virtual tact::Error QueryResidency(const tact::Key&, const tact::QuerySpan&, bool, tact::QuerySpan*, unsigned long long, unsigned long long&);
    virtual tact::Error StatResidency(const tact::Key&, tact::ResidencyInfo&, unsigned int);
    virtual tact::Error StatResidency(const tact::Key*, tact::ResidencyInfo*, unsigned long long, unsigned int);
    ContainerHandler();
    bool Initialize(const tact::ContainerHandlerParams&, tact::Error&);
    tact::QueryResult AllocQuery(const tact::QueryParams&);
    tact::QueryResult WriteQuery(const tact::QueryParams&);
    tact::QueryResult ReadQuery(const tact::QueryParams&);
    tact::QueryResult ShortReadQuery(const tact::QueryParams&, const casKey&);
};

struct tact::ContainerHandlerParams   // 0x80 bytes
{
    const char* basePath;                                        // 0x00
    bool readOnly;                                               // 0x08
    unsigned int maxArchives;                                    // 0x0C
    unsigned int maxOpenArchives;                                // 0x10
    bool safeInit;                                               // 0x14
    bool enableLRU;                                              // 0x15
    tact::ContainerLRUParams lruParams;                          // 0x18
    ContainerHandlerParams(tact::ContainerHandlerParams&&);
    ContainerHandlerParams(const tact::ContainerHandlerParams&);
    ContainerHandlerParams();
    ~ContainerHandlerParams();
    tact::ContainerHandlerParams& operator=(tact::ContainerHandlerParams&&);
    tact::ContainerHandlerParams& operator=(const tact::ContainerHandlerParams&);
};

class tact::ContainerIndex   // 0x8 bytes
{
    static tact::ContainerCreateError CanCreate(const char*, unsigned int);
    static tact::ContainerCreateError Create(tact::ContainerIndex*&, const char*, unsigned int, unsigned long long, unsigned int, unsigned int);
    static void Destroy(tact::ContainerIndex*);
    virtual ~ContainerIndex();   // slot 0
    virtual unsigned int GetNumSegmentBits() = 0;   // slot 1
    virtual unsigned long long GetMaxFileOffset() = 0;   // slot 2
    virtual tact::ContainerError SetMaximumFileOffset(unsigned long long) = 0;   // slot 3
    virtual tact::ContainerError GetIndexInfo(tact::ContainerIndexInfo&) = 0;   // slot 4
    virtual tact::ContainerError DeleteKeys(unsigned int, unsigned int, const void**, tact::ContainerKeyDeleteMode, const blz::function<void __cdecl(tact::ContainerKey const &,casFileSpan const &)>&, unsigned char) = 0;   // slot 5
    virtual tact::ContainerError Flush() = 0;   // slot 6
    virtual tact::ContainerError AllocateKeyMapping(casFileSpan&, const tact::ContainerKey&, unsigned int, const blz::function<bool __cdecl(tact::ContainerKey const &,casFileSpan &)>&, unsigned char) = 0;   // slot 7
    virtual tact::ContainerError AllocateSegmentHeaders(tact::ContainerKey*, const tact::ContainerKey&, unsigned int, unsigned char, unsigned char) = 0;   // slot 8
    virtual tact::ContainerError ReconstructKeyMapping(const tact::ContainerKey&, const casFileSpan&, bool, unsigned char) = 0;   // slot 9
    virtual tact::ContainerError CommitReconstruction() = 0;   // slot 10
    virtual tact::ContainerError UpdateResidency(const tact::ContainerKey&, const casFileSpan&, bool, unsigned char) = 0;   // slot 11
    virtual tact::ContainerError CheckResidency(const tact::ContainerKey&, const casFileSpan&, unsigned char) = 0;   // slot 12
    virtual tact::ContainerError QueryResidency(const tact::ContainerKey&, const casFileSpan&, bool, casFileSpan*, unsigned int, unsigned int&, unsigned char) = 0;   // slot 13
    virtual bool GetKeyMapping(casFileSpan&, const tact::ContainerKey&, unsigned char) = 0;   // slot 14
    virtual bool GetAllocatedSpans(tact::ContainerKey*, casFileSpan*, unsigned int&) = 0;   // slot 15
    virtual bool StatKeys(const void**, unsigned int, unsigned int, casResidencyInfo*, unsigned int, unsigned int) = 0;   // slot 16
    virtual void SetSegmentInitCallback(tact::ContainerError(*)(void*, unsigned int, unsigned int, unsigned char), void*);   // slot 17
    ContainerIndex(const tact::ContainerIndex&);
    ContainerIndex();
    tact::ContainerIndex& operator=(const tact::ContainerIndex&);
};

enum tact::ContainerIndex::CreateFlags : int
{
    CREATE_NO_INIT = 1,
    CREATE_INITIAL_INIT = 2,
    CREATE_NO_ROLLBACK = 4,
    CREATE_NO_DISCARD = 8,
    CREATE_READ_ONLY = 16,
    CREATE_RECONSTRUCT = 32,
    CREATE_DEFAULT = 9,
};

struct tact::ContainerIndexInfo   // 0x30 bytes
{
    unsigned int keyLength;                                      // 0x00
    unsigned int offsetLength;                                   // 0x04
    unsigned int sizeLength;                                     // 0x08
    unsigned int segmentBits;                                    // 0x0C
    unsigned int spansAllocated;                                 // 0x10
    unsigned int spansFree;                                      // 0x14
    unsigned long long bytesAllocated;                           // 0x18
    unsigned long long bytesAvailable;                           // 0x20
    unsigned long long bytesCapacity;                            // 0x28
    ContainerIndexInfo();
};

struct tact::ContainerKey   // 0x9 bytes
{
    unsigned char data[9];                                       // 0x00
    int Compare(const tact::ContainerKey&) const;
    bool operator<(const tact::ContainerKey&) const;
    bool operator==(const tact::ContainerKey&) const;
    bool operator!=(const tact::ContainerKey&) const;
    bool operator>(const tact::ContainerKey&) const;
};

enum tact::ContainerKeyDeleteMode : int
{
    CKDM_IN_SET = 0,
    CKDM_NOT_IN_SET = 1,
};

class tact::ContainerLRU   // 0xA8 bytes
{
    tact::ContainerLRUParams m_params;                           // 0x00
    blz::vector<tact::ContainerLRUShard,blz::allocator<tact::ContainerLRUShard> > m_shards; // 0x68
    unsigned long long m_shardIndex;                             // 0x80
    unsigned long long m_numHits;                                // 0x88
    long long m_time;                                            // 0x90
    long long m_resetTime;                                       // 0x98
    bool m_statusLoaded;                                         // 0xA0
    ContainerLRU(const tact::ContainerLRUParams&);
    ContainerLRU(const tact::ContainerLRU&);
    tact::ContainerLRU& operator=(const tact::ContainerLRU&);
    ~ContainerLRU();
    tact::Error LoadStatus();
    tact::Error Initialize(bool);
    tact::Error Store();
    void Touch(const tact::Key&, unsigned long long);
    bool Purge(const tact::Key*, const unsigned long long*, bool*, unsigned long long);
    static unsigned int Time(long long);
    static long long TimeT(unsigned int);
    void Reset();
    unsigned long long GetNumHits() const;
    long long GetTime() const;
    long long GetResetTime() const;
    long long GetLastUsed(const tact::Key&, unsigned long long) const;
    unsigned long long GetCount() const;
    bool CheckSwitchShard() const;
};

struct tact::ContainerLRUEntry   // 0xC bytes
{
    unsigned int size;                                           // 0x00
    unsigned int key;                                            // 0x04
    unsigned int time;                                           // 0x08
    ContainerLRUEntry(unsigned int, const tact::Key&);
    ContainerLRUEntry();
    tact::Key GetKey() const;
    bool operator==(const tact::ContainerLRUEntry&) const;
    bool operator!=(const tact::ContainerLRUEntry&) const;
    bool operator<(const tact::ContainerLRUEntry&) const;
    bool operator>(const tact::ContainerLRUEntry&) const;
    bool operator<=(const tact::ContainerLRUEntry&) const;
    bool operator>=(const tact::ContainerLRUEntry&) const;
};

struct tact::ContainerLRUParams   // 0x68 bytes
{
    unsigned long long numShards;                                // 0x00
    unsigned long long tableSize;                                // 0x08
    unsigned long long largeFileSize;                            // 0x10
    blz::string basePath; // 0x18
    blz::string subpath; // 0x40
    ContainerLRUParams(tact::ContainerLRUParams&&);
    ContainerLRUParams(const tact::ContainerLRUParams&);
    ContainerLRUParams();
    ~ContainerLRUParams();
    tact::ContainerLRUParams& operator=(tact::ContainerLRUParams&&);
    tact::ContainerLRUParams& operator=(const tact::ContainerLRUParams&);
    static const unsigned long long DEFAULT_NUM_SHARDS;
    static const unsigned long long DEFAULT_TABLE_SIZE;
    static const unsigned long long DEFAULT_LARGE_FILE_SIZE;
};

class tact::ContainerLRUShard   // 0xA8 bytes
{
    blz::string m_basePath; // 0x00
    blz::string m_subpath; // 0x28
    unsigned long long m_numShards;                              // 0x50
    unsigned long long m_tableSize;                              // 0x58
    unsigned long long m_largeFileSize;                          // 0x60
    unsigned long long m_index;                                  // 0x68
    blz::xorshift_engine<unsigned int,1,-13,17,-5,0> m_rnd;      // 0x70
    blz::unique_ptr<tact::ContainerLRUEntry  m_table[0],blz::default_delete<tact::ContainerLRUEntry [0]> >; // 0x78
    unsigned long long m_count;                                  // 0x80
    unsigned int m_time;                                         // 0x88
    unsigned long long m_numHits;                                // 0x90
    unsigned long long m_numUpdates;                             // 0x98
    blz::mutex m_mutex;                                          // 0xA0
    ContainerLRUShard(const tact::ContainerLRUParams&, unsigned long long);
    ContainerLRUShard(tact::ContainerLRUShard&&);
    ContainerLRUShard(const tact::ContainerLRUShard&);
    tact::ContainerLRUShard& operator=(tact::ContainerLRUShard&&);
    tact::ContainerLRUShard& operator=(const tact::ContainerLRUShard&);
    tact::Error LoadTable();
    void UnloadTable();
    bool IsTableLoaded() const;
    void Select();
    tact::Error StoreTable() const;
    bool Touch(const tact::Key&, unsigned long long);
    bool Purge(const tact::Key*, const unsigned long long*, bool*, unsigned long long);
    long long GetLastUsed(const tact::Key&, unsigned long long) const;
    const char* FileName(char*) const;
    unsigned long long GetNumHits() const;
    unsigned long long GetNumUpdates() const;
    unsigned long long GetCount() const;
    ~ContainerLRUShard();
};

enum tact::ContainerRepairCommand : int
{
    CONTAINER_REPAIR_DEFAULT = 0,
    CONTAINER_REPAIR_REMOVE_IDX = 1,
    CONTAINER_REPAIR_REMOVE_ARCHIVE_IDX = 2,
};

class tact::Decoder   // 0x108 bytes
{
    unsigned long long m_inputOffset;                            // 0x00
    unsigned long long m_outputOffset;                           // 0x08
    unsigned long long m_outputSkip;                             // 0x10
    unsigned long long m_headerSize;                             // 0x18
    tact::Error m_error;                                         // 0x20
    bool m_verificationMode;                                     // 0x24
    blz::unique_ptr<unsigned char  m_headerBuffer[0],blz::default_delete<unsigned char [0]> >; // 0x28
    unsigned long long m_headerBufferSize;                       // 0x30
    unsigned long long m_headerBufferAllocSize;                  // 0x38
    unsigned int m_type;                                         // 0x40
    void* m_impl;                                                // 0x48
    bool m_allowTruncatedEKey;                                   // 0x50
    unsigned char m_eKey[16];                                    // 0x51
    unsigned long long m_eKeySize;                               // 0x68
    unsigned long long m_eSize;                                  // 0x70
    unsigned long long m_cSize;                                  // 0x78
    bool m_haveKey;                                              // 0x80
    bool m_haveSize;                                             // 0x81
    bool m_disableHashVerification;                              // 0x82
    bool m_randomAccess;                                         // 0x83
    bool m_configRandomAccess;                                   // 0x84
    const bool m_noFrame;                                        // 0x85
    bool m_hashActivated;                                        // 0x86
    bnl::MD5 m_hash;                                             // 0x88
    unsigned long long m_hashOffset;                             // 0xE0
    tact::IKeyService* m_keyService;                             // 0xE8
    tact::QueryContext* m_context;                               // 0xF0
    unsigned long long m_blockIndex;                             // 0xF8
    unsigned long long m_effectiveEKeyLength;                    // 0x100
    Decoder(tact::IKeyService*, tact::QueryContext*, tact::Decoder::NoFrameTag);
    Decoder(tact::IKeyService*, tact::QueryContext*);
    Decoder(const tact::Decoder&);
    tact::Decoder& operator=(const tact::Decoder&);
    static void* operator new(unsigned long long);
    static void operator delete(void*, unsigned long long);
    ~Decoder();
    void AllowTruncatedEKey(bool);
    void DisableHashVerification();
    void SetRandomAccess(bool);
    bool IsRandomAccess() const;
    bool IsReady() const;
    tact::Error SetEKey(const tact::Key&, unsigned long long, unsigned long long);
    bool HaveEKey() const;
    bool HaveESize() const;
    void SetEffectiveEKeyLength(unsigned long long);
    tact::Error Process(const void*, unsigned long long&, unsigned int);
    tact::Error Process(const void*, unsigned long long&, void*, unsigned long long&, unsigned int);
    tact::Error Verify(const void*, unsigned long long&, bool&, unsigned int);
    bool IsInitialized() const;
    tact::Error Seek(unsigned long long&, unsigned long long, unsigned int);
    tact::Error Tell(unsigned long long&, unsigned long long&) const;
    tact::Error TellError(unsigned long long&, unsigned long long&) const;
    tact::Error GetBoundaries(unsigned long long, unsigned long long&, unsigned long long&, unsigned long long&, unsigned long long&) const;
    tact::Error GetSpan(unsigned long long, unsigned long long, unsigned long long&, unsigned long long&, unsigned long long&, unsigned long long&, unsigned long long*) const;
    unsigned long long GetBlockCount() const;
    tact::Error GetBlockIndex(unsigned long long, unsigned long long&) const;
    tact::Error GetBlockBoundaries(unsigned long long, unsigned long long&, unsigned long long&, unsigned long long&, unsigned long long&) const;
    tact::Error GetOutputBlockSpan(unsigned long long, unsigned long long, unsigned long long&, unsigned long long&) const;
    tact::Error GetInputBlockSpan(unsigned long long, unsigned long long, unsigned long long&, unsigned long long&) const;
    bool IsOutputAligned(unsigned long long, unsigned long long) const;
    long long EstimateSize(unsigned long long) const;
    bool VerifySizeRemaining(unsigned long long&, unsigned long long&) const;
    long long GetLogicalSize() const;
    tact::Error Decode(const void*, unsigned long long, blz::unique_ptr<unsigned char [0],blz::default_delete<unsigned char [0]> >&, unsigned long long&, unsigned int);
    tact::Error Decode(const void*, unsigned long long, void*, unsigned long long&, unsigned int);
    void SetBlockIndex(unsigned long long);
    tact::Error GetError() const;
    tact::Error Reset();
    void Clear();
    tact::IKeyService* GetKeyService() const;
    tact::QueryContext* GetContext() const;
    void SetContext(tact::QueryContext*);
    unsigned long long GetESize() const;
    unsigned long long GetCSize() const;
    tact::Key GetEKey() const;
    void _SetRandomAccessImpl(bool);
    tact::Error _Initialize(const unsigned char*, unsigned long long, unsigned long long&);
    bool _ProcessHeader(const void*, unsigned long long&, tact::Error&, unsigned int);
    tact::Error _ProcessImpl(unsigned long long, unsigned long long, const void*, unsigned long long&, void*, unsigned long long&, unsigned int);
    tact::Error _VerifyImpl(unsigned long long, const void*, unsigned long long&, bool&, unsigned int);
    tact::Error _SeekImpl(unsigned long long&, unsigned long long, unsigned int);
    void _ActivateHash();
    void _DiscardHash();
    bool _UpdateHash(unsigned long long, const unsigned char*, unsigned long long);
    bool _VerifyHash();
    bool _IsVerifyingEncodedData() const;
    static const tact::Decoder::NoFrameTag NoFrame;
};

struct tact::Decoder::NoFrameTag   // 0x1 bytes
{
    NoFrameTag();
};

enum tact::Decoder::ProcessFlags : int
{
    DECODE_NONE = 0,
    DECODE_FINISH = 1,
    DECODE_VERIFY = 2,
    DECODE_ALIGNED = 4,
    DECODE_SEEK_REWIND = 8,
    DECODE_SEEK_FORCE = 16,
    DECODE_OUTPUT_IS_WRITE_ONLY = 32,
};

class tact::DecoderCrypt : tact::CoderCrypt   // 0x170 bytes
{
    unsigned long long m_headerSize;                             // 0x158
    blz::unique_ptr<tact::Decoder,tact::DecoderDeleter> m_decoder; // 0x160
    bool m_configRandomAccess;                                   // 0x168
    bool m_disableHashVerification;                              // 0x169
    DecoderCrypt();
    DecoderCrypt(const tact::DecoderCrypt&);
    tact::DecoderCrypt& operator=(const tact::DecoderCrypt&);
    static void* operator new(unsigned long long);
    static void operator delete(void*, unsigned long long);
    ~DecoderCrypt();
    static tact::Error Create(blz::unique_ptr<tact::DecoderCrypt,tact::DecoderCryptDeleter>&, const unsigned char*, unsigned long long, unsigned long long&, unsigned long long&, tact::IKeyService*, tact::QueryContext*);
    void SetBlockIndex(unsigned long long);
    tact::Error Process(const void*, unsigned long long&, void*, unsigned long long&, unsigned int);
    tact::Error Seek(unsigned long long&, unsigned long long, unsigned int);
    bool IsSeekSupported() const;
    long long EstimateSize(unsigned long long) const;
    void SetRandomAccess(bool);
    long long GetLogicalSize() const;
    void Reset();
    void DisableHashVerification();
};

struct tact::DecoderCryptDeleter   // 0x1 bytes
{
    void operator()(tact::DecoderCrypt*) const;
};

struct tact::DecoderDeleter   // 0x1 bytes
{
    void operator()(tact::Decoder*) const;
};

class tact::DecoderFrame   // 0x60 bytes
{
    blz::unique_ptr<tact::DecoderFrame::Block  m_blocks[0],blz::default_delete<tact::DecoderFrame::Block [0]> >; // 0x00
    unsigned long long m_numBlocks;                              // 0x08
    unsigned long long m_totalRawSize;                           // 0x10
    unsigned long long m_totalLogicalSize;                       // 0x18
    unsigned long long m_inputOffset;                            // 0x20
    unsigned long long m_outputOffset;                           // 0x28
    unsigned long long m_cachedBlockIndex;                       // 0x30
    unsigned long long m_cachedBlockInputBase;                   // 0x38
    unsigned long long m_cachedBlockOutputBase;                  // 0x40
    tact::IKeyService* m_keyService;                             // 0x48
    tact::QueryContext* m_context;                               // 0x50
    bool m_nested;                                               // 0x58
    bool m_configRandomAccess;                                   // 0x59
    bool m_disableHashVerification;                              // 0x5A
    DecoderFrame(tact::IKeyService*, tact::QueryContext*);
    DecoderFrame(const tact::DecoderFrame&);
    tact::DecoderFrame& operator=(const tact::DecoderFrame&);
    static void* operator new(unsigned long long);
    static void operator delete(void*, unsigned long long);
    ~DecoderFrame();
    static tact::Error Create(blz::unique_ptr<tact::DecoderFrame,tact::DecoderFrameDeleter>&, const unsigned char*, unsigned long long, unsigned long long&, unsigned long long&, tact::IKeyService*, tact::QueryContext*);
    tact::Error Process(const void*, unsigned long long&, void*, unsigned long long&, unsigned int);
    tact::Error Verify(unsigned long long, const void*, unsigned long long&, bool&, unsigned int);
    tact::Error Seek(unsigned long long&, unsigned long long, unsigned int);
    tact::Error GetBoundaries(unsigned long long, unsigned long long&, unsigned long long&, unsigned long long&, unsigned long long&) const;
    tact::Error GetSpan(unsigned long long, unsigned long long, unsigned long long&, unsigned long long&, unsigned long long&, unsigned long long&, unsigned long long*) const;
    bool IsOutputAligned(unsigned long long, unsigned long long) const;
    long long EstimateSize(unsigned long long) const;
    void SetRandomAccess(bool);
    void VerifySizeRemaining(unsigned long long&, unsigned long long&) const;
    long long GetLogicalSize() const;
    long long GetRawSize() const;
    bool IsBlockTableFile() const;
    unsigned long long GetBlockCount() const;
    tact::Error GetBlockIndex(unsigned long long, unsigned long long&) const;
    tact::Error GetBlockBoundaries(unsigned long long, unsigned long long&, unsigned long long&, unsigned long long&, unsigned long long&) const;
    tact::Error GetOutputBlockSpan(unsigned long long, unsigned long long, unsigned long long&, unsigned long long&) const;
    tact::Error GetInputBlockSpan(unsigned long long, unsigned long long, unsigned long long&, unsigned long long&) const;
    void SetNested();
    bool IsNested() const;
    bool IsAligned(unsigned long long, unsigned long long) const;
    bool IsReady() const;
    void Reset();
    void DisableHashVerification();
    unsigned long long _CurrentBlock(unsigned long long&, unsigned long long&) const;
    unsigned long long _FindBlockByOutputOffset(unsigned long long, unsigned long long&, unsigned long long&) const;
    unsigned long long _FindBlockByInputOffset(unsigned long long, unsigned long long&, unsigned long long&) const;
    void InitDecoder(tact::DecoderFrame::Block&, unsigned long long, const tact::Key&);
    void InitDecoder(tact::DecoderFrame::Block&, unsigned long long);
};

struct tact::DecoderFrame::Block   // 0x20 bytes
{
    unsigned int m_rawSize;                                      // 0x00
    unsigned int m_logicalSize;                                  // 0x04
    unsigned char m_hash[16];                                    // 0x08
    blz::unique_ptr<tact::Decoder,tact::DecoderDeleter> m_decoder; // 0x18
    Block(tact::DecoderFrame::Block&&);
    Block();
    ~Block();
    tact::DecoderFrame::Block& operator=(tact::DecoderFrame::Block&&);
};

struct tact::DecoderFrameDeleter   // 0x1 bytes
{
    void operator()(tact::DecoderFrame*) const;
};

class tact::DecoderNone   // 0x1 bytes
{
    DecoderNone();
    DecoderNone(const tact::DecoderNone&);
    tact::DecoderNone& operator=(const tact::DecoderNone&);
    static void* operator new(unsigned long long);
    static void operator delete(void*, unsigned long long);
    ~DecoderNone();
    tact::Error Process(const void*, unsigned long long&, void*, unsigned long long&, unsigned int);
};

enum tact::DecoderType : int
{
    DEC_NONE = 0,
    DEC_FRAME = 1,
    DEC_Z = 2,
    DEC_CRYPT = 3,
};

class tact::DecoderZ   // 0x70 bytes
{
    tact::DecoderZ::Algorithm m_algorithm;                       // 0x00
    z_stream_s m_z;                                              // 0x08
    blz::unique_ptr<tact::LZ4Decode,blz::default_delete<tact::LZ4Decode> > m_lz4; // 0x60
    bool m_initialized;                                          // 0x68
    DecoderZ(tact::DecoderZ::Algorithm);
    DecoderZ(const tact::DecoderZ&);
    tact::DecoderZ& operator=(const tact::DecoderZ&);
    static void* operator new(unsigned long long);
    static void operator delete(void*, unsigned long long);
    ~DecoderZ();
    tact::Error Process(const void*, unsigned long long&, void*, unsigned long long&, unsigned int);
    void Reset();
    void Init();
    void Deinit();
    tact::Error ProcessZ(const void*, unsigned long long&, void*, unsigned long long&, bool, bool&);
    tact::Error ProcessLZ4(const void*, unsigned long long&, void*, unsigned long long&, bool, bool&);
};

enum tact::DecoderZ::Algorithm : int
{
    DECOMPRESS_ZLIB = 0,
    DECOMPRESS_LZ4 = 1,
};

struct tact::DetailPatchError   // 0x10 bytes
{
    const char* err;                                             // 0x00
    tact::Error detail;                                          // 0x08
    DetailPatchError();
};

class tact::DirectoryHandler : tact::IQueryHandler   // 0x38 bytes
{
    blz::string m_basePath; // 0x10
    static blz::intrusive_ptr<tact::DirectoryHandler> Create(const tact::DirectoryHandlerParams&, tact::Error*);
    virtual ~DirectoryHandler();
    virtual tact::QueryResult Execute(const tact::QueryParams&);
    DirectoryHandler(const char*);
    tact::QueryResult AllocQuery(const tact::QueryParams&, const char*);
    tact::QueryResult ReadQuery(const tact::QueryParams&, const char*);
    tact::QueryResult StatQuery(const tact::QueryParams&, const char*);
    tact::QueryResult WriteQuery(const tact::QueryParams&, const char*);
    static tact::Error WriteData(int, tact::QuerySpan, unsigned long long, const void*);
    static tact::Error InitData(int, tact::QuerySpan, unsigned long long);
    static bool CheckSpan(tact::QuerySpan, unsigned long long);
    void CreateDirectories(const char*);
};

struct tact::DirectoryHandlerParams   // 0x10 bytes
{
    const char* basePath;                                        // 0x00
    bool allowEscape;                                            // 0x08
    DirectoryHandlerParams(const char*);
    DirectoryHandlerParams();
};

class tact::Disk16   // 0x2 bytes
{
    unsigned char m_value[2];                                    // 0x00
    unsigned short operator unsigned short() const;
    unsigned short _getRawValue() const;
    void _setRawValue(unsigned short);
};

class tact::Disk32   // 0x4 bytes
{
    unsigned char m_value[4];                                    // 0x00
    unsigned int operator unsigned int() const;
    bool IsZero() const;
    unsigned int _getRawValue() const;
    void _setRawValue(unsigned int);
};

class tact::Disk64   // 0x8 bytes
{
    unsigned char m_value[8];                                    // 0x00
    unsigned long long operator unsigned __int64() const;
    unsigned long long _getRawValue() const;
    void _setRawValue(unsigned long long);
};

class tact::Disk8   // 0x1 bytes
{
    unsigned char m_value;                                       // 0x00
    unsigned char operator unsigned char() const;
};

class tact::Dispatcher : blz::enable_shared_from_this<tact::Dispatcher>   // 0x48 bytes
{
    blz::unique_ptr<tact::Dispatcher::Item  m_queue[0],blz::default_delete<tact::Dispatcher::Item [0]> >; // 0x10
    unsigned long long m_queueAllocSize;                         // 0x18
    unsigned long long m_queueSize;                              // 0x20
    unsigned long long m_queueOffset;                            // 0x28
    blz::mutex m_mutex;                                          // 0x30
    blz::condition_variable m_cond;                              // 0x38
    bool m_shutdown;                                             // 0x40
    Dispatcher();
    Dispatcher(const tact::Dispatcher&);
    tact::Dispatcher& operator=(const tact::Dispatcher&);
    ~Dispatcher();
    bool Post(const tact::Action&, tact::Error);
    bool DispatchOne(bool);
    bool DispatchAll(bool);
    void Run();
    void Shutdown();
    bool IsShuttingDown() const;
    tact::Action& _Post(tact::Error);
    tact::Dispatcher::Item& _Pop();
    bool _IsEmpty() const;
};

struct tact::Dispatcher::Item   // 0x10 bytes
{
    tact::Action m_action;                                       // 0x00
    tact::Error m_status;                                        // 0x08
    Item(tact::Dispatcher::Item&&);
    Item(const tact::Dispatcher::Item&);
    Item();
    ~Item();
    tact::Dispatcher::Item& operator=(tact::Dispatcher::Item&&);
    tact::Dispatcher::Item& operator=(const tact::Dispatcher::Item&);
};

class tact::DownloadBufferSink : tact::DownloadSink   // 0x170 bytes
{
    blz::vector<unsigned char,blz::allocator<unsigned char> > m_buffer; // 0x150
    unsigned long long m_sizeLimit;                              // 0x168
    DownloadBufferSink();
    DownloadBufferSink(const tact::DownloadBufferSink&);
    tact::DownloadBufferSink& operator=(const tact::DownloadBufferSink&);
    void SetSizeLimit(unsigned long long);
    unsigned long long GetBuffer(blz::unique_ptr<unsigned char [0],blz::default_delete<unsigned char [0]> >&) const;
    blz::vector<unsigned char,blz::allocator<unsigned char> >&& GetBuffer();
    virtual bool Begin(unsigned long long, const bnl::DownloadInfo&);
    virtual bool Content(unsigned long long, const bnl::DownloadContent&);
    virtual ~DownloadBufferSink();
};

struct tact::DownloadComponent   // 0xD8 bytes
{
    dist::Optional<blz::unique_ptr<tact::DownloadUtil,blz::default_delete<tact::DownloadUtil> > > downloadUtil; // 0x00
    blz::shared_ptr<bnl::Downloader> downloader;                 // 0x10
    blz::string basePath; // 0x20
    tact::ArmadilloKey armadilloKey;                             // 0x48
    bool armadilloHandlersCreated;                               // 0x6C
    blz::intrusive_ptr<tact::IQueryHandler> configDlHandler;     // 0x70
    blz::intrusive_ptr<tact::IQueryHandler> dataDlHandler;       // 0x78
    blz::intrusive_ptr<tact::IQueryHandler> patchDlHandler;      // 0x80
    blz::intrusive_ptr<tact::IQueryHandler> dataIdxDlHandler;    // 0x88
    blz::intrusive_ptr<tact::IQueryHandler> patchIdxDlHandler;   // 0x90
    blz::function<enum tact::Error __cdecl(unsigned __int64)> setLimitFunc; // 0x98
    blz::function<void __cdecl(void)> clearLimitFunc;            // 0xB8
    DownloadComponent();
    DownloadComponent(const tact::DownloadComponent&);
    tact::DownloadComponent& operator=(const tact::DownloadComponent&);
    ~DownloadComponent();
};

struct tact::DownloadComponentParams   // 0x80 bytes
{
    const tact::InstallInfoEntry* infoEntry;                     // 0x00
    blz::shared_ptr<bnl::Downloader> downloader;                 // 0x08
    blz::shared_ptr<bnl::DownloadListener> listener;             // 0x18
    bool enablePatching;                                         // 0x28
    bool enableAnalyzerPatterns;                                 // 0x29
    bool enableThroughputControl;                                // 0x2A
    tact::ArmadilloKey armadilloKey;                             // 0x2C
    const char* armadilloKeyRing;                                // 0x50
    blz::string supportedKindOfCDN; // 0x58
    DownloadComponentParams(tact::DownloadComponentParams&&);
    DownloadComponentParams(const tact::DownloadComponentParams&);
    DownloadComponentParams();
    ~DownloadComponentParams();
    tact::DownloadComponentParams& operator=(tact::DownloadComponentParams&&);
    tact::DownloadComponentParams& operator=(const tact::DownloadComponentParams&);
};

class tact::DownloadFileSink : tact::DownloadSink   // 0x160 bytes
{
    blz::intrusive_ptr<tact::IFile> m_file;                      // 0x150
    tact::Error m_error;                                         // 0x158
    DownloadFileSink(const blz::intrusive_ptr<tact::IFile>&);
    DownloadFileSink(const tact::DownloadFileSink&);
    tact::DownloadFileSink& operator=(const tact::DownloadFileSink&);
    virtual ~DownloadFileSink();
    tact::Error GetError() const;
    virtual bool Content(unsigned long long, const bnl::DownloadContent&);
};

class tact::DownloadFixedBufferSink : tact::DownloadSink   // 0x168 bytes
{
    unsigned char* m_buffer;                                     // 0x150
    unsigned long long m_size;                                   // 0x158
    blz::mutex m_mutex;                                          // 0x160
    DownloadFixedBufferSink(void*, unsigned long long);
    DownloadFixedBufferSink(const tact::DownloadFixedBufferSink&);
    tact::DownloadFixedBufferSink& operator=(const tact::DownloadFixedBufferSink&);
    void Reset();
    virtual bool Content(unsigned long long, const bnl::DownloadContent&);
    virtual ~DownloadFixedBufferSink();
};

class tact::DownloadHandler : tact::IQueryHandler   // 0x110 bytes
{
    bnl::URL m_baseUrl;                                          // 0x10
    blz::string m_suffix; // 0xE0
    blz::unique_ptr<tact::DownloadUtil,blz::default_delete<tact::DownloadUtil> > m_util; // 0x108
    DownloadHandler();
    DownloadHandler(const tact::DownloadHandler&);
    tact::DownloadHandler& operator=(const tact::DownloadHandler&);
    virtual ~DownloadHandler();
    virtual tact::QueryResult Execute(const tact::QueryParams&);
    static blz::intrusive_ptr<tact::DownloadHandler> Create(const tact::DownloadHandlerParams&, tact::Error*);
};

struct tact::DownloadHandlerParams   // 0x108 bytes
{
    bnl::URL baseUrl;                                            // 0x00
    blz::string suffix; // 0xD0
    blz::shared_ptr<bnl::Downloader> downloader;                 // 0xF8
    DownloadHandlerParams(tact::DownloadHandlerParams&&);
    DownloadHandlerParams(const tact::DownloadHandlerParams&);
    DownloadHandlerParams();
    ~DownloadHandlerParams();
    tact::DownloadHandlerParams& operator=(tact::DownloadHandlerParams&&);
    tact::DownloadHandlerParams& operator=(const tact::DownloadHandlerParams&);
};

class tact::DownloadSink : bnl::DownloadSink   // 0x150 bytes
{
    unsigned long long m_id;                                     // 0x10
    bnl::DownloadRequest m_request;                              // 0x18
    bnl::DownloadInfo m_info;                                    // 0x118
    bnl::DownloadError m_error;                                  // 0x138
    unsigned long long m_offset;                                 // 0x140
    bool m_complete;                                             // 0x148
    DownloadSink();
    DownloadSink(const tact::DownloadSink&);
    tact::DownloadSink& operator=(const tact::DownloadSink&);
    const bnl::DownloadRequest& GetRequest() const;
    const bnl::DownloadInfo& GetInfo() const;
    bnl::DownloadError GetError() const;
    unsigned long long GetOffset() const;
    unsigned long long GetId() const;
    bool IsComplete() const;
    virtual void Init(unsigned long long, const bnl::DownloadRequest&);
    virtual bool Begin(unsigned long long, const bnl::DownloadInfo&);
    virtual bool Content(unsigned long long, const bnl::DownloadContent&);
    virtual void End(unsigned long long, bnl::DownloadError);
    virtual ~DownloadSink();
};

class tact::DownloadUtil   // 0x98 bytes
{
    tact::DownloadUtilParams m_params;                           // 0x00
    blz::shared_ptr<bnl::Downloader> m_downloader;               // 0x40
    blz::shared_ptr<bnl::Network> m_network;                     // 0x50
    blz::shared_ptr<bnl::SocketNetwork> m_socketNetwork;         // 0x60
    blz::shared_ptr<bnl::ThroughputSocketNetwork> m_throughputControl; // 0x70
    blz::thread m_downloaderThread;                              // 0x80
    DownloadUtil(const tact::DownloadUtilParams&);
    DownloadUtil(const tact::DownloadUtil&);
    tact::DownloadUtil& operator=(const tact::DownloadUtil&);
    ~DownloadUtil();
    bool IsValid() const;
    blz::shared_ptr<bnl::Downloader> GetDownloader() const;
    const char* GetServerSet(const bnl::URL&);
    static bnl::DownloadError Download(const blz::shared_ptr<bnl::Downloader>&, const bnl::URL&, blz::unique_ptr<unsigned char [0],blz::default_delete<unsigned char [0]> >&, unsigned long long&, unsigned int, unsigned long long, unsigned long long);
    static bnl::DownloadError Download(const blz::shared_ptr<bnl::Downloader>&, const bnl::URL&, const blz::intrusive_ptr<bnl::DownloadSink>&, unsigned int, unsigned long long, unsigned long long);
    bnl::DownloadError Download(const bnl::URL&, blz::unique_ptr<unsigned char [0],blz::default_delete<unsigned char [0]> >&, unsigned long long&, unsigned int, unsigned long long, unsigned long long);
    bnl::DownloadError Download(const bnl::URL&, const blz::intrusive_ptr<bnl::DownloadSink>&, unsigned int, unsigned long long, unsigned long long);
    bnl::DownloadError Download(const bnl::DownloadRequest&, const blz::intrusive_ptr<bnl::DownloadSink>&);
    static bnl::DownloadError GetSize(const blz::shared_ptr<bnl::Downloader>&, const bnl::URL&, unsigned long long&, unsigned int);
    static bnl::DownloadError GetSize(const blz::shared_ptr<bnl::Downloader>&, const bnl::URL&, const blz::intrusive_ptr<bnl::DownloadSink>&, unsigned int);
    bnl::DownloadError GetSize(const bnl::URL&, unsigned long long&, unsigned int);
    bnl::DownloadError GetSize(const bnl::URL&, const blz::intrusive_ptr<bnl::DownloadSink>&, unsigned int);
    static tact::Error MapDownloadError(bnl::DownloadError);
    static bool Shutdown(const blz::shared_ptr<bnl::Downloader>&);
    tact::Error SetThroughputLimit(unsigned long long, unsigned long long);
    void ClearThroughputLimit(unsigned long long);
    void Init();
};

struct tact::DownloadUtilParams   // 0x40 bytes
{
    blz::shared_ptr<bnl::Downloader> downloader;                 // 0x00
    blz::shared_ptr<bnl::DownloadListener> listener;             // 0x10
    blz::list<blz::string,blz::allocator<blz::string > > serverURLs; // 0x20
    bool enableAnalyzerPatterns;                                 // 0x38
    bool enableThroughputControl;                                // 0x39
    DownloadUtilParams(tact::DownloadUtilParams&&);
    DownloadUtilParams(const tact::DownloadUtilParams&);
    DownloadUtilParams(const blz::shared_ptr<bnl::Downloader>&);
    DownloadUtilParams();
    ~DownloadUtilParams();
    tact::DownloadUtilParams& operator=(tact::DownloadUtilParams&&);
    tact::DownloadUtilParams& operator=(const tact::DownloadUtilParams&);
};

class tact::EncodedFile : tact::IFile, tact::internal::EncodedFileBase   // 0x228 bytes
{
    static void* operator new(unsigned long long);
    static void operator delete(void*, unsigned long long);
    EncodedFile(const tact::EncodedFileParams&);
    virtual bool IsReadable() const;
    virtual bool IsWritable() const;
    virtual bool IsSeekable() const;
    virtual bool IsResident(const tact::FileSpan&, tact::Error*) const;
    virtual bool IsInitialized() const;
    virtual tact::Error Initialize();
    virtual void SetOptions(const unsigned long long&);
    virtual unsigned long long GetOptions() const;
    virtual tact::Error Read(void*, unsigned long long&);
    virtual tact::Error Write(const void*, unsigned long long);
    virtual unsigned long long Tell() const;
    virtual tact::Error Seek(long long&, unsigned int);
    virtual tact::Error GetInfo(tact::FileInfo&);
    virtual tact::Error Flush();
    virtual tact::Error Close();
    virtual const char* GetName() const;
    tact::Key GetEKey() const;
    virtual ~EncodedFile();
};

struct tact::EncodedFileParams   // 0x80 bytes
{
    tact::Key key;                                               // 0x00
    unsigned long long size;                                     // 0x18
    tact::Key eKey;                                              // 0x20
    unsigned long long eSize;                                    // 0x38
    blz::string eSpec; // 0x40
    blz::intrusive_ptr<tact::IFile> file;                        // 0x68
    tact::IKeyService* keyService;                               // 0x70
    tact::QueryContext* context;                                 // 0x78
    EncodedFileParams(tact::EncodedFileParams&&);
    EncodedFileParams(const tact::EncodedFileParams&);
    EncodedFileParams();
    ~EncodedFileParams();
    tact::EncodedFileParams& operator=(tact::EncodedFileParams&&);
    tact::EncodedFileParams& operator=(const tact::EncodedFileParams&);
};

class tact::Encoder   // 0x30 bytes
{
    unsigned int m_type;                                         // 0x00
    void* m_impl;                                                // 0x08
    unsigned long long m_logicalSize;                            // 0x10
    unsigned long long m_inputOffset;                            // 0x18
    unsigned long long m_outputOffset;                           // 0x20
    tact::IKeyService* m_keyService;                             // 0x28
    Encoder(unsigned long long, unsigned int, void*, tact::IKeyService*);
    Encoder(const tact::Encoder&);
    tact::Encoder& operator=(const tact::Encoder&);
    static void* operator new(unsigned long long);
    static void operator delete(void*, unsigned long long);
    ~Encoder();
    static blz::unique_ptr<tact::Encoder,tact::EncoderDeleter> Create(unsigned long long, const char*, tact::EncodingFrameType, tact::IKeyService*, tact::QueryContext*);
    static tact::Error Create(blz::unique_ptr<tact::Encoder,tact::EncoderDeleter>&, unsigned long long, const char*, tact::EncodingFrameType, tact::IKeyService*, tact::QueryContext*);
    tact::Error Process(const void*, unsigned long long&, void*, unsigned long long&);
    const void* GetHeader() const;
    unsigned long long GetHeaderSize() const;
    unsigned long long GetLogicalSize() const;
    void Tell(unsigned long long&, unsigned long long&) const;
    bool IsComplete() const;
    unsigned long long GetAddressSize() const;
    const void* GetAddress() const;
    void Reset();
    tact::Error Encode(const void*, unsigned long long, blz::unique_ptr<unsigned char [0],blz::default_delete<unsigned char [0]> >&, unsigned long long&);
    tact::Error Encode(const void*, unsigned long long, void*, unsigned long long&);
    void SetBlockIndex(unsigned long long);
    static tact::Error CreateZEncoder(blz::unique_ptr<tact::Encoder,tact::EncoderDeleter>&, unsigned long long, const char**, unsigned long long);
    static tact::Error CreateCryptEncoder(blz::unique_ptr<tact::Encoder,tact::EncoderDeleter>&, unsigned long long, const char**, unsigned long long, tact::IKeyService*, tact::QueryContext*);
};

class tact::EncoderCrypt : tact::CoderCrypt   // 0x178 bytes
{
    blz::unique_ptr<unsigned char  m_header[0],blz::default_delete<unsigned char [0]> >; // 0x158
    unsigned long long m_headerSize;                             // 0x160
    unsigned long long m_subHeaderOffset;                        // 0x168
    blz::unique_ptr<tact::Encoder,tact::EncoderDeleter> m_encoder; // 0x170
    EncoderCrypt();
    EncoderCrypt(const tact::EncoderCrypt&);
    tact::EncoderCrypt& operator=(const tact::EncoderCrypt&);
    static void* operator new(unsigned long long);
    static void operator delete(void*, unsigned long long);
    ~EncoderCrypt();
    static tact::Error Create(blz::unique_ptr<tact::EncoderCrypt,tact::EncoderCryptDeleter>&, tact::CoderCrypt::Algorithm, const void*, unsigned long long, const void*, unsigned long long, unsigned long long, const char*, tact::IKeyService*, tact::QueryContext*);
    void SetBlockIndex(unsigned long long);
    tact::Error Process(const void*, unsigned long long&, void*, unsigned long long&);
    const void* GetHeader() const;
    unsigned long long GetHeaderSize() const;
    bool IsComplete() const;
    void Reset();
};

struct tact::EncoderCryptDeleter   // 0x1 bytes
{
    void operator()(tact::EncoderCrypt*) const;
};

struct tact::EncoderDeleter   // 0x1 bytes
{
    void operator()(tact::Encoder*) const;
};

class tact::EncoderFrame   // 0x128 bytes
{
    unsigned int m_blockIndex;                                   // 0x00
    blz::unique_ptr<unsigned char  m_blockBuffer[0],blz::default_delete<unsigned char [0]> >; // 0x08
    unsigned long long m_blockBufferAllocSize;                   // 0x10
    unsigned long long m_blockBufferSize;                        // 0x18
    unsigned long long m_blockBufferOffset;                      // 0x20
    unsigned long long m_blockLogicalOffset;                     // 0x28
    unsigned long long m_blockRawSize;                           // 0x30
    bnl::MD5 m_blockMD5;                                         // 0x38
    blz::unique_ptr<unsigned char  m_headerBuffer[0],blz::default_delete<unsigned char [0]> >; // 0x90
    unsigned long long m_headerSize;                             // 0x98
    unsigned long long m_totalRawSize;                           // 0xA0
    blz::unique_ptr<tact::EncoderFrame::Block  m_blocks[0],blz::default_delete<tact::EncoderFrame::Block [0]> >; // 0xA8
    unsigned long long m_numBlocks;                              // 0xB0
    bool m_noBlockTable;                                         // 0xB8
    bool m_isDataBlock;                                          // 0xB9
    bool m_isComplete;                                           // 0xBA
    bnl::MD5 m_md5;                                              // 0xC0
    unsigned char m_address[16];                                 // 0x118
    EncoderFrame();
    EncoderFrame(const tact::EncoderFrame&);
    tact::EncoderFrame& operator=(const tact::EncoderFrame&);
    static void* operator new(unsigned long long);
    static void operator delete(void*, unsigned long long);
    static tact::Error Create(blz::unique_ptr<tact::EncoderFrame,tact::EncoderFrameDeleter>&, unsigned long long, tact::EncodingFrameType, tact::Encoder*);
    static tact::Error Create(blz::unique_ptr<tact::EncoderFrame,tact::EncoderFrameDeleter>&, unsigned long long, tact::EncodingFrameType, const char**, unsigned long long, tact::IKeyService*, tact::QueryContext*);
    tact::Error Process(const void*, unsigned long long&, void*, unsigned long long&, bool);
    const void* GetHeader() const;
    unsigned long long GetHeaderSize() const;
    bool IsComplete() const;
    const void* GetAddress() const;
    void Reset();
    void _OutputComplete();
    tact::Error _ProcessBlockTable(const void*, unsigned long long&, void*, unsigned long long&, bool);
    tact::Error _ProcessNoBlockTable(const void*, unsigned long long&, void*, unsigned long long&, bool);
    ~EncoderFrame();
};

struct tact::EncoderFrame::Block   // 0x28 bytes
{
    unsigned int m_rawSize;                                      // 0x00
    unsigned int m_logicalSize;                                  // 0x04
    unsigned char m_hash[16];                                    // 0x08
    blz::unique_ptr<char  m_encodingSpecifier[0],blz::default_delete<char [0]> >; // 0x18
    blz::unique_ptr<tact::Encoder,tact::EncoderDeleter> m_encoder; // 0x20
    Block(tact::EncoderFrame::Block&&);
    Block();
    ~Block();
    tact::EncoderFrame::Block& operator=(tact::EncoderFrame::Block&&);
};

struct tact::EncoderFrameDeleter   // 0x1 bytes
{
    void operator()(tact::EncoderFrame*) const;
};

class tact::EncoderNone   // 0x1 bytes
{
    bool m_headerWritten;                                        // 0x00
    EncoderNone();
    EncoderNone(const tact::EncoderNone&);
    tact::EncoderNone& operator=(const tact::EncoderNone&);
    static void* operator new(unsigned long long);
    static void operator delete(void*, unsigned long long);
    tact::Error Process(const void*, unsigned long long&, void*, unsigned long long&);
    const void* GetHeader() const;
    unsigned long long GetHeaderSize() const;
    void Reset();
    bool IsHeaderWritten() const;
};

enum tact::EncoderType : int
{
    ENC_NONE = 0,
    ENC_FRAME = 1,
    ENC_Z = 2,
    ENC_CRYPT = 3,
};

class tact::EncoderZ   // 0x80 bytes
{
    z_stream_s m_z;                                              // 0x00
    blz::unique_ptr<tact::LZ4Encode,blz::default_delete<tact::LZ4Encode> > m_lz4; // 0x58
    tact::EncoderZ::Algorithm m_algorithm;                       // 0x60
    unsigned long long m_size;                                   // 0x68
    unsigned int m_compressionLevel;                             // 0x70
    int m_windowBits;                                            // 0x74
    bool m_initialized;                                          // 0x78
    bool m_headerWritten;                                        // 0x79
    bool m_complete;                                             // 0x7A
    EncoderZ(tact::EncoderZ::Algorithm, unsigned long long, unsigned int, int);
    EncoderZ(const tact::EncoderZ&);
    tact::EncoderZ& operator=(const tact::EncoderZ&);
    static void* operator new(unsigned long long);
    static void operator delete(void*, unsigned long long);
    ~EncoderZ();
    tact::Error Process(const void*, unsigned long long&, void*, unsigned long long&, bool);
    const void* GetHeader() const;
    unsigned long long GetHeaderSize() const;
    bool IsComplete() const;
    void Reset();
    void Init(unsigned long long, bool);
    void Deinit();
};

enum tact::EncoderZ::Algorithm : int
{
    COMPRESS_NONE = 0,
    COMPRESS_ZLIB = 1,
    COMPRESS_ZLIB_MPQ = 2,
    COMPRESS_LZ4HC = 3,
};

enum tact::EncodingFrameType : int
{
    EF_NONE = 0,
    EF_TACT = 1,
};

class tact::EncodingHandler : tact::IEncodingHandler   // 0x18 bytes
{
    blz::unique_ptr<tact::EncodingHandlerImpl,blz::default_delete<tact::EncodingHandlerImpl> > m_impl; // 0x10
    EncodingHandler(const blz::intrusive_ptr<tact::IQueryHandler>&, const tact::Key&, const tact::Key&, tact::IKeyService*);
    EncodingHandler(const tact::EncodingHandler&);
    tact::EncodingHandler& operator=(const tact::EncodingHandler&);
    static blz::intrusive_ptr<tact::EncodingHandler> Create(const tact::EncodingHandlerParams&, tact::Error*);
    virtual ~EncodingHandler();
    virtual tact::QueryResult Execute(const tact::QueryParams&);
    virtual tact::Error GetInfo(tact::IEncodingHandler::Info&);
    virtual tact::Error GetEKeys(const tact::Key&, unsigned long long&, tact::Key*, unsigned long long, unsigned long long&);
    virtual tact::Error GetESpec(const tact::Key&, char*, unsigned long long, unsigned long long&, unsigned long long&);
    virtual tact::Error GetESpan(const tact::Key&, const tact::QuerySpan&, tact::QuerySpan&, unsigned int, tact::QueryContext*);
    virtual tact::Error GetCKeys(const tact::Key*, tact::Key*, unsigned long long);
    tact::EncodingTable* GetEncodingTable() const;
    tact::Error Verify(const tact::Key&);
    void SetEffectiveEKeyLength(unsigned int);
    void SetKeyChooser(tact::IKeyChooser*);
    void SetBlockCacheSize(unsigned long long);
    void _EnableStateCache(bool);
    void _DisableVerify();
    void _SetSize(unsigned long long, unsigned long long);
    tact::Error _LoadEncodingTable();
};

class tact::EncodingHandlerImpl   // 0x828 bytes
{
    blz::mutex m_mutex;                                          // 0x00
    blz::intrusive_ptr<tact::IQueryHandler> m_streamingHandler;  // 0x08
    tact::Key m_encodingTableKey;                                // 0x10
    tact::Key m_encodingTableEKey;                               // 0x28
    unsigned long long m_encodingTableSize;                      // 0x40
    unsigned long long m_encodingTableESize;                     // 0x48
    tact::EncodingTable* m_encodingTable;                        // 0x50
    unsigned long long m_seqn;                                   // 0x58
    bool m_enableStateCache;                                     // 0x60
    bool m_disableVerify;                                        // 0x61
    blz::unique_ptr<tact::EncodingHandlerImpl::FileReadState  m_readStates[0],blz::default_delete<tact::EncodingHandlerImpl::FileReadState [0]> >; // 0x68
    tact::EncodingHandlerImpl::FileWriteState m_writeStates[8];  // 0x70
    tact::IKeyService* m_keyService;                             // 0x5F0
    tact::IKeyChooser* m_keyChooser;                             // 0x5F8
    unsigned long long m_contextOwnerId;                         // 0x600
    blz::pair<tact::Key,unsigned __int64> m_keyIndexCache[16];   // 0x608
    unsigned long long m_keyIndexCacheSize;                      // 0x808
    blz::mutex m_keyIndexCacheMutex;                             // 0x810
    unsigned int m_effectiveEKeyLength;                          // 0x818
    unsigned long long m_decodeBufferMaxSize;                    // 0x820
    EncodingHandlerImpl(const blz::intrusive_ptr<tact::IQueryHandler>&, const tact::Key&, const tact::Key&, tact::IKeyService*);
    EncodingHandlerImpl(const tact::EncodingHandlerImpl&);
    tact::EncodingHandlerImpl& operator=(const tact::EncodingHandlerImpl&);
    ~EncodingHandlerImpl();
    blz::unique_ptr<tact::Decoder,tact::DecoderDeleter> _CreateDecoder(bool);
    void _EnableStateCache(bool);
    void _DisableVerify();
    void _SetSize(unsigned long long, unsigned long long);
    tact::Error _LoadEncodingTable(tact::EncodingHandler*);
    blz::intrusive_ptr<tact::EncodingHandlerImpl::FileReadState> _GetContextFileReadState(tact::QueryContext*, const tact::Key&, const tact::Key&, bool, blz::unique_lock<blz::mutex>&);
    blz::intrusive_ptr<tact::EncodingHandlerImpl::FileReadState> _GetCachedFileReadState(const tact::Key&, const tact::Key&, bool, blz::unique_lock<blz::mutex>&);
    blz::intrusive_ptr<tact::EncodingHandlerImpl::FileReadState> _GetCachedFileReadStateForEKey(const tact::Key&, blz::unique_lock<blz::mutex>&);
    blz::intrusive_ptr<tact::EncodingHandlerImpl::FileWriteState> _GetContextFileWriteState(tact::QueryContext*, const tact::Key&, const tact::Key&, unsigned long long, blz::unique_lock<blz::mutex>&);
    blz::intrusive_ptr<tact::EncodingHandlerImpl::FileWriteState> _GetCachedFileWriteState(const tact::Key&, const tact::Key&, unsigned long long, blz::unique_lock<blz::mutex>&);
    tact::QueryResult _Execute(const tact::QueryParams&, const tact::Key&, unsigned long long);
    tact::QueryResult _Execute(const tact::QueryParams&);
    tact::QueryResult _AllocAndOrWriteData(const tact::QueryParams&, unsigned long long, const tact::Key&);
    tact::QueryResult _ReadDataOrUpdateResidency(const tact::QueryParams&, unsigned long long&, const tact::Key&);
    tact::QueryResult _ReadAndDecode(tact::EncodingHandlerImpl::FileReadState&, unsigned long long, unsigned int, tact::AsyncToken*, unsigned char*, unsigned long long&);
    tact::QueryResult _ReadAndVerifyOrCache(tact::EncodingHandlerImpl::FileReadState&, unsigned int, tact::AsyncToken*, bool);
    tact::QueryResult _InitDecoder(tact::EncodingHandlerImpl::FileReadState&, unsigned int, bool&, unsigned long long, tact::AsyncToken*);
    tact::QueryResult _ReadEncoded(const tact::Key&, unsigned int, void*, unsigned long long, tact::AsyncToken*, unsigned long long&, unsigned long long&) const;
    void _ShiftBuffer(tact::EncodingHandlerImpl::FileReadState&, unsigned long long) const;
    tact::QueryResult _FillBuffer(tact::EncodingHandlerImpl::FileReadState&, unsigned int, tact::AsyncToken*, unsigned long long, unsigned long long, unsigned long long&) const;
    tact::QueryResult _StreamingHandlerExecute(tact::EncodingHandlerImpl::FileReadState&, const tact::QueryParams&, unsigned int) const;
    tact::QueryResult _StreamingHandlerResult(tact::EncodingHandlerImpl::FileReadState&, tact::QueryResult, unsigned int) const;
    tact::Error _VerifyAndInvalidate(const tact::QuerySpan&, unsigned long long, const tact::Key&, unsigned int);
    tact::Error _InvalidateFile(const tact::Key&, unsigned int, unsigned long long, unsigned long long);
    unsigned long long _GetCachedKeyIndex(const tact::Key&) const;
    void _PutCachedKeyIndex(const tact::Key&, unsigned long long);
    tact::Error _GetESpan(const tact::Key&, const tact::QuerySpan&, tact::QuerySpan&, unsigned int, tact::QueryContext*);
    static const unsigned long long c_maxEKeysOnStack;
    static const unsigned long long c_bufferSize;
    static const unsigned long long c_maxKeySize;
    static const unsigned long long c_readStateCacheSize;
    static const unsigned long long c_maxWriteStates;
    static const unsigned long long c_keyIndexCacheSize;
    static const unsigned long long c_defaultBlockCacheSize;
};

class tact::EncodingHandlerImpl::FileReadState : tact::EncodingHandlerImpl::FileState   // 0xB8 bytes
{
    unsigned long long m_eSize;                                  // 0x78
    bool m_eSizeVerified;                                        // 0x80
    unsigned long long m_bufferBaseOffset;                       // 0x88
    blz::unique_ptr<tact::Decoder,tact::DecoderDeleter> m_decoder; // 0x90
    blz::unique_ptr<unsigned char  m_decodeBuffer[0],blz::default_delete<unsigned char [0]> >; // 0x98
    unsigned long long m_decodeBufferOffset;                     // 0xA0
    unsigned long long m_decodeBufferAllocSize;                  // 0xA8
    unsigned long long m_decodeBufferSize;                       // 0xB0
    FileReadState();
    FileReadState(const tact::EncodingHandlerImpl::FileReadState&);
    tact::EncodingHandlerImpl::FileReadState& operator=(const tact::EncodingHandlerImpl::FileReadState&);
    void Init(const tact::Key&, const tact::Key&, tact::EncodingHandlerImpl*);
    void ReInit(const tact::Key&, tact::EncodingHandlerImpl*);
    void Clear();
    bool IsBuffered(unsigned long long) const;
    unsigned long long BufferRead(void*, unsigned long long, unsigned long long) const;
    unsigned char* BufferFill(unsigned long long, unsigned long long);
    void BufferCommit();
    virtual ~FileReadState();
};

class tact::EncodingHandlerImpl::FileState : tact::QueryState   // 0x78 bytes
{
    blz::atomic<int> m_isAllocated;                              // 0x10
    tact::Key m_cKey;                                            // 0x14
    tact::Key m_eKey;                                            // 0x2C
    blz::unique_ptr<unsigned char  m_buffer[0],blz::default_delete<unsigned char [0]> >; // 0x48
    unsigned long long m_bufferSize;                             // 0x50
    unsigned long long m_bufferOffset;                           // 0x58
    unsigned long long m_seqn;                                   // 0x60
    bool m_acquiring;                                            // 0x68
    blz::mutex m_mutex;                                          // 0x70
    FileState();
    FileState(const tact::EncodingHandlerImpl::FileState&);
    tact::EncodingHandlerImpl::FileState& operator=(const tact::EncodingHandlerImpl::FileState&);
    void Init(const tact::Key&, const tact::Key&);
    void ReInit(const tact::Key&);
    void Clear();
    void AllocBuffer(unsigned long long);
    bool IsAllocated() const;
    void AcquireLock(blz::unique_lock<blz::mutex>&, blz::unique_lock<blz::mutex>&);
    bool AcquireTryLock(blz::unique_lock<blz::mutex>&);
    void AcquireLockComplete();
    virtual ~FileState();
};

class tact::EncodingHandlerImpl::FileWriteState : tact::EncodingHandlerImpl::FileState   // 0xB0 bytes
{
    unsigned long long m_size;                                   // 0x78
    unsigned long long m_eSize;                                  // 0x80
    unsigned long long m_offset;                                 // 0x88
    unsigned long long m_eOffset;                                // 0x90
    unsigned long long m_eHeaderSize;                            // 0x98
    blz::unique_ptr<tact::Encoder,tact::EncoderDeleter> m_encoder; // 0xA0
    bool m_isEKeyAllocated;                                      // 0xA8
    FileWriteState();
    FileWriteState(const tact::EncodingHandlerImpl::FileWriteState&);
    tact::EncodingHandlerImpl::FileWriteState& operator=(const tact::EncodingHandlerImpl::FileWriteState&);
    void ReInit(const tact::Key&);
    void Init(const tact::Key&, const tact::Key&);
    void Clear();
    virtual ~FileWriteState();
};

struct tact::EncodingHandlerParams   // 0x78 bytes
{
    blz::intrusive_ptr<tact::IQueryHandler> streamingHandler;    // 0x00
    tact::Key encodingTableCKey;                                 // 0x08
    tact::Key encodingTableEKey;                                 // 0x20
    bool enableStateCache;                                       // 0x38
    tact::IKeyService* keyService;                               // 0x40
    tact::IKeyChooser* keyChooser;                               // 0x48
    unsigned int effectiveEKeyLength;                            // 0x50
    unsigned long long encodingTableCSize;                       // 0x58
    unsigned long long encodingTableESize;                       // 0x60
    unsigned long long blockCacheSize;                           // 0x68
    bool disableVerify;                                          // 0x70
    EncodingHandlerParams(tact::EncodingHandlerParams&&);
    EncodingHandlerParams(const tact::EncodingHandlerParams&);
    EncodingHandlerParams();
    ~EncodingHandlerParams();
    tact::EncodingHandlerParams& operator=(tact::EncodingHandlerParams&&);
    tact::EncodingHandlerParams& operator=(const tact::EncodingHandlerParams&);
};

class tact::EncodingTable   // 0x18 bytes
{
    unsigned long long m_cKeySize;                               // 0x00
    unsigned long long m_eKeySize;                               // 0x08
    tact::EncodingTableImpl* m_impl;                             // 0x10
    EncodingTable(tact::EncodingTableImpl*);
    EncodingTable(const tact::EncodingTable&);
    tact::EncodingTable& operator=(const tact::EncodingTable&);
    ~EncodingTable();
    static tact::Error Create(tact::EncodingTable*&, tact::IQueryHandler*, const tact::Key&, const tact::Key&, unsigned int, unsigned long long, unsigned long long);
    unsigned long long GetCKeySize() const;
    unsigned long long GetEKeySize() const;
    tact::Error GetEKeys(const tact::Key&, unsigned long long&, tact::Key*, unsigned long long, unsigned long long&);
    tact::Error GetEKey(const tact::Key&, unsigned long long&, tact::Key&);
    tact::Error GetEKey(const tact::Key&, tact::Key&);
    tact::Error GetESpec(const tact::Key&, char*, unsigned long long, unsigned long long&, unsigned long long&);
    tact::Error GetESize(const tact::Key&, unsigned long long&);
    tact::Error GetCKeys(const tact::Key*, tact::Key*, unsigned long long);
    unsigned long long GetTableSize() const;
    const char* GetTableESpec() const;
    bool AddFixedCEKeyMapping(const tact::Key&, const tact::Key&, unsigned long long, unsigned long long, const char*);
    tact::Error ForEachEKey(tact::EncodingTable::EKeyEnumerator&);
    tact::Error ForEachEntry(tact::EncodingTable::EntryEnumerator&, bool);
};

class tact::EncodingTable::EKeyEnumerator   // 0x8 bytes
{
    virtual bool Process(const tact::KeyRef&) = 0;   // slot 0
    virtual ~EKeyEnumerator();   // slot 1
    EKeyEnumerator(const tact::EncodingTable::EKeyEnumerator&);
    EKeyEnumerator();
    tact::EncodingTable::EKeyEnumerator& operator=(const tact::EncodingTable::EKeyEnumerator&);
};

class tact::EncodingTable::EntryEnumerator   // 0x8 bytes
{
    virtual bool Process(const tact::Key&, const tact::Key&, unsigned long long, unsigned long long, const char*) = 0;   // slot 0
    virtual ~EntryEnumerator();   // slot 1
    EntryEnumerator(const tact::EncodingTable::EntryEnumerator&);
    EntryEnumerator();
    tact::EncodingTable::EntryEnumerator& operator=(const tact::EncodingTable::EntryEnumerator&);
};

class tact::EncodingTableImpl   // 0x210 bytes
{
    tact::EncodingTable* m_encodingTable;                        // 0x00
    tact::IQueryHandler* m_handler;                              // 0x08
    tact::Key m_encodingTableKey;                                // 0x10
    tact::Key m_encodingTableEKey;                               // 0x28
    unsigned int m_queryFlags;                                   // 0x40
    tact::EncodingTableImpl::ContextSlot m_contexts[4];          // 0x48
    unsigned long long m_encodingTableSize;                      // 0x88
    unsigned long long m_encodingTableESize;                     // 0x90
    unsigned long long m_cKeySize;                               // 0x98
    unsigned long long m_eKeySize;                               // 0xA0
    unsigned long long m_ceKeyPageSize;                          // 0xA8
    unsigned long long m_eKeySpecPageSize;                       // 0xB0
    unsigned long long m_numCEKeyPages;                          // 0xB8
    unsigned long long m_numEKeySpecPages;                       // 0xC0
    unsigned long long m_eSpecTableSize;                         // 0xC8
    unsigned long long m_ceKeyPageTableOffset;                   // 0xD0
    unsigned long long m_ceKeyPageTableSize;                     // 0xD8
    unsigned long long m_ceKeyPageTableEntrySize;                // 0xE0
    unsigned long long m_ceKeyTableOffset;                       // 0xE8
    unsigned long long m_ceKeyTableSize;                         // 0xF0
    unsigned long long m_eKeySpecPageTableOffset;                // 0xF8
    unsigned long long m_eKeySpecPageTableSize;                  // 0x100
    unsigned long long m_eKeySpecPageTableEntrySize;             // 0x108
    unsigned long long m_eKeySpecTableOffset;                    // 0x110
    unsigned long long m_eKeySpecTableSize;                      // 0x118
    unsigned long long m_eSpecOffset;                            // 0x120
    unsigned long long m_eSpecSize;                              // 0x128
    blz::unique_ptr<char  m_eSpecBuffer[0],blz::default_delete<char [0]> >; // 0x130
    blz::unique_ptr<char const *  m_eSpecTable[0],blz::default_delete<char const * [0]> >; // 0x138
    unsigned long long m_numESpecs;                              // 0x140
    blz::unique_ptr<tact::EncodingTableImpl::CEKeyMapEntry  m_ceKeyMap[0],blz::default_delete<tact::EncodingTableImpl::CEKeyMapEntry [0]> >; // 0x148
    unsigned long long m_ceKeyMapSize;                           // 0x150
    blz::unique_ptr<unsigned char  m_ceKeyMapKeyBuffer[0],blz::default_delete<unsigned char [0]> >; // 0x158
    blz::unique_ptr<tact::EncodingTableImpl::EKeySpecEntry  m_eKeySpecMap[0],blz::default_delete<tact::EncodingTableImpl::EKeySpecEntry [0]> >; // 0x160
    unsigned long long m_eKeySpecMapSize;                        // 0x168
    blz::unique_ptr<char  m_eSpec[0],blz::default_delete<char [0]> >; // 0x170
    tact::EncodingTableImpl::FixedKey m_fixedKeys[2];            // 0x178
    unsigned long long m_numFixedKeys;                           // 0x208
    EncodingTableImpl(tact::IQueryHandler*, const tact::Key&, const tact::Key&, unsigned int);
    tact::Error _GetEKeys(const tact::Key&, unsigned long long&, tact::Key*, unsigned long long, unsigned long long&);
    tact::Error _GetESpec(const tact::Key&, char*, unsigned long long, unsigned long long&, unsigned long long&);
    tact::Error _GetCKeys(const tact::Key*, tact::Key*, unsigned long long);
    bool _AddFixedCEKeyMapping(const tact::Key&, const tact::Key&, unsigned long long, unsigned long long, const char*);
    tact::Error _ForEachEKey(tact::EncodingTable::EKeyEnumerator&);
    tact::Error _ForEachEntry(tact::EncodingTable::EntryEnumerator&, bool);
    tact::Error _LoadHeader();
    tact::Error _UpdateCESize();
    tact::Error _LoadCEKeyPageTable();
    tact::Error _LoadEKeySpecPageTable();
    tact::Error _LoadESpec();
    void _UpdateESpec();
    bool _VerifyPage(const void*, unsigned long long, const void*, const tact::QuerySpan&);
    tact::QueryContext* _GetContext(blz::unique_ptr<tact::QueryContext,blz::default_delete<tact::QueryContext> >&, blz::unique_lock<blz::mutex>&);
    void _ResetContexts();
    ~EncodingTableImpl();
    static const unsigned long long c_headerSize;
    static const unsigned long long c_maxFixedKeys;
    static const unsigned long long c_cacheSize;
    static const unsigned long long c_maxCacheEKeys;
    static const unsigned long long c_numContextSlots;
    static const unsigned long long m_eSpecTableOffset;
};

struct tact::EncodingTableImpl::CEKeyMapEntry   // 0x30 bytes
{
    tact::Key m_cKey;                                            // 0x00
    unsigned long long m_cSize;                                  // 0x18
    unsigned long long m_numEKeys;                               // 0x20
    const unsigned char* m_eKeys;                                // 0x28
    CEKeyMapEntry(const tact::Key&);
    CEKeyMapEntry();
    bool operator<(const tact::EncodingTableImpl::CEKeyMapEntry&) const;
};

struct tact::EncodingTableImpl::ContextSlot   // 0x10 bytes
{
    blz::unique_ptr<tact::QueryContext,blz::default_delete<tact::QueryContext> > m_context; // 0x00
    blz::mutex m_mutex;                                          // 0x08
    ContextSlot();
    ~ContextSlot();
};

struct tact::EncodingTableImpl::EKeySpecEntry   // 0x28 bytes
{
    tact::Key m_eKey;                                            // 0x00
    const char* m_eSpec;                                         // 0x18
    unsigned long long m_eSize;                                  // 0x20
    EKeySpecEntry(const tact::Key&);
    EKeySpecEntry();
    bool operator<(const tact::EncodingTableImpl::EKeySpecEntry&) const;
};

struct tact::EncodingTableImpl::FixedKey   // 0x48 bytes
{
    tact::Key m_cKey;                                            // 0x00
    tact::Key m_eKey;                                            // 0x18
    blz::unique_ptr<char  m_encoding[0],blz::default_delete<char [0]> >; // 0x30
    unsigned long long m_cSize;                                  // 0x38
    unsigned long long m_eSize;                                  // 0x40
    FixedKey(tact::EncodingTableImpl::FixedKey&&);
    FixedKey();
    ~FixedKey();
    tact::EncodingTableImpl::FixedKey& operator=(tact::EncodingTableImpl::FixedKey&&);
};

struct tact::EncryptionKey   // 0x30 bytes
{
    tact::Key keyId;                                             // 0x00
    tact::Key keyValue;                                          // 0x18
    EncryptionKey(const tact::Key&, const tact::Key&);
    EncryptionKey();
    bool operator==(const tact::EncryptionKey&) const;
    bool operator!=(const tact::EncryptionKey&) const;
    bool operator<(const tact::EncryptionKey&) const;
};

enum tact::Error : int
{
    E_CANCEL = -1,
    E_SUCCESS = 0,
    E_FAILURE = 1,
    E_INVALID_ARGUMENT = 2,
    E_NOT_SUPPORTED = 3,
    E_INVALID_KEY_FORMAT = 4,
    E_NOT_FOUND = 5,
    E_NOT_AVAILABLE = 6,
    E_EXISTS = 7,
    E_DELETED = 8,
    E_IS_DIRECTORY = 9,
    E_NOT_DIRECTORY = 10,
    E_END = 11,
    E_ACCESS_DENIED = 12,
    E_INSUFFICIENT_CAPACITY = 13,
    E_DISK_FULL = 14,
    E_IO_ERROR = 15,
    E_DATA_ERROR = 16,
    E_INTERNAL_DATA_ERROR = 17,
    E_MISSING_CRYPTKEY = 18,
    E_INVALID_ARMADILLOKEY = 19,
    E_NOT_VERIFIED = 20,
    E_NOT_ALIGNED = 21,
    E_ASYNC = 22,
    E_INVALID_PATH = 23,
    E_ROLLBACK = 24,
    E_STORAGE_INIT = 25,
    E_INVALID_SEGMENT = 26,
    E_BUSY = 27,
    E_REPAIR = 28,
    E_NOT_CONFIGURED = 29,
    E_IS_LINK = 30,
    E_NOT_LINK = 31,
};

struct tact::ErrorEvent   // 0x4 bytes
{
    tact::ErrorEventType type;                                   // 0x00
    ErrorEvent(tact::ErrorEventType);
};

struct tact::ErrorEventRepair : tact::ErrorEvent   // 0x38 bytes
{
    blz::string installDir; // 0x08
    tact::ErrorEventRepairAction action;                         // 0x30
    ErrorEventRepair(tact::ErrorEventRepair&&);
    ErrorEventRepair(const tact::ErrorEventRepair&);
    ErrorEventRepair(const char*, tact::ErrorEventRepairAction);
    ~ErrorEventRepair();
    tact::ErrorEventRepair& operator=(tact::ErrorEventRepair&&);
    tact::ErrorEventRepair& operator=(const tact::ErrorEventRepair&);
};

enum tact::ErrorEventRepairAction : int
{
    EEV_REPAIR_NONE = 0,
    EEV_REPAIR_CONTAINER = 1,
    EEV_REPAIR_CONTAINER_REMOVE_IDX = 2,
    EEV_REPAIR_REMOVE_ARCHIVE_INDEX = 3,
};

enum tact::ErrorEventType : int
{
    EEV_NONE = 0,
    EEV_REPAIR = 1,
};

class tact::File : tact::IFile   // 0x40 bytes
{
    blz::string m_fileName; // 0x10
    bool m_readOnly;                                             // 0x38
    int m_fd;                                                    // 0x3C
    File(int, const tact::Path&, tact::File::ReadWriteTag);
    File(int, blz::string&&, tact::File::ReadWriteTag);
    File(int, const blz::string&, tact::File::ReadWriteTag);
    File(int, const char*, tact::File::ReadWriteTag);
    File(int, const tact::Path&, tact::File::ReadOnlyTag);
    File(int, blz::string&&, tact::File::ReadOnlyTag);
    File(int, const blz::string&, tact::File::ReadOnlyTag);
    File(int, const char*, tact::File::ReadOnlyTag);
    File(tact::FileParams&&);
    static void* operator new(unsigned long long);
    static void operator delete(void*, unsigned long long);
    static tact::Error Create(blz::intrusive_ptr<tact::IFile>&, const tact::FileParams&);
    static tact::Error Create(blz::intrusive_ptr<tact::File>&, const tact::FileParams&);
    static tact::Error Create(blz::intrusive_ptr<tact::IFile>&, tact::FileParams&&);
    static tact::Error Create(blz::intrusive_ptr<tact::File>&, tact::FileParams&&);
    virtual bool IsReadable() const;
    virtual bool IsWritable() const;
    virtual bool IsSeekable() const;
    virtual bool IsResident(const tact::FileSpan&, tact::Error*) const;
    virtual tact::Error Read(void*, unsigned long long&);
    virtual tact::Error Write(const void*, unsigned long long);
    virtual unsigned long long Tell() const;
    virtual tact::Error Seek(long long&, unsigned int);
    virtual tact::Error GetInfo(tact::FileInfo&);
    virtual tact::Error Flush();
    virtual tact::Error Close();
    void SetName(blz::string&&);
    void SetName(const blz::string&);
    void SetName(const char*);
    virtual const char* GetName() const;
    virtual ~File();
    static const tact::File::ReadWriteTag ReadWrite;
    static const tact::File::ReadOnlyTag ReadOnly;
};

struct tact::File::ReadOnlyTag   // 0x1 bytes
{
    ReadOnlyTag();
};

struct tact::File::ReadWriteTag   // 0x1 bytes
{
    ReadWriteTag();
};

class tact::FileHandler : tact::IQueryHandler   // 0x40 bytes
{
    tact::FileHandlerParams m_params;                            // 0x10
    blz::mutex m_mutex;                                          // 0x38
    FileHandler(tact::FileHandlerParams&&);
    FileHandler(const tact::FileHandler&);
    tact::FileHandler& operator=(const tact::FileHandler&);
    virtual tact::QueryResult Execute(const tact::QueryParams&);
    virtual ~FileHandler();
};

struct tact::FileHandlerParams   // 0x28 bytes
{
    blz::intrusive_ptr<tact::IFile> file;                        // 0x00
    tact::Key key;                                               // 0x08
    unsigned long long size;                                     // 0x20
    FileHandlerParams(tact::FileHandlerParams&&);
    FileHandlerParams(const tact::FileHandlerParams&);
    FileHandlerParams();
    ~FileHandlerParams();
    tact::FileHandlerParams& operator=(tact::FileHandlerParams&&);
    tact::FileHandlerParams& operator=(const tact::FileHandlerParams&);
};

struct tact::FileInfo   // 0x48 bytes
{
    unsigned int flags;                                          // 0x00
    bool isDirectory;                                            // 0x04
    tact::FileTime time;                                         // 0x08
    unsigned long long size;                                     // 0x10
    unsigned long long address;                                  // 0x18
    tact::FileSpan* residency;                                   // 0x20
    tact::FileSpan residencySpan;                                // 0x28
    unsigned long long residencySize;                            // 0x38
    unsigned long long residencyCount;                           // 0x40
    FileInfo();
};

enum tact::FileInfoFlags : int
{
    FILE_INFO_NONE = 0,
    FILE_INFO_TIME = 1,
    FILE_INFO_SIZE = 2,
    FILE_INFO_ADDRESS = 4,
    FILE_INFO_RESIDENCY = 8,
};

class tact::FileIterator : tact::IFileIterator   // 0x138 bytes
{
    blz::mutex m_mutex;                                          // 0x10
    blz::intrusive_ptr<tact::FileTree> m_tree;                   // 0x18
    blz::unique_ptr<bnl_DIR,tact::FileIterator::CloseDir> m_dir; // 0x20
    bnl_dirent m_entry;                                          // 0x28
    bool m_end;                                                  // 0x12C
    tact::Error m_error;                                         // 0x130
    FileIterator(tact::FileTree*, blz::unique_ptr<bnl_DIR,tact::FileIterator::CloseDir>&&);
    static void* operator new(unsigned long long);
    static void operator delete(void*, unsigned long long);
    virtual bool IsEnd() const;
    virtual tact::Error GetPath(tact::Path&) const;
    virtual bool IsDirectory() const;
    virtual bool IsDeleted() const;
    virtual bool IsResident(const tact::FileSpan&, tact::Error*) const;
    virtual bool IsLink() const;
    virtual tact::Error GetInfo(tact::FileInfo&) const;
    virtual tact::Error GetError() const;
    virtual tact::Error Next();
    void Init(const tact::Path&);
    tact::Error GetInfoInternal(tact::FileInfo&) const;
    virtual ~FileIterator();
};

struct tact::FileIterator::CloseDir   // 0x1 bytes
{
    void operator()(bnl_DIR*) const;
};

enum tact::FileListFlags : int
{
    FILE_LIST_DEFAULT = 0,
    FILE_LIST_RECURSIVE = 1,
    FILE_LIST_SKIP_DIRECTORIES = 2,
    FILE_LIST_STACKED = 4,
    FILE_LIST_LOWERCASE = 1024,
};

enum tact::FileOpenFlags : int
{
    FILE_OPEN_NONE = 0,
    FILE_OPEN_READ = 1,
    FILE_OPEN_WRITE = 2,
    FILE_OPEN_READWRITE = 3,
    FILE_OPEN_CREATE = 4,
    FILE_OPEN_EXCLUSIVE = 8,
    FILE_OPEN_CREATE_EXCLUSIVE = 12,
    FILE_OPEN_STACKED = 16,
    FILE_OPEN_NOFOLLOW = 32,
};

enum tact::FileOptionsFlags : unsigned long long
{
    FILE_OPTION_NONE = 0,
    FILE_OPTION_RANDOM_ACCESS = 1,
    FILE_OPTION_SHORT_READ = 2,
    FILE_OPTION_RESIDENT_ONLY = 4,
    FILE_OPTION_UNVERIFIED = 8,
};

struct tact::FileParams   // 0x38 bytes
{
    int fd;                                                      // 0x00
    blz::string fileName; // 0x08
    bool readOnly;                                               // 0x30
    FileParams(tact::FileParams&&);
    FileParams(const tact::FileParams&);
    FileParams(int, const tact::Path&);
    FileParams(int, blz::string&&);
    FileParams(int, const blz::string&);
    FileParams(int, const char*);
    FileParams();
    ~FileParams();
    tact::FileParams& operator=(tact::FileParams&&);
    tact::FileParams& operator=(const tact::FileParams&);
};

struct tact::FileSpan   // 0x10 bytes
{
    unsigned long long offset;                                   // 0x00
    unsigned long long size;                                     // 0x08
    FileSpan(const tact::FileSpan&, unsigned long long);
    FileSpan(unsigned long long, unsigned long long);
    FileSpan();
    void Clip(unsigned long long);
    bool operator==(const tact::FileSpan&) const;
    bool operator!=(const tact::FileSpan&) const;
    static const unsigned long long ENTIRE_FILE;
};

struct tact::FileTime   // 0x8 bytes
{
    unsigned long long microsecondsSinceEpoch;                   // 0x00
    FileTime();
};

class tact::FileTree : tact::IFileTree   // 0x48 bytes
{
    blz::string m_basePath; // 0x10
    bool m_readOnly;                                             // 0x38
    unsigned long long m_options;                                // 0x40
    FileTree(blz::string&&, tact::FileTree::ReadOnlyTag);
    FileTree(const blz::string&, tact::FileTree::ReadOnlyTag);
    FileTree(const char*, tact::FileTree::ReadOnlyTag);
    FileTree(blz::string&&, tact::FileTree::ReadWriteTag);
    FileTree(const blz::string&, tact::FileTree::ReadWriteTag);
    FileTree(const char*, tact::FileTree::ReadWriteTag);
    FileTree(const tact::FileTreeParams&);
    static void* operator new(unsigned long long);
    static void operator delete(void*, unsigned long long);
    static tact::Error Create(blz::intrusive_ptr<tact::IFileTree>&, const tact::FileTreeParams&);
    static tact::Error Create(blz::intrusive_ptr<tact::FileTree>&, const tact::FileTreeParams&);
    virtual bool IsWritable() const;
    virtual tact::Error Open(blz::intrusive_ptr<tact::IFileTree>&, const tact::Path&, unsigned int);
    virtual tact::Error Open(blz::intrusive_ptr<tact::IFile>&, const char*, unsigned int);
    virtual tact::Error Open(blz::intrusive_ptr<tact::IFile>&, const tact::Path&, unsigned int);
    virtual tact::Error List(blz::intrusive_ptr<tact::IFileIterator>&, const tact::Path&, unsigned int);
    virtual bool IsResident(const tact::Path&, const tact::FileSpan&, tact::Error*);
    virtual tact::Error GetInfo(tact::FileInfo&, const tact::Path&);
    virtual tact::Error DeleteFile(const tact::Path&, unsigned int);
    virtual tact::Error DeleteDirectory(const tact::Path&, unsigned int);
    virtual tact::Error Rename(const tact::Path&, const tact::Path&, unsigned int);
    virtual tact::Error ReadLink(const tact::Path&, tact::Path&);
    virtual bool IsLink(const tact::Path&);
    virtual void SetOptions(const unsigned long long&);
    virtual unsigned long long GetOptions() const;
    void SetBasePath(blz::string&&);
    void SetBasePath(const blz::string&);
    void SetBasePath(const char*);
    const blz::string& GetBasePath() const;
    static unsigned int FlagsToPOSIX(unsigned int);
    tact::Error OpenInternal(blz::intrusive_ptr<tact::IFile>&, const char*, const tact::Path&, unsigned int);
    static bool FullPath(char*, const blz::string&, const tact::Path&);
    bool FullPath(char*, const tact::Path&) const;
    virtual ~FileTree();
    static const tact::FileTree::ReadWriteTag ReadWrite;
    static const tact::FileTree::ReadOnlyTag ReadOnly;
};

struct tact::FileTree::ReadOnlyTag   // 0x1 bytes
{
    ReadOnlyTag();
};

struct tact::FileTree::ReadWriteTag   // 0x1 bytes
{
    ReadWriteTag();
};

struct tact::FileTreeParams   // 0x10 bytes
{
    const char* basePath;                                        // 0x00
    bool readOnly;                                               // 0x08
    FileTreeParams();
};

class tact::FlavorInfo : dist::SimpleManifest<tact::FlavorInfoEntry,blz::list<tact::FlavorInfoEntry,blz::allocator<tact::FlavorInfoEntry> > >   // 0x118 bytes
{
    FlavorInfo(tact::FlavorInfo&&);
    FlavorInfo(const tact::FlavorInfo&);
    FlavorInfo();
    tact::FlavorInfo& operator=(tact::FlavorInfo&&);
    tact::FlavorInfo& operator=(const tact::FlavorInfo&);
    const tact::FlavorInfoEntry* Get() const;
    tact::FlavorInfoEntry* Get();
    bool Serialize(const char*) const;
    static tact::FlavorInfo Create(const char*);
    static tact::FlavorInfo Create(tact::FlavorInfoEntry&&);
    void RegisterFields();
    virtual ~FlavorInfo();
};

struct tact::FlavorInfoEntry   // 0x28 bytes
{
    blz::string productFlavor; // 0x00
    FlavorInfoEntry(tact::FlavorInfoEntry&&);
    FlavorInfoEntry(const tact::FlavorInfoEntry&);
    FlavorInfoEntry(blz::string);
    FlavorInfoEntry();
    bool operator==(const tact::FlavorInfoEntry&) const;
    bool operator!=(const tact::FlavorInfoEntry&) const;
    ~FlavorInfoEntry();
    tact::FlavorInfoEntry& operator=(tact::FlavorInfoEntry&&);
    tact::FlavorInfoEntry& operator=(const tact::FlavorInfoEntry&);
};

class tact::FreeSpaceTable   // 0x2AB8 bytes
{
    unsigned int m_state;                                        // 0x00
    unsigned int m_numFreeSpaces;                                // 0x04
    unsigned int m_restoreIndex;                                 // 0x08
    unsigned long long m_restoreOffset;                          // 0x10
    unsigned long long m_restoreSize;                            // 0x18
    tact::PackedUInt<5,1> m_freeSizes[1090];                     // 0x20
    tact::PackedUInt<5,1> m_freeOffsets[1090];                   // 0x156A
    static tact::FreeSpaceTable::Builder* NewBuilder(unsigned int, const tact::PackedFileSpan**, unsigned long long);
    void Reset();
    bool IsInitialized() const;
    void GetSpaceFree(unsigned long long&, unsigned int&) const;
    tact::FreeSpaceTable::AllocationResult AllocateFileSpan(casFileSpan&, unsigned int, unsigned int, unsigned int);
    tact::FreeSpaceTable::AllocationResult AllocateFileSpanAt(const casFileSpan&);
    FreeSpaceTable();
    ~FreeSpaceTable();
    int _FindFreeSpace(unsigned int);
    void _RollbackIncompleteAllocation();
};

enum tact::FreeSpaceTable::AllocationResult : int
{
    AR_SUCCESS = 0,
    AR_FAILURE = 1,
    AR_WOULD_ALLOCATE_SEGMENT_HEAD = 2,
};

class tact::FreeSpaceTable::Builder   // 0x8 bytes
{
    virtual ~Builder();   // slot 0
    virtual tact::FreeSpaceTable* Build(void*) = 0;   // slot 1
    Builder(const tact::FreeSpaceTable::Builder&);
    Builder();
    tact::FreeSpaceTable::Builder& operator=(const tact::FreeSpaceTable::Builder&);
};

class tact::FreeSpaceTable::BuilderImpl : tact::FreeSpaceTable::Builder   // 0x100 bytes
{
    const unsigned int m_segmentBits;                            // 0x08
    const tact::PackedFileSpan** m_spanIndex;                    // 0x10
    unsigned long long m_numSpans;                               // 0x18
    unsigned int m_sizeBuckets[52];                              // 0x20
    unsigned int m_numTrackedSpaces;                             // 0xF0
    tact::FreeSpaceTable* m_table;                               // 0xF8
    BuilderImpl(const tact::FreeSpaceTable::BuilderImpl&);
    BuilderImpl(unsigned int, const tact::PackedFileSpan**, unsigned long long);
    virtual ~BuilderImpl();
    virtual tact::FreeSpaceTable* Build(void*);
    tact::FreeSpaceTable::BuilderImpl& operator=(const tact::FreeSpaceTable::BuilderImpl&);
    void _BudgetFreeSpaces();
    void _ScanFreeSpaces(tact::FreeSpaceTable::BuilderImpl::SpaceAction);
    void _ProcessFreeSpace(unsigned long long, unsigned long long, tact::FreeSpaceTable::BuilderImpl::SpaceAction);
};

enum tact::FreeSpaceTable::BuilderImpl::SpaceAction : int
{
    SA_count = 0,
    SA_emit = 1,
};

enum tact::FreeSpaceTable::State : int
{
    S_uninitialized = 0,
    S_ready = 1,
    S_inAllocation = 2,
};

class tact::IArchiveHandler : tact::IQueryHandler   // 0x10 bytes
{
    virtual bool FindEntry(const tact::Key&, tact::Key&, tact::QuerySpan&) = 0;   // slot 4
    virtual bool FindEntries(const tact::Key*, tact::QuerySpan*, tact::Key*, unsigned long long) = 0;   // slot 5
    IArchiveHandler();
    virtual ~IArchiveHandler();
};

class tact::IAsyncFile : tact::IFile   // 0x10 bytes
{
    tact::Error MakeResident(tact::AsyncToken&, unsigned long long);
    virtual tact::Error MakeResident(tact::AsyncToken&, const tact::FileSpan&) = 0;   // slot 18
    virtual tact::Error MakeResident(tact::AsyncToken&) = 0;   // slot 19
    virtual tact::Error Initialize(tact::AsyncToken&) = 0;   // slot 20
    IAsyncFile();
    virtual ~IAsyncFile();
};

class tact::IAsyncFileTree : tact::IFileTree   // 0x10 bytes
{
    virtual tact::Error MakeResident(tact::AsyncToken&, const tact::Path&);   // slot 17
    virtual tact::Error MakeResident(tact::AsyncToken&) = 0;   // slot 18
    virtual tact::Error MakeFileResident(tact::AsyncToken&, const tact::Path&) = 0;   // slot 19
    virtual tact::Error Open(blz::intrusive_ptr<tact::IFile>&, const tact::Path&, unsigned int);
    virtual tact::Error Open(blz::intrusive_ptr<tact::IAsyncFileTree>&, const tact::Path&, unsigned int);   // slot 20
    virtual tact::Error Open(blz::intrusive_ptr<tact::IAsyncFile>&, const tact::Path&, unsigned int) = 0;   // slot 21
    IAsyncFileTree();
    virtual ~IAsyncFileTree();
};

class tact::IBatchedKeyStreamer : tact::AsyncSubsystem   // 0x18 bytes
{
    virtual tact::BatchedKeyStreamerError MakeEKeysResident(tact::AsyncToken&, tact::BatchedKeyType, tact::Key*, unsigned long long);   // slot 6
    virtual tact::BatchedKeyStreamerError WaitForResidency(tact::AsyncToken&, bcDuration);   // slot 7
    virtual tact::BatchedKeyStreamerError GetResidencyProgress(tact::AsyncToken&, tact::BatchedKeyStreamerProgress&);   // slot 8
    virtual void OnCancel(tact::AsyncControl*, unsigned long long);
    virtual void OnComplete(tact::AsyncControl*, unsigned long long);
    virtual void OnShutdown(tact::AsyncControl*, bool);
    IBatchedKeyStreamer(tact::IBatchedKeyStreamer&&);
    IBatchedKeyStreamer(const tact::IBatchedKeyStreamer&);
    IBatchedKeyStreamer();
    virtual ~IBatchedKeyStreamer();
    tact::IBatchedKeyStreamer& operator=(tact::IBatchedKeyStreamer&&);
    tact::IBatchedKeyStreamer& operator=(const tact::IBatchedKeyStreamer&);
};

class tact::IClientHandler : tact::IResidentHandler   // 0x10 bytes
{
    virtual const tact::Key& GetRootKey() const = 0;   // slot 7
    virtual const tact::Key& GetCdnConfigKey() const;   // slot 8
    virtual const tact::Key& GetBuildConfigKey() const;   // slot 9
    unsigned long long GetBuildConfigSize() const;
    virtual unsigned long long GetBuildConfig(char*, unsigned long long) const = 0;   // slot 10
    virtual const tact::Key& GetEncodingTableCKey() const = 0;   // slot 11
    virtual const tact::Key& GetEncodingTableEKey() const = 0;   // slot 12
    virtual tact::IKeyService* GetKeyService() const = 0;   // slot 13
    virtual tact::IResidentHandler* GetDataStorageHandler() const;   // slot 14
    virtual tact::IResidentHandler* GetPatchStorageHandler() const;   // slot 15
    virtual tact::Error QueryResidency(const tact::Key&, const tact::QuerySpan&, bool, tact::QuerySpan*, unsigned long long, unsigned long long&);
    virtual tact::Error StatResidency(const tact::Key&, tact::ResidencyInfo&, unsigned int);
    virtual tact::Error StatResidency(const tact::Key*, tact::ResidencyInfo*, unsigned long long, unsigned int);
    virtual tact::IResidentHandler* GetDataStreamingHandler() const = 0;   // slot 16
    virtual tact::IResidentHandler* GetPatchStreamingHandler() const = 0;   // slot 17
    virtual tact::IBatchedKeyStreamer* GetBatchedKeyStreamer() const = 0;   // slot 18
    virtual tact::AsyncControl* GetAsyncControl() const;   // slot 19
    virtual unsigned long long GetEffectiveEKeyLength() const;   // slot 20
    virtual tact::Error GetVFSRoot(blz::intrusive_ptr<tact::IFileTree>&, unsigned long long) const = 0;   // slot 21
    virtual tact::Error GetVFSRoot(blz::intrusive_ptr<tact::IAsyncFileTree>&, unsigned long long) const = 0;   // slot 22
    virtual bool HaveVFSRoot() const = 0;   // slot 23
    IClientHandler();
    virtual ~IClientHandler();
};

class tact::IEncodingHandler : tact::IQueryHandler   // 0x10 bytes
{
    virtual tact::Error GetInfo(tact::IEncodingHandler::Info&) = 0;   // slot 4
    virtual tact::Error GetEKeys(const tact::Key&, unsigned long long&, tact::Key*, unsigned long long, unsigned long long&) = 0;   // slot 5
    virtual tact::Error GetESpec(const tact::Key&, char*, unsigned long long, unsigned long long&, unsigned long long&) = 0;   // slot 6
    tact::Error GetESize(const tact::Key&, unsigned long long&);
    virtual tact::Error GetESpan(const tact::Key&, const tact::QuerySpan&, tact::QuerySpan&, unsigned int, tact::QueryContext*) = 0;   // slot 7
    virtual tact::Error GetCKeys(const tact::Key*, tact::Key*, unsigned long long) = 0;   // slot 8
    IEncodingHandler();
    virtual ~IEncodingHandler();
};

struct tact::IEncodingHandler::Info   // 0x50 bytes
{
    unsigned long long cKeySize;                                 // 0x00
    unsigned long long eKeySize;                                 // 0x08
    unsigned long long tableSize;                                // 0x10
    const char* tableESpec;                                      // 0x18
    tact::Key tableCKey;                                         // 0x20
    tact::Key tableEKey;                                         // 0x38
    Info();
};

class tact::IFile : bnl::RefCountBase<tact::IFile,bnl::RefCountOperatorDelete<tact::IFile> >   // 0x10 bytes
{
    static void* operator new(unsigned long long);
    static void operator delete(void*, unsigned long long);
    virtual ~IFile();   // slot 0
    virtual bool IsReadable() const = 0;   // slot 1
    virtual bool IsWritable() const = 0;   // slot 2
    virtual bool IsSeekable() const = 0;   // slot 3
    virtual bool IsResident(const tact::FileSpan&, tact::Error*) const = 0;   // slot 4
    virtual bool IsInitialized() const;   // slot 5
    virtual tact::Error Initialize();   // slot 6
    virtual void SetOptions(const unsigned long long&);   // slot 7
    virtual unsigned long long GetOptions() const;   // slot 8
    void AddOptions(const unsigned long long&);
    virtual tact::Error Read(void*, unsigned long long&) = 0;   // slot 9
    virtual tact::Error Write(const void*, unsigned long long) = 0;   // slot 10
    virtual unsigned long long Tell() const = 0;   // slot 11
    tact::Error Seek(const long long&, unsigned int);
    virtual tact::Error Seek(long long&, unsigned int) = 0;   // slot 12
    tact::Error Rewind();
    virtual tact::Error GetInfo(tact::FileInfo&) = 0;   // slot 13
    unsigned long long Size();
    tact::Error Size(unsigned long long&);
    virtual tact::Error Flush() = 0;   // slot 14
    virtual tact::Error Clear(unsigned long long);   // slot 15
    virtual tact::Error Close() = 0;   // slot 16
    virtual const char* GetName() const;   // slot 17
    IFile();
};

class tact::IFileIterator : bnl::RefCountBase<tact::IFileIterator,bnl::RefCountOperatorDelete<tact::IFileIterator> >   // 0x10 bytes
{
    IFileIterator();
    virtual ~IFileIterator();   // slot 0
    static void* operator new(unsigned long long);
    static void operator delete(void*, unsigned long long);
    virtual bool IsEnd() const = 0;   // slot 1
    virtual tact::Error GetPath(tact::Path&) const = 0;   // slot 2
    blz::string GetName() const;
    virtual bool IsDirectory() const = 0;   // slot 3
    virtual bool IsDeleted() const = 0;   // slot 4
    virtual bool IsResident(const tact::FileSpan&, tact::Error*) const = 0;   // slot 5
    virtual bool IsLink() const = 0;   // slot 6
    virtual tact::Error GetInfo(tact::FileInfo&) const = 0;   // slot 7
    virtual tact::Error GetError() const = 0;   // slot 8
    virtual tact::Error Next() = 0;   // slot 9
};

class tact::IFileTree : bnl::RefCountBase<tact::IFileTree,bnl::RefCountOperatorDelete<tact::IFileTree> >   // 0x10 bytes
{
    static void* operator new(unsigned long long);
    static void operator delete(void*, unsigned long long);
    virtual ~IFileTree();   // slot 0
    virtual bool IsWritable() const = 0;   // slot 1
    virtual tact::Error Open(blz::intrusive_ptr<tact::IFileTree>&, const tact::Path&, unsigned int);   // slot 2
    tact::Error Open(blz::intrusive_ptr<tact::IFile>&, const blz::string&, unsigned int);
    virtual tact::Error Open(blz::intrusive_ptr<tact::IFile>&, const char*, unsigned int);   // slot 3
    virtual tact::Error Open(blz::intrusive_ptr<tact::IFile>&, const tact::Path&, unsigned int) = 0;   // slot 4
    virtual tact::Error List(blz::intrusive_ptr<tact::IFileIterator>&, const tact::Path&, unsigned int) = 0;   // slot 5
    virtual tact::Error GetInfo(tact::FileInfo&, const tact::Path&);   // slot 6
    virtual tact::Error DeleteFile(const tact::Path&, unsigned int) = 0;   // slot 7
    virtual tact::Error DeleteDirectory(const tact::Path&, unsigned int) = 0;   // slot 8
    virtual tact::Error Rename(const tact::Path&, const tact::Path&, unsigned int) = 0;   // slot 9
    tact::Error Read(const tact::Path&, blz::unique_ptr<unsigned char [0],blz::default_delete<unsigned char [0]> >&, unsigned long long&);
    virtual tact::Error Read(const tact::Path&, void*, unsigned long long&);   // slot 10
    virtual tact::Error ReadLink(const tact::Path&, tact::Path&) = 0;   // slot 11
    virtual bool IsLink(const tact::Path&) = 0;   // slot 12
    bool Exists(const tact::Path&);
    bool IsDirectory(const tact::Path&);
    bool IsFile(const tact::Path&);
    virtual bool IsResident(const tact::Path&, const tact::FileSpan&, tact::Error*);   // slot 13
    virtual void SetOptions(const unsigned long long&) = 0;   // slot 14
    virtual unsigned long long GetOptions() const = 0;   // slot 15
    void AddOptions(const unsigned long long&);
    virtual const char* GetName() const;   // slot 16
    IFileTree();
};

class tact::IKeyChooser   // 0x8 bytes
{
    virtual void ChooseKeys(tact::Key*, unsigned long long&) = 0;   // slot 0
    IKeyChooser(tact::IKeyChooser&&);
    IKeyChooser(const tact::IKeyChooser&);
    IKeyChooser();
    tact::IKeyChooser& operator=(tact::IKeyChooser&&);
    tact::IKeyChooser& operator=(const tact::IKeyChooser&);
};

class tact::IKeyService   // 0x8 bytes
{
    virtual ~IKeyService();   // slot 0
    virtual unsigned long long GetKey(const void*, unsigned long long, void*, unsigned long long, tact::QueryContext*) = 0;   // slot 1
    virtual tact::Error FetchKey(const void*, unsigned long long, void*, void(*)(tact::Error));   // slot 2
    IKeyService(const tact::IKeyService&);
    IKeyService();
    tact::IKeyService& operator=(const tact::IKeyService&);
};

class tact::IPatchHandler : tact::IQueryHandler   // 0x10 bytes
{
    virtual bool FindPatch(const tact::Key&, unsigned long long*, tact::Key&, unsigned long long*, tact::Key&, unsigned long long*, unsigned int*) = 0;   // slot 4
    virtual void SetPatchStreamBufferMax(unsigned long long) = 0;   // slot 5
    virtual void SetBaseFileBufferMax(unsigned long long) = 0;   // slot 6
    virtual void ForEachPatchBase(tact::PatchBaseEnumerator*) const = 0;   // slot 7
    virtual void ForEachPatchEntry(tact::PatchEntryEnumerator*) const = 0;   // slot 8
    IPatchHandler();
    virtual ~IPatchHandler();
};

class tact::IQueryHandler : tact::IRefCounted, tact::RefCounted   // 0x10 bytes
{
    virtual void AddRef() const;
    virtual void Release() const;
    virtual ~IQueryHandler();
    virtual tact::QueryResult Execute(const tact::QueryParams&) = 0;   // slot 3
    IQueryHandler();
};

class tact::IRefCounted   // 0x8 bytes
{
    IRefCounted();
    IRefCounted(const tact::IRefCounted&);
    tact::IRefCounted& operator=(const tact::IRefCounted&);
    virtual ~IRefCounted();   // slot 0
    virtual void AddRef() const = 0;   // slot 1
    virtual void Release() const = 0;   // slot 2
};

class tact::IResidentHandler : tact::IQueryHandler   // 0x10 bytes
{
    virtual tact::Error QueryResidency(const tact::Key&, const tact::QuerySpan&, bool, tact::QuerySpan*, unsigned long long, unsigned long long&) = 0;   // slot 4
    virtual tact::Error StatResidency(const tact::Key&, tact::ResidencyInfo&, unsigned int) = 0;   // slot 5
    virtual tact::Error StatResidency(const tact::Key*, tact::ResidencyInfo*, unsigned long long, unsigned int) = 0;   // slot 6
    IResidentHandler();
    virtual ~IResidentHandler();
};

class tact::IVFSOverlayIterator : tact::IFileIterator   // 0x10 bytes
{
    virtual tact::Error GetVFSFileInfo(tact::VFSFileInfo&) const = 0;   // slot 10
    IVFSOverlayIterator();
    virtual ~IVFSOverlayIterator();
};

struct tact::IndexSequenceNumbers   // 0x40 bytes
{
    unsigned int num[16];                                        // 0x00
    IndexSequenceNumbers();
    bool operator==(const tact::IndexSequenceNumbers&) const;
    bool operator!=(const tact::IndexSequenceNumbers&) const;
};

class tact::InitializationListener   // 0x8 bytes
{
    InitializationListener(const tact::InitializationListener&);
    InitializationListener();
    virtual ~InitializationListener();   // slot 0
    virtual void InitFailed(const char*) = 0;   // slot 1
    virtual void InitStatus(tact::InitializationState, long long, long long, double) = 0;   // slot 2
    tact::InitializationListener& operator=(const tact::InitializationListener&);
};

enum tact::InitializationState : int
{
    NONE = 0,
    FETCHING_BUILD_CONFIG = 1,
    FETCHING_CDN_CONFIG = 2,
    FETCHING_DOWNLOAD_MANIFEST = 3,
    FETCHING_ENCODING_TABLE = 4,
    FETCHING_INSTALLATION_MANIFEST = 5,
    FETCHING_PATCH_MANIFEST = 6,
    FETCHING_DATA_INDICES = 7,
    FETCHING_PATCH_INDICES = 8,
    CHECKING_RESIDENCY = 9,
    FETCHING_KEYRING_CONFIG = 10,
    FETCHING_PATCH_CONFIG = 11,
};

class tact::InlineReserveArray<tact::PackedKeyMappingUpdate const *,32>   // 0x118 bytes
{
    const tact::PackedKeyMappingUpdate** m_begin;                // 0x00
    const tact::PackedKeyMappingUpdate** m_end;                  // 0x08
    const tact::PackedKeyMappingUpdate** m_cap;                  // 0x10
    const tact::PackedKeyMappingUpdate* m_workArea[32];          // 0x18
    InlineReserveArray();
    ~InlineReserveArray();
    const tact::PackedKeyMappingUpdate** operator const class tact::PackedKeyMappingUpdate **();
    const tact::PackedKeyMappingUpdate** begin();
    const tact::PackedKeyMappingUpdate** end();
    unsigned int size() const;
    void push_back(const tact::PackedKeyMappingUpdate* const&);
    void _Grow();
};

struct tact::InstallInfoEntry   // 0x1C8 bytes
{
    blz::string product; // 0x00
    blz::string branch; // 0x28
    bool active;                                                 // 0x50
    tact::Key buildKey;                                          // 0x51
    tact::Key bgdlKey;                                           // 0x69
    tact::Key cdnKey;                                            // 0x81
    tact::Key installKey;                                        // 0x99
    tact::Key keyRingKey;                                        // 0xB1
    blz::string cdnPath; // 0xD0
    blz::vector<blz::string,blz::allocator<blz::string > > cdnHosts; // 0xF8
    blz::vector<blz::string,blz::allocator<blz::string > > cdnServers; // 0x110
    blz::string tagQueryString; // 0x128
    blz::string armadilloKeyName; // 0x150
    blz::string lastActivated; // 0x178
    blz::string version; // 0x1A0
    InstallInfoEntry(tact::InstallInfoEntry&&);
    InstallInfoEntry(const tact::InstallInfoEntry&);
    InstallInfoEntry(blz::string, const tact::VersionInfoEntry&, const tact::CDNInfoEntry&);
    InstallInfoEntry();
    bool operator==(const tact::InstallInfoEntry&) const;
    bool operator!=(const tact::InstallInfoEntry&) const;
    blz::vector<blz::string,blz::allocator<blz::string > > GetServerURLs(const blz::string&) const;
    bool Update(const tact::VersionInfoEntry&);
    bool Update(const tact::CDNInfoEntry&);
    ~InstallInfoEntry();
    tact::InstallInfoEntry& operator=(tact::InstallInfoEntry&&);
    tact::InstallInfoEntry& operator=(const tact::InstallInfoEntry&);
    static const char[0] DEFAULT_BRANCH_NAME;
};

class tact::InstallationInfo : dist::SimpleManifest<tact::InstallInfoEntry,blz::list<tact::InstallInfoEntry,blz::allocator<tact::InstallInfoEntry> > >   // 0x120 bytes
{
    bool m_entriesHaveProduct;                                   // 0x118
    InstallationInfo(tact::InstallationInfo&&);
    InstallationInfo(const tact::InstallationInfo&);
    InstallationInfo();
    tact::InstallationInfo& operator=(tact::InstallationInfo&&);
    tact::InstallationInfo& operator=(const tact::InstallationInfo&);
    const blz::list<tact::InstallInfoEntry,blz::allocator<tact::InstallInfoEntry> >& GetList() const;
    blz::list<tact::InstallInfoEntry,blz::allocator<tact::InstallInfoEntry> >& GetList();
    const tact::InstallInfoEntry* Find(const char*, const char*) const;
    tact::InstallInfoEntry* Find(const char*, const char*);
    const tact::InstallInfoEntry* FindActive(const char*) const;
    tact::InstallInfoEntry* FindActive(const char*);
    bool IsEmpty() const;
    bool HasProductInEntries() const;
    void Activate(const char*, const char*);
    void Add(tact::InstallInfoEntry&&);
    bool CanSafelyAdd(const tact::InstallInfoEntry&) const;
    bool ConvertToUsingProduct(const char*);
    bool Serialize(const char*) const;
    bool Update(const char*, const tact::VersionInfo&);
    bool Update(const char*, const tact::CDNInfoEntry&);
    void UpdateBgdl(const char*, const tact::VersionInfo&);
    static tact::InstallationInfo Create(const char*);
    static tact::InstallationInfo Create(tact::InstallationInfoParams&&);
    static tact::InstallationInfo Create(const tact::InstallationInfoParams&);
    static tact::InstallationInfo Create(const tact::Key&, const tact::Key&, const char*, blz::vector<blz::string,blz::allocator<blz::string > >&&, const char*, const char*, const char*, const tact::Key&);
    void Deserialize(const char*);
    void RegisterFields();
    virtual ~InstallationInfo();
};

struct tact::InstallationInfoParams   // 0x80 bytes
{
    tact::Key buildKey;                                          // 0x00
    tact::Key cdnKey;                                            // 0x18
    const char* cdnPath;                                         // 0x30
    blz::vector<blz::string,blz::allocator<blz::string > > cdnServers; // 0x38
    const char* version;                                         // 0x50
    const char* tagQuery;                                        // 0x58
    const char* armadilloKeyName;                                // 0x60
    tact::Key keyRingKey;                                        // 0x68
    InstallationInfoParams(tact::InstallationInfoParams&&);
    InstallationInfoParams(const tact::InstallationInfoParams&);
    InstallationInfoParams();
    ~InstallationInfoParams();
    tact::InstallationInfoParams& operator=(tact::InstallationInfoParams&&);
    tact::InstallationInfoParams& operator=(const tact::InstallationInfoParams&);
};

struct tact::Key   // 0x18 bytes
{
    unsigned char size;                                          // 0x00
    unsigned char data[23];                                      // 0x01
    Key(const tact::KeyRef&);
    Key(const void*, unsigned long long);
    Key();
    bool IsNull() const;
    tact::Key& Assign(const void*, unsigned long long);
    bool operator bool() const;
    unsigned long long FromHex(const char*, unsigned long long);
    static tact::Key FromHex(const char*);
    const char* ToHex(char*, unsigned long long) const;
    const char* ToHex(char*) const;
    unsigned long long ToHexPath(char*, unsigned long long) const;
    unsigned long long GetHexPathLength() const;
    void ToDebugString(char*, unsigned long long) const;
    bool operator<(const tact::Key&) const;
    bool operator==(const tact::Key&) const;
    bool operator>(const tact::Key&) const;
    bool operator<=(const tact::Key&) const;
    bool operator>=(const tact::Key&) const;
    bool operator!=(const tact::Key&) const;
};

class tact::KeyMappingTable   // 0x98 bytes
{
    unsigned int m_bucketIndex;                                  // 0x00
    char* const m_fileName;                                      // 0x08
    char* const m_fileNameSeqNumber;                             // 0x10
    bnl::ShmemFile m_shmemFile;                                  // 0x18
    unsigned int m_sequenceNumber;                               // 0x50
    unsigned int m_fileSize;                                     // 0x54
    void* m_fileData;                                            // 0x58
    tact::KeyMappingTable::DiskSectionHeader* m_headerSection;   // 0x60
    tact::KeyMappingTable::DiskSectionHeader* m_sortedSection;   // 0x68
    tact::KeyMappingTable::DiskFileHeader* m_headerData;         // 0x70
    tact::PackedKeyMapping* m_sortedData;                        // 0x78
    tact::KeyMappingTable::DiskUpdateBlock* m_updateData;        // 0x80
    unsigned int m_numSortedRecs;                                // 0x88
    unsigned int m_numUpdateBlocks;                              // 0x8C
    bool m_isWriteProtected;                                     // 0x90
    bool m_isReconstructing;                                     // 0x91
    KeyMappingTable(const char*, unsigned int);
    ~KeyMappingTable();
    const char* GetFileName() const;
    unsigned int GetBucketIndex() const;
    void SetReconstructionFlag(bool);
    bool ReconstructionFlag() const;
    tact::ContainerError Initialize(unsigned long long, unsigned int, unsigned int);
    void SetMaxFileOffset(unsigned long long);
    void Reset();
    tact::ContainerError Bind(unsigned int);
    tact::ContainerError BindReadOnly(unsigned int);
    tact::ContainerError Flush(unsigned int*);
    tact::ContainerError CommitReconstruction(unsigned int*);
    unsigned long long GetMaxFileOffset() const;
    unsigned int GetSegmentBits() const;
    unsigned int GetSpanSizeBytes() const;
    unsigned int GetSpanOffsetBytes() const;
    unsigned int GetKeyBytes() const;
    bool IsValid() const;
    unsigned int GetSequenceNumber() const;
    unsigned int GetNumAllocatedSpans(bool) const;
    bool GetKeyMapping(casFileSpan&, const tact::ContainerKey&) const;
    tact::ContainerError EnumerateKeys(bool(*)(void*, const tact::ContainerKey&, tact::KeyState&), void*, bool);
    tact::ContainerError Update(const tact::ContainerKey&, tact::UpdateType, const casFileSpan*, const tact::KeyState*);
    void GetKeyState(tact::KeyState&, const tact::ContainerKey&);
    static bool MakeFileName(char*, unsigned long long, const char*, unsigned int, unsigned int, bool);
    static unsigned long long FileNameLength(const char*);
    tact::KeyMappingTable& operator=(const tact::KeyMappingTable&);
    tact::ContainerError _Bind(void*, unsigned int);
    tact::ContainerError _Write(_iobuf*);
    int _FindKeySorted(const tact::ContainerKey&) const;
    int _FindKeyRangeBeginSorted(const tact::ContainerKey&) const;
    void _FindKeyRangeSorted(const tact::ContainerKey&, int&, int&) const;
    unsigned int _GetSortedCount() const;
    unsigned int _GetSortedSize() const;
    unsigned int _GetUpdateCount() const;
    bool _HasUpdates() const;
    bool _WriteProtectFile();
    bool _MakeUpdatesWritable();
    static const bnl::ShmemFileParams s_shmemFileParams;
};

struct tact::KeyMappingTable::DiskFileHeader   // 0x10 bytes
{
    tact::Disk16 m_revision;                                     // 0x00
    tact::Disk8 m_bucketIndex;                                   // 0x02
    tact::Disk8 m_flags;                                         // 0x03
    tact::Disk8 m_spanSizeBytes;                                 // 0x04
    tact::Disk8 m_spanOffsetBytes;                               // 0x05
    tact::Disk8 m_keyBytes;                                      // 0x06
    tact::Disk8 m_segmentBits;                                   // 0x07
    tact::Disk64 m_maxFileOffset;                                // 0x08
};

struct tact::KeyMappingTable::DiskSectionHeader   // 0x8 bytes
{
    tact::Disk32 m_size;                                         // 0x00
    tact::Disk32 m_hashLow;                                      // 0x04
};

struct tact::KeyMappingTable::DiskUpdate   // 0x18 bytes
{
    tact::Disk32 hash;                                           // 0x00
    unsigned int _pack4_;                                        // 0x00
    tact::PackedKeyMappingUpdate update;                         // 0x04
};

struct tact::KeyMappingTable::DiskUpdateBlock   // 0x200 bytes
{
    tact::KeyMappingTable::DiskUpdate updates[21];               // 0x00
    unsigned char _pad_[8];                                      // 0x1F8
};

class tact::KeyRef   // 0x10 bytes
{
    const void* m_data;                                          // 0x00
    unsigned long long m_size;                                   // 0x08
    KeyRef(const tact::Key&);
    KeyRef(const void*, unsigned long long);
    KeyRef();
    bool IsNull() const;
    bool operator bool() const;
    bool operator<(const tact::KeyRef&) const;
    bool operator==(const tact::KeyRef&) const;
    bool operator>(const tact::KeyRef&) const;
    bool operator<=(const tact::KeyRef&) const;
    bool operator>=(const tact::KeyRef&) const;
    bool operator!=(const tact::KeyRef&) const;
    tact::Key Get() const;
    const void* GetData() const;
    unsigned long long GetSize() const;
    void ToDebugString(char*, unsigned long long) const;
};

class tact::KeyRing : tact::IKeyService   // 0x28 bytes
{
    blz::vector<tact::EncryptionKey,blz::allocator<tact::EncryptionKey> > m_keys; // 0x08
    tact::IKeyService* m_keyService;                             // 0x20
    KeyRing(const tact::KeyRing&);
    KeyRing();
    virtual ~KeyRing();
    bool Add(tact::EncryptionKey&&);
    bool Add(const tact::Key&, const tact::Key&);
    bool Add(const void*, unsigned long long, const void*, unsigned long long);
    void Clear();
    tact::Error GetKey(const tact::Key&, tact::Key&, tact::QueryContext*);
    virtual unsigned long long GetKey(const void*, unsigned long long, void*, unsigned long long, tact::QueryContext*);
    tact::Key GetKeyId(unsigned long long, const tact::Key&, const tact::Key&) const;
    unsigned long long GetNumKeys() const;
    tact::Error LoadFromBuffer(const void*, unsigned long long);
    void Link(tact::IKeyService*);
    tact::Error Load(blz::basic_istream<char,blz::char_traits<char> >&, const char*, const tact::Key*);
    tact::Error Load(const char*, const tact::Key*);
    tact::Error Write(blz::basic_ostream<char,blz::char_traits<char> >&, const char*);
    tact::Error Write(const char*);
    bool Parse(const char*, unsigned long long, tact::Key&, tact::Key&);
    tact::KeyRing& operator=(const tact::KeyRing&);
};

class tact::KeyState   // 0xA0 bytes
{
    bool m_exists;                                               // 0x00
    casFileSpan m_span;                                          // 0x08
    tact::ResidencySpanClipper m_resSpans;                       // 0x18
    unsigned long long m_updateOffset;                           // 0x98
    KeyState();
    void Reset();
    void Resolve(const tact::ContainerKey&, tact::PackedKeyMapping*, tact::PackedKeyMapping*, const tact::PackedKeyMappingUpdate* const*, const tact::PackedKeyMappingUpdate* const*, unsigned long long);
    bool ResolveWithDeletes(const tact::ContainerKey&, tact::PackedKeyMapping*, tact::PackedKeyMapping*, const tact::PackedKeyMappingUpdate* const*, const tact::PackedKeyMappingUpdate* const*, bool(*)(void*, const tact::ContainerKey&, tact::KeyState&), void*, unsigned long long);
    bool GetExists() const;
    const casFileSpan& GetSpan() const;
    bool IsFullyNonResident();
    bool IsFullyResident();
    tact::ResidencySpanClipper& GetResidencySpans();
    tact::KeyState::UpdateValidity ValidateUpdate(tact::UpdateType, const casFileSpan*);
    unsigned long long GetUpdateOffset() const;
    bool HaveUpdateOffset() const;
    void _ProcessUpdate(tact::UpdateType, const casFileSpan*);
    ~KeyState();
};

enum tact::KeyState::UpdateValidity : int
{
    UV_Legal = 0,
    UV_IllegalKey = -1,
    UV_IllegalData = -2,
    UV_Redundant = -3,
};

class tact::LZ4   // 0x1 bytes
{

};

class tact::LZ4Decode : tact::LZ4   // 0x30158 bytes
{
    unsigned long long m_size;                                   // 0x00
    unsigned long long m_offset;                                 // 0x08
    unsigned long long m_blockSize;                              // 0x10
    unsigned char m_input[65809];                                // 0x18
    unsigned long long m_inputSize;                              // 0x10130
    unsigned char m_output[65536][2];                            // 0x10138
    unsigned long long m_outputSize[2];                          // 0x30138
    unsigned int m_outputBufferIndex;                            // 0x30148
    blz::unique_ptr<LZ4_streamDecode_t,tact::LZ4Decode::Deleter> m_lz4; // 0x30150
    LZ4Decode(tact::LZ4Decode&&);
    LZ4Decode();
    tact::Error Process(const void*, unsigned long long&, void*, unsigned long long&, bool);
    bool IsComplete() const;
    ~LZ4Decode();
    tact::LZ4Decode& operator=(tact::LZ4Decode&&);
};

struct tact::LZ4Decode::Deleter   // 0x1 bytes
{
    void operator()(LZ4_streamDecode_t*) const;
};

class tact::LZ4Encode : tact::LZ4   // 0x20148 bytes
{
    unsigned long long m_size;                                   // 0x00
    unsigned long long m_offset;                                 // 0x08
    unsigned long long m_blockSize;                              // 0x10
    unsigned char m_input[65536];                                // 0x18
    unsigned long long m_inputSize;                              // 0x10018
    unsigned char m_output[65809];                               // 0x10020
    unsigned long long m_outputSize;                             // 0x20138
    blz::unique_ptr<LZ4_streamHC_t,tact::LZ4Encode::Deleter> m_lz4; // 0x20140
    LZ4Encode(tact::LZ4Encode&&);
    LZ4Encode(unsigned long long, unsigned int, unsigned long long);
    tact::Error Process(const void*, unsigned long long&, void*, unsigned long long&);
    bool IsComplete() const;
    ~LZ4Encode();
    tact::LZ4Encode& operator=(tact::LZ4Encode&&);
};

struct tact::LZ4Encode::Deleter   // 0x1 bytes
{
    void operator()(LZ4_streamHC_t*) const;
};

class tact::LocalPathNormalizer   // 0x38 bytes
{
    HINSTANCE__* m_hinstMPRLib;                                  // 0x00
    HINSTANCE__* m_hinstNETAPI32Lib;                             // 0x08
    HINSTANCE__* m_hinstSHLWAPILib;                              // 0x10
    unsigned long(*)(const wchar_t*, unsigned long, void*, unsigned long*) m_pWNetGetUniversalNameW; // 0x18
    unsigned long(*)(wchar_t*, wchar_t*, unsigned long, unsigned char**) m_pNetShareGetInfo; // 0x20
    unsigned long(*)(void*) m_pNetApiBufferFree;                 // 0x28
    int(*)(const wchar_t*) m_pPathIsUNCW;                        // 0x30
    LocalPathNormalizer();
    ~LocalPathNormalizer();
    bool ConvertToLocalPath_UTF8(const char*, char*, unsigned long long);
    bool _ConvertLocalPathToUNC(const wchar_t*, wchar_t*, unsigned long long);
    bool _ConvertUNCToLocalPath(const wchar_t*, wchar_t*, unsigned long long);
    bool _IsSameDirectory(const wchar_t*, const wchar_t*);
};

class tact::MemoryFile : tact::IFile   // 0x30 bytes
{
    void* m_buffer;                                              // 0x10
    unsigned long long m_size;                                   // 0x18
    unsigned long long m_position;                               // 0x20
    bool m_readOnly;                                             // 0x28
    bool m_fixedSize;                                            // 0x29
    bool m_ownBuffer;                                            // 0x2A
    MemoryFile(const void*, unsigned long long, tact::MemoryFile::ReadOnlyTag);
    MemoryFile(void*, unsigned long long, tact::MemoryFile::ReadWriteTag);
    MemoryFile();
    MemoryFile(const tact::MemoryFile&);
    tact::MemoryFile& operator=(const tact::MemoryFile&);
    static void* operator new(unsigned long long);
    static void operator delete(void*, unsigned long long);
    virtual ~MemoryFile();
    virtual bool IsReadable() const;
    virtual bool IsWritable() const;
    virtual bool IsSeekable() const;
    virtual bool IsResident(const tact::FileSpan&, tact::Error*) const;
    virtual tact::Error Read(void*, unsigned long long&);
    virtual tact::Error Write(const void*, unsigned long long);
    virtual unsigned long long Tell() const;
    virtual tact::Error Seek(long long&, unsigned int);
    virtual tact::Error GetInfo(tact::FileInfo&);
    virtual tact::Error Flush();
    virtual tact::Error Close();
    const void* GetBuffer() const;
    unsigned long long GetSize() const;
    static tact::MemoryFile::ReadWriteTag ReadWrite;
    static tact::MemoryFile::ReadOnlyTag ReadOnly;
};

struct tact::MemoryFile::ReadOnlyTag   // 0x1 bytes
{

};

struct tact::MemoryFile::ReadWriteTag   // 0x1 bytes
{

};

class tact::MemoryFileTree : tact::IFileTree   // 0x10 bytes
{
    MemoryFileTree();
    virtual tact::Error Open(blz::intrusive_ptr<tact::IFile>&, const char*, unsigned int);
    virtual ~MemoryFileTree();
};

class tact::MemoryHandler : tact::IResidentHandler   // 0x68 bytes
{
    bool m_disableResidency;                                     // 0x10
    blz::map<tact::Key,tact::MemoryHandler::MemoryFile,blz::less<tact::Key>,blz::allocator<blz::pair<tact::Key const ,tact::MemoryHandler::MemoryFile> > > m_files; // 0x18
    blz::mutex m_mutex;                                          // 0x38
    blz::chrono::duration<__int64,blz::ratio<1,1000000> > m_queryDelay; // 0x40
    unsigned long long m_keySize;                                // 0x48
    unsigned int m_injectErrorActions;                           // 0x50
    unsigned long long m_injectErrorCount;                       // 0x58
    bool m_injectErrorPersistent;                                // 0x60
    tact::Error m_injectError;                                   // 0x64
    MemoryHandler();
    MemoryHandler(const tact::MemoryHandler&);
    tact::MemoryHandler& operator=(const tact::MemoryHandler&);
    virtual ~MemoryHandler();
    static blz::intrusive_ptr<tact::MemoryHandler> Create(const tact::MemoryHandlerParams&, tact::Error*);
    virtual tact::QueryResult Execute(const tact::QueryParams&);
    tact::Error QueryResidency(const tact::Key&, const tact::QuerySpan&, bool, tact::QuerySpan*, unsigned long long, unsigned long long&, const blz::unique_lock<blz::mutex>&);
    virtual tact::Error QueryResidency(const tact::Key&, const tact::QuerySpan&, bool, tact::QuerySpan*, unsigned long long, unsigned long long&);
    tact::Error StatResidency(const tact::Key&, tact::ResidencyInfo&, unsigned int, const blz::unique_lock<blz::mutex>&);
    virtual tact::Error StatResidency(const tact::Key&, tact::ResidencyInfo&, unsigned int);
    virtual tact::Error StatResidency(const tact::Key*, tact::ResidencyInfo*, unsigned long long, unsigned int);
    const unsigned char* GetData(const tact::Key&) const;
    unsigned char* GetData(const tact::Key&);
    unsigned long long GetSize(const tact::Key&) const;
    bool Exists(const tact::Key&) const;
    unsigned char* GetResidency(const tact::Key&);
    bool MakeResident(const tact::Key&);
    bool MakeNonResident(const tact::Key&);
    bool Delete(const tact::Key&);
    void Add(const tact::Key&, const void*, unsigned long long);
    void DisableResidency();
    void SetQueryDelayMicroseconds(unsigned int);
    void InjectError(unsigned int, tact::Error, bool, unsigned int);
    tact::Error SaveToHandler(tact::IQueryHandler*) const;
    unsigned long long GetItemCount() const;
    void Clear();
    tact::Key TruncateKey(const tact::Key&) const;
    tact::Error InjectedError(unsigned int);
};

struct tact::MemoryHandler::MemoryFile   // 0x18 bytes
{
    blz::unique_ptr<unsigned char  data[0],blz::default_delete<unsigned char [0]> >; // 0x00
    blz::unique_ptr<unsigned char  residency[0],blz::default_delete<unsigned char [0]> >; // 0x08
    unsigned long long size;                                     // 0x10
    MemoryFile(unsigned long long);
    MemoryFile(tact::MemoryHandler::MemoryFile&&);
    MemoryFile();
    ~MemoryFile();
    tact::MemoryHandler::MemoryFile& operator=(tact::MemoryHandler::MemoryFile&&);
    tact::Error QueryResidency(const tact::QuerySpan&, bool, tact::QuerySpan*, unsigned long long, unsigned long long&, const blz::unique_lock<blz::mutex>&) const;
};

struct tact::MemoryHandlerParams   // 0x18 bytes
{
    bool disableResidency;                                       // 0x00
    blz::chrono::duration<__int64,blz::ratio<1,1000000> > queryDelay; // 0x08
    unsigned long long keySize;                                  // 0x10
    MemoryHandlerParams();
};

// one of 2 instances
class tact::Module<tact::ModuleContainer>   // 0x8 bytes
{
    Module(const tact::Module<tact::ModuleContainer>&);
    Module(const char*);
    virtual ~Module();   // slot 0
    static const tact::ModuleContainer* Instance();
    static void Register(tact::ModuleContainer*);
    tact::Module<tact::ModuleContainer>& operator=(const tact::Module<tact::ModuleContainer>&);
    static bnl::Static<blz::unique_ptr<tact::ModuleContainer,blz::default_delete<tact::ModuleContainer> > > s_instance;
};

class tact::ModuleContainer : tact::Module<tact::ModuleContainer>   // 0x8 bytes
{
    ModuleContainer(tact::ModuleContainer&&);
    ModuleContainer(const tact::ModuleContainer&);
    ModuleContainer(const char*);
    virtual tact::Error CreateStorageComponent(tact::StorageComponent&, const tact::StorageComponentParams&) const = 0;   // slot 1
    virtual tact::Error CreateContainerHandler(blz::intrusive_ptr<tact::IResidentHandler>&, const tact::ContainerHandlerParams&) const = 0;   // slot 2
    virtual tact::Error CreateAccessComponent(tact::AccessComponent&, const tact::AccessComponentParams&) const = 0;   // slot 3
    virtual tact::ErrorEventRepairAction GetRepairAction(const char*) const = 0;   // slot 4
    virtual tact::Error ClearRepairMarker(const char*) const = 0;   // slot 5
    virtual tact::Error FlushContainer(const tact::StorageComponent&) const = 0;   // slot 6
    virtual tact::Error PrePatch(const tact::PrePatchParams&) const = 0;   // slot 7
    virtual ~ModuleContainer();
    tact::ModuleContainer& operator=(tact::ModuleContainer&&);
    tact::ModuleContainer& operator=(const tact::ModuleContainer&);
};

class tact::ModuleStreaming : tact::Module<tact::ModuleStreaming>   // 0x8 bytes
{
    ModuleStreaming(tact::ModuleStreaming&&);
    ModuleStreaming(const tact::ModuleStreaming&);
    ModuleStreaming(const char*);
    virtual tact::Error CreateDownloadComponent(tact::DownloadComponent&, const tact::DownloadComponentParams&) const = 0;   // slot 1
    virtual tact::Error CreateArchiveComponent(tact::ArchiveComponent&, const tact::ArchiveComponentParams&) const = 0;   // slot 2
    virtual tact::Error CreateStreamingComponent(tact::StreamingComponent&, const tact::StreamingComponentParams&) const = 0;   // slot 3
    virtual tact::Error CreateConfigStreamingHandler(tact::StreamingComponent&, const tact::StreamingComponentParams&) const = 0;   // slot 4
    virtual tact::Error GetAsyncStreamerProgress(tact::AsyncSubsystem*, tact::AsyncStreamerDownloadProgress&, const tact::AsyncToken&) const = 0;   // slot 5
    virtual tact::Error InitDownload(const tact::DownloadComponent&, const tact::Key&, unsigned long long, tact::InitializationState, tact::InitializationListener*, tact::IQueryHandler*, const char*) const = 0;   // slot 6
    virtual void StopDownloader(const blz::shared_ptr<bnl::Downloader>&) const = 0;   // slot 7
    virtual ~ModuleStreaming();
    tact::ModuleStreaming& operator=(tact::ModuleStreaming&&);
    tact::ModuleStreaming& operator=(const tact::ModuleStreaming&);
};

class tact::MultiProcessIndex : tact::ContainerBaseIndex   // 0x230 bytes
{
    blz::thread::id m_writerThreadId;                            // 0x90
    unsigned int m_writerThreadCount;                            // 0x98
    tact::MultiProcessIndex::Mutex m_readerMutex[16];            // 0xA0
    bnl::ShmemFile m_shmemFile;                                  // 0x1A0
    bnl::MutexLock m_writerLock;                                 // 0x1D8
    tact::ContainerError(*)(void*, unsigned int, unsigned int, unsigned char) m_segmentInitCallback; // 0x210
    void* m_segmentInitContext;                                  // 0x218
    unsigned int m_segmentSize;                                  // 0x220
    bool m_adminMode;                                            // 0x224
    unsigned int m_segmentHeaderSize;                            // 0x228
    MultiProcessIndex(const char*);
    MultiProcessIndex(const tact::MultiProcessIndex&);
    tact::MultiProcessIndex& operator=(const tact::MultiProcessIndex&);
    virtual ~MultiProcessIndex();
    static tact::ContainerCreateError IsPathSupported(const char*);
    static tact::ContainerCreateError Create(tact::ContainerIndex*&, const char*, unsigned int, unsigned long long, unsigned int, unsigned int);
    virtual tact::ContainerError SetMaximumFileOffset(unsigned long long);
    tact::ContainerCreateError Initialize(unsigned int, unsigned long long, unsigned int, unsigned int);
    tact::ContainerCreateError CreateIndexDir(unsigned int);
    unsigned int CheckIndexDir(unsigned int);
    tact::ContainerCreateError GetSequenceNumbers(unsigned int*, unsigned int*, bool, bool, bool&);
    bool SkipCorruptSeqNum(const unsigned int, unsigned int*, unsigned int*);
    tact::ContainerCreateError BindIndexes(unsigned int, unsigned long long, unsigned int);
    tact::ContainerCreateError BindSharedMemory();
    static void InitSharedMemory(void*, void*, unsigned int);
    tact::ContainerCreateError CreateWriterLock();
    void UpdateSharedMemory();
    tact::ContainerCreateError InitFreeSpaceTable();
    tact::ContainerError AcquireWriterLock();
    void ReleaseWriterLock();
    tact::FreeSpaceTable* GetFreeSpaceTable();
    tact::ContainerError UpdateMappingTable(unsigned int, const tact::ContainerKey&, tact::UpdateType, const casFileSpan*, const tact::KeyState*);
    tact::ContainerError FetchMappingTable(unsigned int);
    void UpdateSequenceNumber(unsigned int, unsigned int);
    virtual tact::ContainerError GetIndexInfo(tact::ContainerIndexInfo&);
    virtual tact::ContainerError DeleteKeys(unsigned int, unsigned int, const void**, tact::ContainerKeyDeleteMode, const blz::function<void __cdecl(tact::ContainerKey const &,casFileSpan const &)>&, unsigned char);
    virtual tact::ContainerError Flush();
    virtual tact::ContainerError AllocateKeyMapping(casFileSpan&, const tact::ContainerKey&, unsigned int, const blz::function<bool __cdecl(tact::ContainerKey const &,casFileSpan &)>&, unsigned char);
    virtual tact::ContainerError AllocateSegmentHeaders(tact::ContainerKey*, const tact::ContainerKey&, unsigned int, unsigned char, unsigned char);
    virtual tact::ContainerError ReconstructKeyMapping(const tact::ContainerKey&, const casFileSpan&, bool, unsigned char);
    virtual tact::ContainerError CommitReconstruction();
    virtual tact::ContainerError UpdateResidency(const tact::ContainerKey&, const casFileSpan&, bool, unsigned char);
    virtual tact::ContainerError CheckResidency(const tact::ContainerKey&, const casFileSpan&, unsigned char);
    virtual tact::ContainerError QueryResidency(const tact::ContainerKey&, const casFileSpan&, bool, casFileSpan*, unsigned int, unsigned int&, unsigned char);
    virtual bool GetKeyMapping(casFileSpan&, const tact::ContainerKey&, unsigned char);
    virtual bool GetAllocatedSpans(tact::ContainerKey*, casFileSpan*, unsigned int&);
    virtual bool StatKeys(const void**, unsigned int, unsigned int, casResidencyInfo*, unsigned int, unsigned int);
    virtual void SetSegmentInitCallback(tact::ContainerError(*)(void*, unsigned int, unsigned int, unsigned char), void*);
    static tact::MultiProcessIndex::SharedMemoryHeaderBase* AllocateSharedMemoryHeader(unsigned int, const char* const);
    tact::MultiProcessIndex::SharedMemoryHeader_1* GetSharedMemoryHeader_1();
    tact::MultiProcessIndex::SharedMemoryHeader_2* GetSharedMemoryHeader_2();
    bool HaveWriterLock() const;
    static const bnl::ShmemFileParams s_shmemFileParams;
};

class tact::MultiProcessIndex::Mutex : blz::mutex   // 0x10 bytes
{
    blz::thread::id m_ownerId;                                   // 0x08
    Mutex();
    void lock();
    void unlock();
    bool owns_lock() const;
    ~Mutex();
};

struct tact::MultiProcessIndex::SharedMemoryHeaderBase   // 0x8 bytes
{
    unsigned int protocolVersion;                                // 0x00
    unsigned int headerSize;                                     // 0x04
    void Initialize(unsigned int);
    bool IsCompatible(const tact::MultiProcessIndex::SharedMemoryHeaderBase&) const;
};

struct tact::MultiProcessIndex::SharedMemoryHeader_1 : tact::MultiProcessIndex::SharedMemoryHeaderBase   // 0x150 bytes
{
    char lockName[256];                                          // 0x08
    unsigned int freeSpaceTableSize;                             // 0x108
    unsigned int freeSpaceTableOffset;                           // 0x10C
    unsigned int sequenceNumbers[16];                            // 0x110
    void Initialize(unsigned int, const char* const);
    bool IsCompatible(const tact::MultiProcessIndex::SharedMemoryHeader_1&) const;
};

struct tact::MultiProcessIndex::SharedMemoryHeader_2 : tact::MultiProcessIndex::SharedMemoryHeader_1   // 0x154 bytes
{
    unsigned int flags;                                          // 0x150
    void Initialize(unsigned int, const char* const);
    bool IsCompatible(const tact::MultiProcessIndex::SharedMemoryHeader_2&) const;
};

class tact::PackedFileSpan   // 0x9 bytes
{
    tact::PackedUInt<5,1> m_offset;                              // 0x00
    tact::PackedUInt<4,0> m_size;                                // 0x05
};

class tact::PackedKeyMapping   // 0x12 bytes
{
    tact::ContainerKey m_key;                                    // 0x00
    tact::PackedFileSpan m_span;                                 // 0x09
    bool operator<(const tact::PackedKeyMapping&) const;
    bool operator==(const tact::PackedKeyMapping&) const;
    bool operator>(const tact::PackedKeyMapping&) const;
};

class tact::PackedKeyMappingUpdate   // 0x13 bytes
{
    tact::ContainerKey m_key;                                    // 0x00
    tact::PackedUInt<5,1> m_offset;                              // 0x09
    tact::Disk32 m_size;                                         // 0x0E
    unsigned char m_type;                                        // 0x12
    bool operator<(const tact::PackedKeyMappingUpdate&) const;
    bool operator==(const tact::PackedKeyMappingUpdate&) const;
    bool operator>(const tact::PackedKeyMappingUpdate&) const;
};

// one of 2 instances
class tact::PackedUInt<4,0>   // 0x4 bytes
{
    unsigned char m_offset[4];                                   // 0x00
    int compare(const tact::PackedUInt<4,0>&) const;
    bool operator==(const tact::PackedUInt<4,0>&) const;
    bool operator<(const tact::PackedUInt<4,0>&) const;
    bool operator<=(const tact::PackedUInt<4,0>&) const;
    bool operator>=(const tact::PackedUInt<4,0>&) const;
    bool operator>(const tact::PackedUInt<4,0>&) const;
    bool operator!=(const tact::PackedUInt<4,0>&) const;
    unsigned long long operator unsigned __int64() const;
    static bool IsInRange(unsigned long long);
};

class tact::PatchBaseEnumerator   // 0x8 bytes
{
    virtual ~PatchBaseEnumerator();   // slot 0
    virtual bool Evaluate(const tact::Key&, const tact::Key&, unsigned int) = 0;   // slot 1
    PatchBaseEnumerator(const tact::PatchBaseEnumerator&);
    PatchBaseEnumerator();
    tact::PatchBaseEnumerator& operator=(const tact::PatchBaseEnumerator&);
};

class tact::PatchConfig   // 0x28 bytes
{
    tact::Key m_patchManifestKey;                                // 0x00
    blz::unique_ptr<tact::PatchConfigEntry  m_entries[0],blz::default_delete<tact::PatchConfigEntry [0]> >; // 0x18
    unsigned long long m_numEntries;                             // 0x20
    PatchConfig(tact::PatchConfig&&);
    PatchConfig();
    bool Parse(const char*, unsigned long long, const tact::Key&);
    const tact::PatchConfigEntry* GetEntries() const;
    unsigned long long GetNumEntries() const;
    const tact::Key& GetPatchManifestKey() const;
    void swap(tact::PatchConfig&);
    ~PatchConfig();
    tact::PatchConfig& operator=(tact::PatchConfig&&);
};

struct tact::PatchConfigEntry   // 0x68 bytes
{
    char m_typeKeyword[16];                                      // 0x00
    tact::Key m_targetCKey;                                      // 0x10
    unsigned long long m_targetCSize;                            // 0x28
    tact::Key m_targetEKey;                                      // 0x30
    unsigned long long m_targetESize;                            // 0x48
    blz::unique_ptr<char  m_targetESpec[0],blz::default_delete<char [0]> >; // 0x50
    blz::unique_ptr<tact::PatchConfigEntryRecord  m_records[0],blz::default_delete<tact::PatchConfigEntryRecord [0]> >; // 0x58
    unsigned long long m_numRecords;                             // 0x60
    PatchConfigEntry(const tact::PatchConfigEntry&);
    PatchConfigEntry();
    tact::PatchConfigEntry& operator=(const tact::PatchConfigEntry&);
    ~PatchConfigEntry();
};

struct tact::PatchConfigEntryRecord   // 0x40 bytes
{
    tact::Key m_baseFileEKey;                                    // 0x00
    unsigned long long m_baseFileCSize;                          // 0x18
    tact::Key m_patchKey;                                        // 0x20
    unsigned long long m_patchSize;                              // 0x38
    PatchConfigEntryRecord();
};

class tact::PatchEntryEnumerator   // 0x8 bytes
{
    virtual ~PatchEntryEnumerator();   // slot 0
    virtual bool Evaluate(const tact::Key&, unsigned long long, const tact::Key&, const tact::Key&, unsigned long long, unsigned int) = 0;   // slot 1
    PatchEntryEnumerator(const tact::PatchEntryEnumerator&);
    PatchEntryEnumerator();
    tact::PatchEntryEnumerator& operator=(const tact::PatchEntryEnumerator&);
};

class tact::PatchHandler : tact::IPatchHandler   // 0xE8 bytes
{
    blz::intrusive_ptr<tact::IQueryHandler> m_encodingHandler;   // 0x10
    blz::intrusive_ptr<tact::IQueryHandler> m_streamingHandler;  // 0x18
    blz::intrusive_ptr<tact::IQueryHandler> m_patchStreamingHandler; // 0x20
    const tact::ClientPatchManifest* m_manifest;                 // 0x28
    tact::AsyncControl* m_asyncControl;                          // 0x30
    tact::PatchHandlerReporter* m_reporter;                      // 0x38
    tact::PatchHandler::FixedPatchEntry m_fixedPatchEntries[1];  // 0x40
    unsigned long long m_numFixedPatchEntries;                   // 0xA8
    blz::atomic<unsigned __int64> m_patchStreamBufferMax;        // 0xB0
    blz::atomic<unsigned __int64> m_baseFileBufferMax;           // 0xB8
    blz::mutex bsPatchMutex;                                     // 0xC0
    blz::map<blz::string,blz::unique_ptr<tact::BSPatchErrorStatus,blz::default_delete<tact::BSPatchErrorStatus> >,blz::less<blz::string >,blz::allocator<blz::pair<blz::string const ,blz::unique_ptr<tact::BSPatchErrorStatus,blz::default_delete<tact::BSPatchErrorStatus> > > > > m_bsPatchErrors; // 0xC8
    static blz::intrusive_ptr<tact::PatchHandler> Create(const tact::PatchHandlerParams&, tact::Error*);
    virtual ~PatchHandler();
    virtual tact::QueryResult Execute(const tact::QueryParams&);
    virtual bool FindPatch(const tact::Key&, unsigned long long*, tact::Key&, unsigned long long*, tact::Key&, unsigned long long*, unsigned int*);
    bool AddFixedEntry(const tact::Key&, unsigned long long, const tact::Key&, unsigned long long, const tact::Key&, unsigned long long, unsigned int);
    virtual void SetPatchStreamBufferMax(unsigned long long);
    virtual void SetBaseFileBufferMax(unsigned long long);
    virtual void ForEachPatchBase(tact::PatchBaseEnumerator*) const;
    virtual void ForEachPatchEntry(tact::PatchEntryEnumerator*) const;
    PatchHandler(const blz::intrusive_ptr<tact::IQueryHandler>&, const blz::intrusive_ptr<tact::IQueryHandler>&, const blz::intrusive_ptr<tact::IQueryHandler>&, const tact::ClientPatchManifest*, tact::AsyncControl*);
    void SetReporter(tact::PatchHandlerReporter*);
    static const unsigned long long c_maxFixedPatchEntries;
};

struct tact::PatchHandler::FixedPatchEntry   // 0x68 bytes
{
    tact::Key m_cKey;                                            // 0x00
    unsigned long long m_cSize;                                  // 0x18
    tact::Key m_oKey;                                            // 0x20
    unsigned long long m_oSize;                                  // 0x38
    tact::Key m_pKey;                                            // 0x40
    unsigned long long m_pSize;                                  // 0x58
    unsigned int m_age;                                          // 0x60
    FixedPatchEntry();
};

struct tact::PatchHandlerParams   // 0x38 bytes
{
    blz::intrusive_ptr<tact::IQueryHandler> encodingHandler;     // 0x00
    blz::intrusive_ptr<tact::IQueryHandler> streamingHandler;    // 0x08
    blz::intrusive_ptr<tact::IQueryHandler> patchStreamingHandler; // 0x10
    const tact::ClientPatchManifest* patchManifest;              // 0x18
    tact::AsyncControl* asyncControl;                            // 0x20
    tact::PatchHandlerReporter* reporter;                        // 0x28
    unsigned long long patchFileBufferMaxSize;                   // 0x30
    PatchHandlerParams(tact::PatchHandlerParams&&);
    PatchHandlerParams(const tact::PatchHandlerParams&);
    PatchHandlerParams();
    ~PatchHandlerParams();
    tact::PatchHandlerParams& operator=(tact::PatchHandlerParams&&);
    tact::PatchHandlerParams& operator=(const tact::PatchHandlerParams&);
};

class tact::PatchHandlerReporter   // 0x8 bytes
{
    virtual void Forward(const tact::Key&);   // slot 0
    virtual void Fail(const tact::Key&, const char*);   // slot 1
    virtual void Error(const tact::Key&, const char*);   // slot 2
    virtual void Patch(const tact::Key&, const tact::Key&, const tact::Key&, unsigned int);   // slot 3
    PatchHandlerReporter(tact::PatchHandlerReporter&&);
    PatchHandlerReporter(const tact::PatchHandlerReporter&);
    PatchHandlerReporter();
    tact::PatchHandlerReporter& operator=(tact::PatchHandlerReporter&&);
    tact::PatchHandlerReporter& operator=(const tact::PatchHandlerReporter&);
};

class tact::PatchStorageHandler : tact::IResidentHandler   // 0x20 bytes
{
    blz::unique_ptr<tact::PatchStorageHandler::PatchStorageCache,blz::default_delete<tact::PatchStorageHandler::PatchStorageCache> > m_microFileCache; // 0x10
    blz::intrusive_ptr<tact::IResidentHandler> m_storageHandler; // 0x18
    static blz::intrusive_ptr<tact::PatchStorageHandler> Create(const tact::PatchStorageHandlerParams&, tact::Error*);
    virtual ~PatchStorageHandler();
    virtual tact::QueryResult Execute(const tact::QueryParams&);
    virtual tact::Error QueryResidency(const tact::Key&, const tact::QuerySpan&, bool, tact::QuerySpan*, unsigned long long, unsigned long long&);
    virtual tact::Error StatResidency(const tact::Key&, tact::ResidencyInfo&, unsigned int);
    virtual tact::Error StatResidency(const tact::Key*, tact::ResidencyInfo*, unsigned long long, unsigned int);
    PatchStorageHandler(blz::unique_ptr<tact::PatchStorageHandler::PatchStorageCache,blz::default_delete<tact::PatchStorageHandler::PatchStorageCache> >&&, const blz::intrusive_ptr<tact::IResidentHandler>&);
};

class tact::PatchStorageHandler::PatchStorageCache   // 0x20 bytes
{
    blz::unique_ptr<unsigned char  m_cache[0],blz::default_delete<unsigned char [0]> >; // 0x00
    unsigned char* m_unused;                                     // 0x08
    unsigned char* m_endCache;                                   // 0x10
    blz::mutex m_mutex;                                          // 0x18
    PatchStorageCache();
    tact::QueryResult Execute(const tact::QueryParams&);
    void _Flush();
    tact::PatchStorageHandler::PatchStorageCache::MicroPatchRecord* _Find(unsigned int);
    tact::PatchStorageHandler::PatchStorageCache::MicroPatchRecord* _Add(unsigned int, unsigned int);
    ~PatchStorageCache();
};

struct tact::PatchStorageHandler::PatchStorageCache::MicroPatchRecord   // 0x8 bytes
{
    unsigned int key32;                                          // 0x00
    unsigned int fileSize;                                       // 0x04
    tact::PatchStorageHandler::PatchStorageCache::MicroPatchRecord* Next();
};

struct tact::PatchStorageHandlerParams   // 0x8 bytes
{
    blz::intrusive_ptr<tact::IResidentHandler> storageHandler;   // 0x00
    PatchStorageHandlerParams(tact::PatchStorageHandlerParams&&);
    PatchStorageHandlerParams(const tact::PatchStorageHandlerParams&);
    PatchStorageHandlerParams();
    ~PatchStorageHandlerParams();
    tact::PatchStorageHandlerParams& operator=(tact::PatchStorageHandlerParams&&);
    tact::PatchStorageHandlerParams& operator=(const tact::PatchStorageHandlerParams&);
};

class tact::Path   // 0x78 bytes
{
    blz::array<tact::Path::Component,8> m_fixedComponents;       // 0x00
    blz::unique_ptr<tact::Path::Component  m_dynamicComponents[0],blz::default_delete<tact::Path::Component [0]> >; // 0x20
    blz::array<unsigned char,64> m_fixedBuffer;                  // 0x28
    blz::unique_ptr<unsigned char  m_dynamicBuffer[0],blz::default_delete<unsigned char [0]> >; // 0x68
    unsigned short m_numComponents;                              // 0x70
    unsigned short m_bufferSize;                                 // 0x72
    Path(const tact::Path&, const tact::PathFragment&);
    Path(const tact::Path&, unsigned long long, unsigned long long);
    Path(const tact::PathComponent&);
    Path(const blz::string&);
    Path(const char*);
    Path(const blz::basic_string_view<char,blz::char_traits<char> >);
    Path(tact::Path&&);
    Path(const tact::Path&);
    Path();
    tact::Path& operator=(const tact::PathComponent&);
    tact::Path& operator=(tact::Path&&);
    tact::Path& operator=(const tact::Path&);
    tact::Path& operator=(const blz::string&);
    tact::Path& operator=(const blz::basic_string_view<char,blz::char_traits<char> >);
    tact::Path& operator=(const char*);
    bool operator<(const tact::Path&) const;
    bool operator==(const tact::Path&) const;
    bool operator>(const tact::Path&) const;
    bool operator<=(const tact::Path&) const;
    bool operator>=(const tact::Path&) const;
    bool operator!=(const tact::Path&) const;
    tact::Path operator/(const char*) const;
    tact::Path operator/(const blz::basic_string_view<char,blz::char_traits<char> >) const;
    tact::Path operator/(tact::Path&&) const;
    tact::Path operator/(const tact::Path&) const;
    tact::Path& operator/=(const char*);
    tact::Path& operator/=(const blz::basic_string_view<char,blz::char_traits<char> >);
    tact::Path& operator/=(tact::Path&&);
    tact::Path& operator/=(const tact::Path&);
    tact::Path operator+(const char*) const;
    tact::Path operator+(const blz::basic_string_view<char,blz::char_traits<char> >) const;
    tact::Path operator+(tact::Path&&) const;
    tact::Path operator+(const tact::Path&) const;
    tact::Path& operator+=(const char*);
    tact::Path& operator+=(const blz::basic_string_view<char,blz::char_traits<char> >);
    tact::Path& operator+=(tact::Path&&);
    tact::Path& operator+=(const tact::Path&);
    bool IsValid(const tact::PathFragment&) const;
    bool IsValid() const;
    bool IsEmpty() const;
    blz::basic_ostream<char,blz::char_traits<char> >& ToString(blz::basic_ostream<char,blz::char_traits<char> >&) const;
    blz::string ToString() const;
    unsigned long long ToString(char*, unsigned long long) const;
    void ToDebugString(char*, unsigned long long) const;
    unsigned long long StringLength() const;
    unsigned long long GetLength() const;
    tact::PathComponent Get(unsigned long long) const;
    tact::PathComponent operator[](unsigned long long) const;
    tact::PathSeparator GetSeparator(unsigned long long) const;
    unsigned long long GetComponentLength(unsigned long long) const;
    void Clear();
    bool IsPrefix(const tact::Path&) const;
    tact::Path Prefix(int) const;
    tact::Path Suffix(int) const;
    static tact::Path Invalid();
    static char SeparatorChar(tact::PathSeparator);
    tact::Path SplitFirst(tact::PathSeparator);
    tact::Path SplitLast(tact::PathSeparator);
    bool CanSplit(tact::PathSeparator) const;
    void Normalize();
    bool IsNormalized() const;
    void NormalizeSeparators(tact::PathSeparator);
    tact::PathFragment SuffixFragment(const tact::PathFragment&) const;
    tact::PathFragment AsFragment() const;
    tact::PathFragment MaxCommonFragment(const tact::Path&, const tact::PathFragment&) const;
    unsigned long long MatchComponent(unsigned long long, unsigned long long, const void*, unsigned long long) const;
    tact::Path& Append(const tact::Path&, tact::PathFragment&);
    bool Strip(const tact::PathFragment&);
    void ToLower();
    bool IsLower() const;
    void Init(blz::basic_string_view<char,blz::char_traits<char> >);
    void Init(const char*, unsigned long long);
    unsigned char* Buffer();
    const unsigned char* Buffer() const;
    tact::Path::Component* Components();
    const tact::Path::Component* Components() const;
    ~Path();
};

struct tact::Path::Component   // 0x4 bytes
{
    unsigned short offset;                                       // 0x00
    unsigned char length;                                        // 0x02
    tact::PathSeparator separator;                               // 0x03
    Component(unsigned long long, unsigned long long, tact::PathSeparator);
    Component();
};

class tact::PathComponent   // 0x90 bytes
{
    char m_component[128];                                       // 0x00
    unsigned long long m_componentLength;                        // 0x80
    tact::PathSeparator m_separator;                             // 0x88
    PathComponent(const char*, tact::PathSeparator);
    PathComponent(const void*, unsigned long long, tact::PathSeparator);
    PathComponent();
    const void* Get() const;
    unsigned long long GetLength() const;
    tact::PathSeparator GetSeparator() const;
    blz::basic_ostream<char,blz::char_traits<char> >& ToString(blz::basic_ostream<char,blz::char_traits<char> >&) const;
};

struct tact::PathFragment   // 0x20 bytes
{
    unsigned long long firstComponent;                           // 0x00
    unsigned long long byteOffset;                               // 0x08
    unsigned long long lastComponent;                            // 0x10
    unsigned long long byteLength;                               // 0x18
    PathFragment(unsigned long long, unsigned long long, unsigned long long, unsigned long long);
    PathFragment();
    tact::PathFragment& Intersect(const tact::PathFragment&);
    bool IsValid(const tact::Path&) const;
    bool IsValid() const;
    bool IsEmpty() const;
    bool IsNull() const;
    blz::basic_ostream<char,blz::char_traits<char> >& ToString(blz::basic_ostream<char,blz::char_traits<char> >&) const;
    bool operator==(const tact::PathFragment&) const;
    bool operator!=(const tact::PathFragment&) const;
};

enum tact::PathSeparator : unsigned char
{
    SEP_NONE = 0,
    SEP_DIR = 1,
    SEP_GROUP = 2,
};

struct tact::PrePatchParams   // 0x50 bytes
{
    bool prePatchEncodingTable;                                  // 0x00
    bool prePatchDownloadManifest;                               // 0x01
    bool prePatchInstallManifest;                                // 0x02
    const tact::PatchConfig* patchConfig;                        // 0x08
    const tact::BuildConfig* buildConfig;                        // 0x10
    const tact::StreamingComponent* streamingComponent;          // 0x18
    const tact::StorageComponent* storageComponent;              // 0x20
    const tact::DownloadComponent* downloadComponent;            // 0x28
    tact::InitializationListener* initListener;                  // 0x30
    tact::IKeyService* keyService;                               // 0x38
    tact::PatchHandlerReporter* patchReporter;                   // 0x40
    unsigned long long patchFileBufferMaxSize;                   // 0x48
    PrePatchParams();
};

class tact::ProxyFileTree : tact::IFileTree   // 0x98 bytes
{
    blz::intrusive_ptr<tact::IFileTree> m_fileTree;              // 0x10
    tact::Path m_path;                                           // 0x18
    unsigned int m_flags;                                        // 0x90
    static void* operator new(unsigned long long);
    static void operator delete(void*, unsigned long long);
    ProxyFileTree(const blz::intrusive_ptr<tact::IFileTree>&, const tact::Path&, unsigned int);
    virtual bool IsWritable() const;
    virtual tact::Error Open(blz::intrusive_ptr<tact::IFileTree>&, const tact::Path&, unsigned int);
    virtual tact::Error Open(blz::intrusive_ptr<tact::IFile>&, const char*, unsigned int);
    virtual tact::Error Open(blz::intrusive_ptr<tact::IFile>&, const tact::Path&, unsigned int);
    virtual tact::Error List(blz::intrusive_ptr<tact::IFileIterator>&, const tact::Path&, unsigned int);
    virtual tact::Error GetInfo(tact::FileInfo&, const tact::Path&);
    virtual tact::Error DeleteFile(const tact::Path&, unsigned int);
    virtual tact::Error DeleteDirectory(const tact::Path&, unsigned int);
    virtual tact::Error Rename(const tact::Path&, const tact::Path&, unsigned int);
    virtual tact::Error Read(const tact::Path&, void*, unsigned long long&);
    virtual tact::Error ReadLink(const tact::Path&, tact::Path&);
    virtual bool IsLink(const tact::Path&);
    virtual void SetOptions(const unsigned long long&);
    virtual unsigned long long GetOptions() const;
    virtual bool IsResident(const tact::Path&, const tact::FileSpan&, tact::Error*);
    virtual const char* GetName() const;
    virtual ~ProxyFileTree();
};

enum tact::QueryActions : int
{
    QA_ALLOC_KEY = 1,
    QA_WRITE_DATA = 2,
    QA_READ_DATA = 4,
    QA_READ_MAXSIZE = 8,
};

class tact::QueryContext   // 0x30 bytes
{
    blz::unique_ptr<tact::QueryContext::StateEntry *  m_stateEntries[0],blz::default_delete<tact::QueryContext::StateEntry * [0]> >; // 0x00
    unsigned long long m_stateEntriesSize;                       // 0x08
    unsigned long long m_numStateEntries;                        // 0x10
    blz::mutex m_mutex;                                          // 0x18
    blz::list_link m_link;                                       // 0x20
    QueryContext();
    QueryContext(const tact::QueryContext&);
    tact::QueryContext& operator=(const tact::QueryContext&);
    ~QueryContext();
    static unsigned long long AllocOwnerId();
    blz::intrusive_ptr<tact::QueryState> GetState(unsigned long long, unsigned int) const;
    blz::intrusive_ptr<tact::QueryState> SetState(unsigned long long, unsigned int, const blz::intrusive_ptr<tact::QueryState>&);
    void Clear();
    static void ClearAll();
    blz::intrusive_ptr<tact::QueryState> _AddStateEntry(tact::QueryContext::StateEntry*);
    static blz::atomic<unsigned __int64> s_ownerIdCounter;
};

class tact::QueryContext::StateEntry   // 0x18 bytes
{
    unsigned long long m_ownerId;                                // 0x00
    unsigned int m_key;                                          // 0x08
    blz::intrusive_ptr<tact::QueryState> m_state;                // 0x10
    StateEntry(unsigned long long, unsigned int, const blz::intrusive_ptr<tact::QueryState>&);
    StateEntry(const tact::QueryContext::StateEntry&);
    tact::QueryContext::StateEntry& operator=(const tact::QueryContext::StateEntry&);
    const blz::intrusive_ptr<tact::QueryState>& Get() const;
    bool Matches(unsigned long long, unsigned int) const;
    ~StateEntry();
};

class tact::QueryFile : tact::IAsyncFile   // 0xC0 bytes
{
    tact::Key m_key;                                             // 0x10
    char m_name[64];                                             // 0x28
    blz::intrusive_ptr<tact::IQueryHandler> m_handler;           // 0x68
    unsigned long long m_size;                                   // 0x70
    unsigned long long m_position;                               // 0x78
    tact::Error m_error;                                         // 0x80
    tact::QueryContext m_context;                                // 0x88
    unsigned int m_flags;                                        // 0xB8
    bool m_readOnly;                                             // 0xBC
    bool m_residency;                                            // 0xBD
    QueryFile(const tact::QueryFileParams&);
    QueryFile(const tact::QueryFile&);
    tact::QueryFile& operator=(const tact::QueryFile&);
    static void* operator new(unsigned long long);
    static void operator delete(void*, unsigned long long);
    tact::Error GetError() const;
    void SetFlags(unsigned int);
    unsigned int GetFlags() const;
    virtual bool IsReadable() const;
    virtual bool IsWritable() const;
    virtual bool IsSeekable() const;
    virtual bool IsResident(const tact::FileSpan&, tact::Error*) const;
    virtual void SetOptions(const unsigned long long&);
    virtual unsigned long long GetOptions() const;
    virtual tact::Error Read(void*, unsigned long long&);
    virtual tact::Error Write(const void*, unsigned long long);
    virtual unsigned long long Tell() const;
    virtual tact::Error Seek(long long&, unsigned int);
    virtual tact::Error GetInfo(tact::FileInfo&);
    virtual tact::Error Clear(unsigned long long);
    virtual tact::Error Flush();
    virtual tact::Error Close();
    virtual tact::Error MakeResident(tact::AsyncToken&, const tact::FileSpan&);
    virtual tact::Error MakeResident(tact::AsyncToken&);
    virtual tact::Error Initialize(tact::AsyncToken&);
    virtual const char* GetName() const;
    void Init(const tact::QueryFileParams&);
    virtual ~QueryFile();
};

struct tact::QueryFileParams   // 0x30 bytes
{
    tact::Key key;                                               // 0x00
    unsigned long long size;                                     // 0x18
    blz::intrusive_ptr<tact::IQueryHandler> handler;             // 0x20
    bool alloc;                                                  // 0x28
    bool readOnly;                                               // 0x29
    bool residency;                                              // 0x2A
    QueryFileParams(tact::QueryFileParams&&);
    QueryFileParams(const tact::QueryFileParams&);
    QueryFileParams();
    ~QueryFileParams();
    tact::QueryFileParams& operator=(tact::QueryFileParams&&);
    tact::QueryFileParams& operator=(const tact::QueryFileParams&);
};

enum tact::QueryFlags : int
{
    QF_DISABLE_DOWNLOAD = 1,
    QF_DISABLE_STORAGE_READ = 2,
    QF_DISABLE_PATCHING = 4,
    QF_DISABLE_ENCODING = 8,
    QF_DISABLE_REALLOC = 16,
    QF_ENABLE_ASYNC = 32,
    QF_ENABLE_SHORT_READS = 64,
    QF_ENABLE_UNVERIFIED_READS = 128,
    QF_ENABLE_NONRESIDENT_READS = 256,
    QF_MAKE_NONRESIDENT = 512,
    QF_PRETRANSLATED_KEY = 1024,
    QF_ALIGNED = 2048,
    QF_DELETE_NONRESIDENT = 4096,
    QF_ASYNC_COMPLETION_RESUBMIT = 8192,
    QF_RETRY_DOWNLOAD = 16384,
    QF_RETRY_0 = 32768,
    QF_RETRY_1 = 65536,
    QF_RETRY_2 = 131072,
    QF_UNVERIFIED = 262144,
    QF_OUTPUT_IS_WRITE_ONLY = 524288,
};

struct tact::QueryParams   // 0x58 bytes
{
    unsigned int actions;                                        // 0x00
    tact::Key key;                                               // 0x04
    tact::QuerySpan span;                                        // 0x20
    unsigned long long maxSize;                                  // 0x30
    void* data;                                                  // 0x38
    tact::AsyncToken* asyncToken;                                // 0x40
    unsigned int flags;                                          // 0x48
    tact::QueryContext* context;                                 // 0x50
    QueryParams();
};

struct tact::QueryResult   // 0x20 bytes
{
    tact::Error errorCode;                                       // 0x00
    unsigned long long numRead;                                  // 0x08
    unsigned long long maxSize;                                  // 0x10
    unsigned int asyncQueryId;                                   // 0x18
    unsigned char numOperations;                                 // 0x1C
    QueryResult(unsigned long long, unsigned long long);
    QueryResult(tact::Error);
    QueryResult();
    tact::Error operator enum tact::Error() const;
};

struct tact::QuerySpan   // 0x10 bytes
{
    unsigned long long offset;                                   // 0x00
    unsigned long long size;                                     // 0x08
    QuerySpan(unsigned long long, unsigned long long);
    QuerySpan();
    bool operator==(const tact::QuerySpan&) const;
    bool operator!=(const tact::QuerySpan&) const;
    tact::QuerySpan ClipToQuery(unsigned long long) const;
    bool Overlaps(const tact::QuerySpan&) const;
    bool Contains(const tact::QuerySpan&) const;
    void ToDebugString(char*, unsigned long long) const;
};

class tact::QueryState   // 0x10 bytes
{
    blz::atomic<unsigned int> m_use;                             // 0x08
    QueryState();
    virtual ~QueryState();   // slot 0
    virtual void Dispose();   // slot 1
};

class tact::ReadOnlyClientHandler : tact::IClientHandler   // 0x2F0 bytes
{
    blz::intrusive_ptr<tact::IQueryHandler> m_rootHandler;       // 0x10
    tact::ClientHandlerReporter* m_reporter;                     // 0x18
    blz::string m_storageBasePath; // 0x20
    blz::intrusive_ptr<tact::IResidentHandler> m_storageHandler; // 0x48
    tact::BuildConfig m_buildConfig;                             // 0x50
    blz::unique_ptr<char  m_buildConfigData[0],blz::default_delete<char [0]> >; // 0x298
    unsigned long long m_buildConfigSize;                        // 0x2A0
    tact::Key m_buildConfigKey;                                  // 0x2A8
    blz::unique_ptr<char  m_tagsBuffer[0],blz::default_delete<char [0]> >; // 0x2C0
    blz::unique_ptr<char const *  m_tags[0],blz::default_delete<char const * [0]> >; // 0x2C8
    blz::intrusive_ptr<tact::IQueryHandler> m_configStorageHandler; // 0x2D0
    blz::intrusive_ptr<tact::IQueryHandler> m_configHandler;     // 0x2D8
    blz::intrusive_ptr<tact::IEncodingHandler> m_encodingHandler; // 0x2E0
    tact::IKeyService* m_keyService;                             // 0x2E8
    ReadOnlyClientHandler();
    ReadOnlyClientHandler(const tact::ReadOnlyClientHandler&);
    tact::ReadOnlyClientHandler& operator=(const tact::ReadOnlyClientHandler&);
    static blz::intrusive_ptr<tact::ReadOnlyClientHandler> Create(const tact::ReadOnlyClientHandlerParams&, tact::Error*);
    virtual ~ReadOnlyClientHandler();
    virtual tact::QueryResult Execute(const tact::QueryParams&);
    virtual const tact::Key& GetRootKey() const;
    virtual const tact::Key& GetBuildConfigKey() const;
    virtual unsigned long long GetBuildConfig(char*, unsigned long long) const;
    virtual const tact::Key& GetEncodingTableEKey() const;
    virtual const tact::Key& GetEncodingTableCKey() const;
    virtual tact::IKeyService* GetKeyService() const;
    tact::IEncodingHandler* GetEncodingHandler() const;
    virtual tact::IResidentHandler* GetDataStorageHandler() const;
    tact::IQueryHandler* GetConfigHandler() const;
    virtual tact::IResidentHandler* GetDataStreamingHandler() const;
    virtual tact::IResidentHandler* GetPatchStreamingHandler() const;
    virtual tact::IBatchedKeyStreamer* GetBatchedKeyStreamer() const;
    virtual tact::Error StatResidency(const tact::Key&, tact::ResidencyInfo&, unsigned int);
    virtual tact::Error StatResidency(const tact::Key*, tact::ResidencyInfo*, unsigned long long, unsigned int);
    virtual tact::Error GetVFSRoot(blz::intrusive_ptr<tact::IFileTree>&, unsigned long long) const;
    virtual tact::Error GetVFSRoot(blz::intrusive_ptr<tact::IAsyncFileTree>&, unsigned long long) const;
    virtual bool HaveVFSRoot() const;
    void _InitWarning(const char*);
    void _InitFailed(const char*);
    void _FetchingConfig(const char*, const tact::Key&);
    static tact::Error _ReadFile(const char*, const blz::intrusive_ptr<tact::IQueryHandler>&, const tact::Key&, blz::unique_ptr<char [0],blz::default_delete<char [0]> >&, unsigned long long&, unsigned int);
    tact::Error _CreateStorageHandler(const tact::ReadOnlyClientHandlerParams&);
    tact::Error _CreateConfigStorageHandler(const tact::ReadOnlyClientHandlerParams&);
    tact::Error _CreateConfigHandler();
    tact::Error _InitConfigKeys(const tact::ReadOnlyClientHandlerParams&);
    tact::Error _FetchBuildConfig(const tact::ReadOnlyClientHandlerParams&);
    tact::Error _CreateEncodingHandler(const tact::ReadOnlyClientHandlerParams&);
};

struct tact::ReadOnlyClientHandlerParams   // 0x40 bytes
{
    tact::Key m_buildConfigKey;                                  // 0x00
    const char* m_storageDir;                                    // 0x18
    tact::ClientHandlerReporter* m_reporter;                     // 0x20
    bool m_plainMode;                                            // 0x28
    tact::IKeyService* m_keyService;                             // 0x30
    bool m_enableStateCache;                                     // 0x38
    ReadOnlyClientHandlerParams();
};

class tact::ReadOnlyIndex : tact::ContainerBaseIndex   // 0x90 bytes
{
    ReadOnlyIndex(const char*);
    ReadOnlyIndex(const tact::ReadOnlyIndex&);
    tact::ReadOnlyIndex& operator=(const tact::ReadOnlyIndex&);
    virtual ~ReadOnlyIndex();
    static tact::ContainerCreateError Create(tact::ContainerIndex*&, const char*, unsigned int);
    tact::ContainerCreateError _Create(unsigned int);
    virtual tact::ContainerError SetMaximumFileOffset(unsigned long long);
    virtual tact::ContainerError GetIndexInfo(tact::ContainerIndexInfo&);
    virtual tact::ContainerError DeleteKeys(unsigned int, unsigned int, const void**, tact::ContainerKeyDeleteMode, const blz::function<void __cdecl(tact::ContainerKey const &,casFileSpan const &)>&, unsigned char);
    virtual tact::ContainerError Flush();
    virtual tact::ContainerError AllocateKeyMapping(casFileSpan&, const tact::ContainerKey&, unsigned int, const blz::function<bool __cdecl(tact::ContainerKey const &,casFileSpan &)>&, unsigned char);
    virtual tact::ContainerError AllocateSegmentHeaders(tact::ContainerKey*, const tact::ContainerKey&, unsigned int, unsigned char, unsigned char);
    virtual tact::ContainerError ReconstructKeyMapping(const tact::ContainerKey&, const casFileSpan&, bool, unsigned char);
    virtual tact::ContainerError CommitReconstruction();
    virtual tact::ContainerError UpdateResidency(const tact::ContainerKey&, const casFileSpan&, bool, unsigned char);
    virtual tact::ContainerError CheckResidency(const tact::ContainerKey&, const casFileSpan&, unsigned char);
    virtual tact::ContainerError QueryResidency(const tact::ContainerKey&, const casFileSpan&, bool, casFileSpan*, unsigned int, unsigned int&, unsigned char);
    virtual bool GetKeyMapping(casFileSpan&, const tact::ContainerKey&, unsigned char);
    virtual bool GetAllocatedSpans(tact::ContainerKey*, casFileSpan*, unsigned int&);
    virtual bool StatKeys(const void**, unsigned int, unsigned int, casResidencyInfo*, unsigned int, unsigned int);
};

class tact::RefCounted   // 0x8 bytes
{
    blz::atomic<unsigned __int64> m_refCount;                    // 0x00
    RefCounted();
};

struct tact::ResidencyInfo   // 0x18 bytes
{
    unsigned long long offset;                                   // 0x00
    unsigned long long size;                                     // 0x08
    tact::ResidencyStatus residency;                             // 0x10
};

class tact::ResidencySpanClipper   // 0x80 bytes
{
    tact::ResidencySpanClipper::SpanEdge* m_begEdges;            // 0x00
    tact::ResidencySpanClipper::SpanEdge* m_endEdges;            // 0x08
    tact::ResidencySpanClipper::SpanEdge* m_maxEdges;            // 0x10
    bool m_dirty;                                                // 0x18
    tact::ResidencySpanClipper::SpanEdge m_workArea[6];          // 0x20
    ResidencySpanClipper();
    ~ResidencySpanClipper();
    void Reset();
    void MakeResident(unsigned long long, unsigned long long);
    void MakeNonResident(unsigned long long, unsigned long long);
    bool IsResident(unsigned long long, unsigned long long);
    bool IsNonResident(unsigned long long, unsigned long long);
    unsigned int GetNumSpans();
    void GetSpan(unsigned int, unsigned long long&, unsigned long long&);
    void _Grow();
    void _AddSpan(unsigned long long, unsigned long long, int);
    void _Normalize();
    void _DoNormalize();
};

struct tact::ResidencySpanClipper::SpanEdge   // 0x10 bytes
{
    unsigned long long offset;                                   // 0x00
    int direction;                                               // 0x08
    bool operator>(const tact::ResidencySpanClipper::SpanEdge&) const;
    bool operator<(const tact::ResidencySpanClipper::SpanEdge&) const;
    bool operator==(const tact::ResidencySpanClipper::SpanEdge&) const;
    bool operator!=(const tact::ResidencySpanClipper::SpanEdge&) const;
    bool operator>=(const tact::ResidencySpanClipper::SpanEdge&) const;
    bool operator<=(const tact::ResidencySpanClipper::SpanEdge&) const;
};

enum tact::ResidencyStatFlags : int
{
    RSF_OFFSET_SIZE = 0,
    RSF_RESIDENCY = 1,
    RSF_BASE = 1,
};

enum tact::ResidencyStatus : int
{
    RS_NOT_FOUND = 0,
    RS_NOT_RESIDENT = 1,
    RS_PARTIALLY_RESIDENT = 2,
    RS_RESIDENT = 3,
};

class tact::SEHWrapper<tact::KeyMappingTable>   // 0x8 bytes
{
    tact::KeyMappingTable* wrapped;                              // 0x00
    SEHWrapper(tact::KeyMappingTable*);
    tact::KeyMappingTable* Ptr();
};

class tact::Salsa20   // 0x40 bytes
{
    unsigned int m_input[16];                                    // 0x00
    Salsa20();
    Salsa20(const tact::Salsa20&);
    tact::Salsa20& operator=(const tact::Salsa20&);
    ~Salsa20();
    void KeySetup(const unsigned char*, unsigned int);
    void IVSetup(const unsigned char*, unsigned long long);
    void Process(unsigned char*, unsigned long long);
};

class tact::ScopedDecoderSetContext   // 0x8 bytes
{
    tact::EncodingHandlerImpl::FileReadState& m_state;           // 0x00
    ScopedDecoderSetContext(tact::EncodingHandlerImpl::FileReadState&, tact::QueryContext*);
    ScopedDecoderSetContext(const tact::ScopedDecoderSetContext&);
    tact::ScopedDecoderSetContext& operator=(const tact::ScopedDecoderSetContext&);
    ~ScopedDecoderSetContext();
};

class tact::ScopedFileOptions   // 0x10 bytes
{
    tact::IFile& m_file;                                         // 0x00
    const unsigned long long m_options;                          // 0x08
    ScopedFileOptions(tact::IFile&, const unsigned long long&);
    ScopedFileOptions(const tact::ScopedFileOptions&);
    tact::ScopedFileOptions& operator=(const tact::ScopedFileOptions&);
    ~ScopedFileOptions();
};

class tact::StaticArchiveGroupHandler : tact::IArchiveHandler   // 0x20 bytes
{
    tact::StaticArchiveIndexGroup* m_index;                      // 0x10
    blz::intrusive_ptr<tact::IQueryHandler> m_handler;           // 0x18
    static blz::intrusive_ptr<tact::StaticArchiveGroupHandler> Create(const tact::StaticArchiveGroupHandlerParams&, tact::Error*);
    virtual tact::QueryResult Execute(const tact::QueryParams&);
    virtual bool FindEntry(const tact::Key&, tact::Key&, tact::QuerySpan&);
    virtual bool FindEntries(const tact::Key*, tact::QuerySpan*, tact::Key*, unsigned long long);
    StaticArchiveGroupHandler(tact::StaticArchiveIndexGroup*, const blz::intrusive_ptr<tact::IQueryHandler>&);
    virtual ~StaticArchiveGroupHandler();
};

struct tact::StaticArchiveGroupHandlerParams   // 0x10 bytes
{
    tact::StaticArchiveIndexGroup* index;                        // 0x00
    blz::intrusive_ptr<tact::IQueryHandler> handler;             // 0x08
    StaticArchiveGroupHandlerParams(tact::StaticArchiveGroupHandlerParams&&);
    StaticArchiveGroupHandlerParams(const tact::StaticArchiveGroupHandlerParams&);
    StaticArchiveGroupHandlerParams();
    ~StaticArchiveGroupHandlerParams();
    tact::StaticArchiveGroupHandlerParams& operator=(tact::StaticArchiveGroupHandlerParams&&);
    tact::StaticArchiveGroupHandlerParams& operator=(const tact::StaticArchiveGroupHandlerParams&);
};

class tact::StaticArchiveIndex : blz::atomic_ref_count_base<tact::StaticArchiveIndex>   // 0x68 bytes
{
    blz::unique_ptr<unsigned char  m_memoryFileBuffer[0],blz::default_delete<unsigned char [0]> >; // 0x10
    blz::intrusive_ptr<tact::IFile> m_storage;                   // 0x18
    tact::StaticArchiveIndex::ExtInfo m_info;                    // 0x20
    void* m_mutex;                                               // 0x48
    void* m_blockTableAllocation;                                // 0x50
    unsigned char* m_blockHashList;                              // 0x58
    unsigned char* m_blockRangeList;                             // 0x60
    StaticArchiveIndex();
    virtual ~StaticArchiveIndex();
    tact::Error Load(const void*, unsigned long long, const tact::Key&);
    tact::Error Load(blz::unique_ptr<unsigned char [0],blz::default_delete<unsigned char [0]> >&&, unsigned long long, const tact::Key&);
    tact::Error Load(const char*, const tact::Key&);
    tact::Error Load(const char*);
    void Unload();
    tact::Error GetKeySpan(tact::QuerySpan&, const tact::Key&, tact::Key*) const;
    tact::Error GetKeySpans(tact::QuerySpan*, const tact::Key*, unsigned long long) const;
    unsigned int GetOffsetBytes() const;
    unsigned int GetSizeBytes() const;
    unsigned int GetKeySizeInBytes() const;
    unsigned long long GetNumElements() const;
    unsigned long long GetMaxElementsPerBlock() const;
    unsigned long long GetNumBlocks() const;
    unsigned long long GetElements(unsigned long long, tact::QuerySpan*, tact::Key*) const;
    tact::Error Verify();
    static tact::Error VerifyIndex(const void*, unsigned long long, const tact::Key&);
    static tact::Error VerifyIndex(const char*);
    static tact::Error BuildIndex(const tact::StaticArchiveIndex::BuildParams&, const char*, tact::Key*);
    static bool MakeIndexPath(char*, const char*, const tact::Key&);
    void _BuildQuerySpan(tact::QuerySpan&, const unsigned char*) const;
    unsigned int _FindBlock(const tact::Key&) const;
    tact::Error _LoadBlock(unsigned int, unsigned char*) const;
    const unsigned char* _LoadBlock(unsigned int, tact::Error&) const;
    void _ResetIndex();
    tact::Error _MountIndex(const tact::Key&);
    static void _CalcExtInfo(tact::StaticArchiveIndex::ExtInfo&, const tact::StaticArchiveIndex::Config&);
    static void _CalcFileSizes(tact::StaticArchiveIndexFormat::FileSizes&, const tact::StaticArchiveIndex::ExtInfo&);
};

struct tact::StaticArchiveIndex::BuildParams   // 0x60 bytes
{
    unsigned int offsetBytes;                                    // 0x00
    unsigned int sizeBytes;                                      // 0x04
    unsigned int keyBytes;                                       // 0x08
    unsigned int numElements;                                    // 0x0C
    const tact::Key* keys;                                       // 0x10
    const tact::QuerySpan* spans;                                // 0x18
    tact::ArmadilloKey m_armadilloKey;                           // 0x20
    tact::Key m_armadilloFileKey;                                // 0x44
    BuildParams();
};

struct tact::StaticArchiveIndex::Config   // 0x18 bytes
{
    unsigned int offsetBytes;                                    // 0x00
    unsigned int sizeBytes;                                      // 0x04
    unsigned int keyBytes;                                       // 0x08
    unsigned int hashBytes;                                      // 0x0C
    unsigned int blockSizeKBytes;                                // 0x10
    unsigned int numElements;                                    // 0x14
    Config();
};

struct tact::StaticArchiveIndex::ExtInfo : tact::StaticArchiveIndex::Config   // 0x28 bytes
{
    unsigned int blockSize;                                      // 0x18
    unsigned int elementSize;                                    // 0x1C
    unsigned int elementsPerBlock;                               // 0x20
    unsigned int numBlocks;                                      // 0x24
    ExtInfo();
};

class tact::StaticArchiveIndexFormat::Disk32   // 0x4 bytes
{
    unsigned char m_value[4];                                    // 0x00
    unsigned int operator unsigned int() const;
};

struct tact::StaticArchiveIndexFormat::FileSizes   // 0x14 bytes
{
    unsigned int sizeofBlocks;                                   // 0x00
    unsigned int sizeofRangeList;                                // 0x04
    unsigned int sizeofHashList;                                 // 0x08
    unsigned int sizeofBlockTables;                              // 0x0C
    unsigned int sizeofFile;                                     // 0x10
};

struct tact::StaticArchiveIndexFormat::TableFooter   // 0x14 bytes
{
    unsigned char m_formatRevision;                              // 0x00
    unsigned char m_flags0;                                      // 0x01
    unsigned char m_flags1;                                      // 0x02
    unsigned char m_blockSizeKBytes;                             // 0x03
    unsigned char m_offsetBytes;                                 // 0x04
    unsigned char m_sizeBytes;                                   // 0x05
    unsigned char m_keyBytes;                                    // 0x06
    unsigned char m_hashBytes;                                   // 0x07
    tact::StaticArchiveIndexFormat::Disk32 m_numElements;        // 0x08
    unsigned char m_footerHash[8];                               // 0x0C
};

class tact::StaticArchiveIndexGroup : blz::atomic_ref_count_base<tact::StaticArchiveIndexGroup>   // 0x88 bytes
{
    blz::string m_indexDir; // 0x10
    tact::Key m_groupKey;                                        // 0x38
    blz::unique_ptr<tact::Key  m_indexKeys[0],blz::default_delete<tact::Key [0]> >; // 0x50
    unsigned long long m_numIndexKeys;                           // 0x58
    blz::unique_ptr<tact::StaticArchiveIndex,blz::default_delete<tact::StaticArchiveIndex> > m_groupIndex; // 0x60
    tact::StaticArchiveIndex* m_archives;                        // 0x68
    blz::unique_ptr<unsigned char  m_groupIndexRawFile[0],blz::default_delete<unsigned char [0]> >; // 0x70
    unsigned long long m_groupIndexRawFileSize;                  // 0x78
    unsigned long long m_rawOffsetBytes;                         // 0x80
    StaticArchiveIndexGroup(const char*, const tact::Key&, const tact::Key*, unsigned long long, tact::StaticArchiveIndex*);
    StaticArchiveIndexGroup(const tact::StaticArchiveIndexGroup&);
    tact::StaticArchiveIndexGroup& operator=(const tact::StaticArchiveIndexGroup&);
    virtual ~StaticArchiveIndexGroup();
    static tact::Error Create(tact::StaticArchiveIndexGroup*&, const char*, const tact::Key&, const tact::Key*, unsigned long long, tact::StaticArchiveIndex*);
    tact::Error GetKeySpan(tact::QuerySpan&, tact::Key&, const tact::Key&) const;
    tact::Error GetKeySpans(const tact::Key*, tact::QuerySpan*, tact::Key*, unsigned long long) const;
    const tact::Key& GetGroupKey() const;
    bool _CreateIndexPath(char*, const tact::Key&) const;
    tact::Error _LoadGroupIndex();
    tact::Error _MergeIndexes();
};

struct tact::StorageComponent   // 0x20 bytes
{
    blz::intrusive_ptr<tact::IResidentHandler> dataStorageHandler; // 0x00
    blz::intrusive_ptr<tact::IResidentHandler> patchStorageHandler; // 0x08
    blz::intrusive_ptr<tact::IQueryHandler> configStorageHandler; // 0x10
    bool isContainer;                                            // 0x18
    StorageComponent();
    StorageComponent(const tact::StorageComponent&);
    tact::StorageComponent& operator=(const tact::StorageComponent&);
    ~StorageComponent();
};

struct tact::StorageComponentParams   // 0xA0 bytes
{
    blz::string storageDir; // 0x00
    unsigned int maxArchives;                                    // 0x28
    unsigned int maxOpenArchives;                                // 0x2C
    bool enablePatchStorage;                                     // 0x30
    bool enableLRU;                                              // 0x31
    tact::ContainerLRUParams lruParams;                          // 0x38
    StorageComponentParams(tact::StorageComponentParams&&);
    StorageComponentParams(const tact::StorageComponentParams&);
    StorageComponentParams();
    ~StorageComponentParams();
    tact::StorageComponentParams& operator=(tact::StorageComponentParams&&);
    tact::StorageComponentParams& operator=(const tact::StorageComponentParams&);
};

struct tact::StreamingComponent   // 0x38 bytes
{
    blz::shared_ptr<tact::AsyncControl> asyncControl;            // 0x00
    blz::intrusive_ptr<tact::AsyncSubsystem> asyncStreamer;      // 0x10
    blz::intrusive_ptr<tact::AsyncSubsystem> asyncBatchedStreamer; // 0x18
    blz::intrusive_ptr<tact::IResidentHandler> dataStreamingHandler; // 0x20
    blz::intrusive_ptr<tact::IResidentHandler> patchStreamingHandler; // 0x28
    blz::intrusive_ptr<tact::IQueryHandler> configStreamingHandler; // 0x30
    StreamingComponent();
    StreamingComponent(const tact::StreamingComponent&);
    tact::StreamingComponent& operator=(const tact::StreamingComponent&);
    ~StreamingComponent();
};

struct tact::StreamingComponentParams   // 0x40 bytes
{
    bool enableAsync;                                            // 0x00
    const tact::ArchiveComponent* archiveComponent;              // 0x08
    const tact::StorageComponent* storageComponent;              // 0x10
    const tact::DownloadComponent* downloadComponent;            // 0x18
    blz::function<bool __cdecl(tact::Key const &,tact::QuerySpan const &,tact::Key const &,tact::QuerySpan const &,void *)> contentCallback; // 0x20
    StreamingComponentParams(tact::StreamingComponentParams&&);
    StreamingComponentParams(const tact::StreamingComponentParams&);
    StreamingComponentParams();
    ~StreamingComponentParams();
    tact::StreamingComponentParams& operator=(tact::StreamingComponentParams&&);
    tact::StreamingComponentParams& operator=(const tact::StreamingComponentParams&);
};

class tact::StreamingHandler : tact::IResidentHandler   // 0x20 bytes
{
    blz::intrusive_ptr<tact::IQueryHandler> m_downloadHandler;   // 0x10
    blz::intrusive_ptr<tact::IResidentHandler> m_storageHandler; // 0x18
    static blz::intrusive_ptr<tact::StreamingHandler> Create(const tact::StreamingHandlerParams&, tact::Error*);
    virtual ~StreamingHandler();
    virtual tact::QueryResult Execute(const tact::QueryParams&);
    virtual tact::Error QueryResidency(const tact::Key&, const tact::QuerySpan&, bool, tact::QuerySpan*, unsigned long long, unsigned long long&);
    virtual tact::Error StatResidency(const tact::Key&, tact::ResidencyInfo&, unsigned int);
    virtual tact::Error StatResidency(const tact::Key*, tact::ResidencyInfo*, unsigned long long, unsigned int);
    StreamingHandler(const blz::intrusive_ptr<tact::IQueryHandler>&, const blz::intrusive_ptr<tact::IResidentHandler>&);
};

struct tact::StreamingHandlerParams   // 0x10 bytes
{
    blz::intrusive_ptr<tact::IQueryHandler> downloadHandler;     // 0x00
    blz::intrusive_ptr<tact::IResidentHandler> storageHandler;   // 0x08
    StreamingHandlerParams(tact::StreamingHandlerParams&&);
    StreamingHandlerParams(const tact::StreamingHandlerParams&);
    StreamingHandlerParams();
    ~StreamingHandlerParams();
    tact::StreamingHandlerParams& operator=(tact::StreamingHandlerParams&&);
    tact::StreamingHandlerParams& operator=(const tact::StreamingHandlerParams&);
};

class tact::TACTContainer : tact::ModuleContainer   // 0x8 bytes
{
    TACTContainer(tact::TACTContainer&&);
    TACTContainer(const tact::TACTContainer&);
    TACTContainer();
    virtual tact::Error CreateStorageComponent(tact::StorageComponent&, const tact::StorageComponentParams&) const;
    virtual tact::Error CreateContainerHandler(blz::intrusive_ptr<tact::IResidentHandler>&, const tact::ContainerHandlerParams&) const;
    virtual tact::Error CreateAccessComponent(tact::AccessComponent&, const tact::AccessComponentParams&) const;
    virtual tact::ErrorEventRepairAction GetRepairAction(const char*) const;
    virtual tact::Error ClearRepairMarker(const char*) const;
    virtual tact::Error FlushContainer(const tact::StorageComponent&) const;
    virtual tact::Error PrePatch(const tact::PrePatchParams&) const;
    virtual ~TACTContainer();
    tact::TACTContainer& operator=(tact::TACTContainer&&);
    tact::TACTContainer& operator=(const tact::TACTContainer&);
};

class tact::TACTStreaming : tact::ModuleStreaming   // 0x8 bytes
{
    TACTStreaming(tact::TACTStreaming&&);
    TACTStreaming(const tact::TACTStreaming&);
    TACTStreaming();
    virtual tact::Error CreateDownloadComponent(tact::DownloadComponent&, const tact::DownloadComponentParams&) const;
    virtual tact::Error CreateArchiveComponent(tact::ArchiveComponent&, const tact::ArchiveComponentParams&) const;
    virtual tact::Error CreateStreamingComponent(tact::StreamingComponent&, const tact::StreamingComponentParams&) const;
    virtual tact::Error CreateConfigStreamingHandler(tact::StreamingComponent&, const tact::StreamingComponentParams&) const;
    virtual tact::Error GetAsyncStreamerProgress(tact::AsyncSubsystem*, tact::AsyncStreamerDownloadProgress&, const tact::AsyncToken&) const;
    virtual tact::Error InitDownload(const tact::DownloadComponent&, const tact::Key&, unsigned long long, tact::InitializationState, tact::InitializationListener*, tact::IQueryHandler*, const char*) const;
    virtual void StopDownloader(const blz::shared_ptr<bnl::Downloader>&) const;
    virtual ~TACTStreaming();
    tact::TACTStreaming& operator=(tact::TACTStreaming&&);
    tact::TACTStreaming& operator=(const tact::TACTStreaming&);
};

enum tact::UpdateType : int
{
    UT_NO_UPDATE = 0,
    UT_ALLOC_VALID_KEY = 1,
    UT_ALLOC_INVALID_KEY = 2,
    UT_DELETE_KEY = 3,
    UT_VALIDATE_KEY = 4,
    UT_INVALIDATE_KEY = 5,
    UT_VALIDATE_SPAN = 6,
    UT_INVALIDATE_SPAN = 7,
};

class tact::VFSCFile : tact::IAsyncFile   // 0x178 bytes
{
    tact::VFSCFileParams m_params;                               // 0x10
    const tact::VFSManifestReader& m_reader;                     // 0x160
    blz::intrusive_ptr<tact::IAsyncFile> m_file;                 // 0x168
    unsigned long long m_options;                                // 0x170
    VFSCFile(tact::VFSCFileParams&&);
    VFSCFile(const tact::VFSCFile&);
    tact::VFSCFile& operator=(const tact::VFSCFile&);
    virtual ~VFSCFile();
    virtual bool IsReadable() const;
    virtual bool IsWritable() const;
    virtual bool IsSeekable() const;
    virtual bool IsResident(const tact::FileSpan&, tact::Error*) const;
    virtual bool IsInitialized() const;
    virtual tact::Error Initialize(tact::AsyncToken&);
    virtual tact::Error Initialize();
    virtual void SetOptions(const unsigned long long&);
    virtual unsigned long long GetOptions() const;
    virtual tact::Error Read(void*, unsigned long long&);
    virtual tact::Error Write(const void*, unsigned long long);
    virtual unsigned long long Tell() const;
    virtual tact::Error Seek(long long&, unsigned int);
    virtual tact::Error GetInfo(tact::FileInfo&);
    virtual tact::Error Flush();
    virtual tact::Error Close();
    virtual const char* GetName() const;
    virtual tact::Error MakeResident(tact::AsyncToken&, const tact::FileSpan&);
    virtual tact::Error MakeResident(tact::AsyncToken&);
    void Init();
};

struct tact::VFSCFileEntry   // 0x80 bytes
{
    tact::Key eKey;                                              // 0x00
    unsigned int eSize;                                          // 0x18
    blz::string eSpec; // 0x20
    tact::Key cKey;                                              // 0x48
    unsigned int cSize;                                          // 0x60
    blz::vector<tact::VFSCFilePatchRecord,blz::allocator<tact::VFSCFilePatchRecord> > patch; // 0x68
    VFSCFileEntry(tact::VFSCFileEntry&&);
    VFSCFileEntry(const tact::VFSCFileEntry&);
    VFSCFileEntry(const tact::Key&, unsigned int, const blz::string&, const tact::Key&, unsigned int, const blz::vector<tact::VFSCFilePatchRecord,blz::allocator<tact::VFSCFilePatchRecord> >&);
    VFSCFileEntry();
    ~VFSCFileEntry();
    tact::VFSCFileEntry& operator=(tact::VFSCFileEntry&&);
    tact::VFSCFileEntry& operator=(const tact::VFSCFileEntry&);
};

struct tact::VFSCFileParams   // 0x150 bytes
{
    blz::intrusive_ptr<tact::IResidentHandler> dataHandler;      // 0x00
    blz::intrusive_ptr<tact::IResidentHandler> patchHandler;     // 0x08
    const tact::VFSManifestReader* reader;                       // 0x10
    unsigned long long entryOffset;                              // 0x18
    unsigned long long effectiveEKeyLength;                      // 0x20
    unsigned int flags;                                          // 0x28
    unsigned long long options;                                  // 0x30
    char name[256];                                              // 0x38
    tact::IKeyService* keyService;                               // 0x138
    tact::QueryContext* context;                                 // 0x140
    tact::AsyncControl* asyncControl;                            // 0x148
    VFSCFileParams(tact::VFSCFileParams&&);
    VFSCFileParams(const tact::VFSCFileParams&);
    VFSCFileParams();
    ~VFSCFileParams();
    tact::VFSCFileParams& operator=(tact::VFSCFileParams&&);
    tact::VFSCFileParams& operator=(const tact::VFSCFileParams&);
};

struct tact::VFSCFilePatchRecord   // 0x3C bytes
{
    tact::Key eKey;                                              // 0x00
    unsigned int cSize;                                          // 0x18
    tact::Key pKey;                                              // 0x1C
    unsigned int pSize;                                          // 0x34
    unsigned int age;                                            // 0x38
    VFSCFilePatchRecord(const tact::Key&, unsigned int, const tact::Key&, unsigned int, unsigned int);
    VFSCFilePatchRecord();
};

class tact::VFSDeleteIterator : tact::IVFSOverlayIterator   // 0x90 bytes
{
    bool m_end;                                                  // 0x10
    tact::Path m_path;                                           // 0x18
    VFSDeleteIterator(const tact::Path&);
    VFSDeleteIterator(const tact::VFSDeleteIterator&);
    tact::VFSDeleteIterator& operator=(const tact::VFSDeleteIterator&);
    virtual bool IsEnd() const;
    virtual tact::Error GetPath(tact::Path&) const;
    virtual bool IsDirectory() const;
    virtual bool IsDeleted() const;
    virtual bool IsResident(const tact::FileSpan&, tact::Error*) const;
    virtual bool IsLink() const;
    virtual tact::Error GetInfo(tact::FileInfo&) const;
    virtual tact::Error GetError() const;
    virtual tact::Error Next();
    virtual tact::Error GetVFSFileInfo(tact::VFSFileInfo&) const;
    virtual ~VFSDeleteIterator();
};

class tact::VFSFile : tact::IAsyncFile   // 0x1C0 bytes
{
    tact::VFSFileParams m_params;                                // 0x10
    unsigned long long m_options;                                // 0x130
    tact::Error m_error;                                         // 0x138
    unsigned long long m_numSpans;                               // 0x140
    blz::array<tact::VFSFile::Span,2> m_fixedSpans;              // 0x148
    blz::unique_ptr<tact::VFSFile::Span  m_dynamicSpans[0],blz::default_delete<tact::VFSFile::Span [0]> >; // 0x198
    tact::VFSFile::Span* m_spans;                                // 0x1A0
    unsigned long long m_spanIndex;                              // 0x1A8
    unsigned long long m_position;                               // 0x1B0
    unsigned long long m_size;                                   // 0x1B8
    VFSFile(tact::VFSFileParams&&);
    VFSFile(const tact::VFSFile&);
    tact::VFSFile& operator=(const tact::VFSFile&);
    tact::Error Init();
    void InitSpan(unsigned long long) const;
    static void* operator new(unsigned long long);
    static void operator delete(void*, unsigned long long);
    virtual ~VFSFile();
    static tact::Error Create(blz::intrusive_ptr<tact::VFSFile>&, tact::VFSFileParams&&);
    static tact::Error Create(blz::intrusive_ptr<tact::IAsyncFile>&, tact::VFSFileParams&&);
    static tact::Error Create(blz::intrusive_ptr<tact::IFile>&, tact::VFSFileParams&&);
    virtual bool IsReadable() const;
    virtual bool IsWritable() const;
    virtual bool IsSeekable() const;
    virtual bool IsResident(const tact::FileSpan&, tact::Error*) const;
    virtual void SetOptions(const unsigned long long&);
    virtual unsigned long long GetOptions() const;
    virtual tact::Error Read(void*, unsigned long long&);
    virtual tact::Error Write(const void*, unsigned long long);
    virtual unsigned long long Tell() const;
    virtual tact::Error Seek(long long&, unsigned int);
    virtual tact::Error GetInfo(tact::FileInfo&);
    virtual tact::Error Flush();
    virtual tact::Error Close();
    virtual const char* GetName() const;
    virtual tact::Error MakeResident(tact::AsyncToken&, const tact::FileSpan&);
    virtual tact::Error MakeResident(tact::AsyncToken&);
    virtual tact::Error Initialize(tact::AsyncToken&);
    static const unsigned long long FIXED_SPAN_BUFFER_SIZE;
};

struct tact::VFSFile::Span   // 0x28 bytes
{
    unsigned long long spanOffset;                               // 0x00
    unsigned long long offset;                                   // 0x08
    unsigned long long size;                                     // 0x10
    unsigned long long entryOffset;                              // 0x18
    blz::intrusive_ptr<tact::IAsyncFile> file;                   // 0x20
    Span(tact::VFSFile::Span&&);
    Span(const tact::VFSFile::Span&);
    Span();
    ~Span();
    tact::VFSFile::Span& operator=(tact::VFSFile::Span&&);
    tact::VFSFile::Span& operator=(const tact::VFSFile::Span&);
};

struct tact::VFSFileEntry   // 0xF8 bytes
{
    tact::Path path;                                             // 0x00
    tact::VFSFileType type;                                      // 0x78
    dist::Unmanaged<blz::vector<tact::VFSFileSpan,blz::allocator<tact::VFSFileSpan> > > fileSpans; // 0x7C
    dist::Unmanaged<tact::VFSFileEntry::Inline> inlineData;      // 0x7C
    dist::Unmanaged<tact::Path> linkPath;                        // 0x7C
    VFSFileEntry(tact::VFSFileEntry&&);
    VFSFileEntry(const tact::VFSFileEntry&);
    VFSFileEntry(tact::Path&&);
    VFSFileEntry(const tact::Path&);
    VFSFileEntry();
    ~VFSFileEntry();
    tact::VFSFileEntry& operator=(tact::VFSFileEntry&&);
    tact::VFSFileEntry& operator=(const tact::VFSFileEntry&);
    void ClearVariant();
    bool operator<(const tact::VFSFileEntry&) const;
    bool operator>(const tact::VFSFileEntry&) const;
    bool operator<=(const tact::VFSFileEntry&) const;
    bool operator>=(const tact::VFSFileEntry&) const;
};

struct tact::VFSFileEntry::Inline   // 0x10 bytes
{
    blz::unique_ptr<unsigned char  data[0],blz::default_delete<unsigned char [0]> >; // 0x00
    unsigned long long size;                                     // 0x08
    Inline(const void*, unsigned long long);
    Inline(tact::VFSFileEntry::Inline&&);
    Inline(const tact::VFSFileEntry::Inline&);
    Inline();
    ~Inline();
};

struct tact::VFSFileInfo   // 0x1B0 bytes
{
    tact::Path path;                                             // 0x00
    tact::Path basePath;                                         // 0x78
    tact::VFSFileType type;                                      // 0xF0
    blz::vector<tact::VFSFileSpan,blz::allocator<tact::VFSFileSpan> > fileSpans; // 0xF8
    blz::vector<tact::VFSCFileEntry,blz::allocator<tact::VFSCFileEntry> > cFileEntries; // 0x110
    const unsigned char* inlineData;                             // 0x128
    unsigned long long inlineSize;                               // 0x130
    tact::Path linkPath;                                         // 0x138
    VFSFileInfo(tact::VFSFileInfo&&);
    VFSFileInfo(const tact::VFSFileInfo&);
    VFSFileInfo();
    ~VFSFileInfo();
    tact::VFSFileInfo& operator=(tact::VFSFileInfo&&);
    tact::VFSFileInfo& operator=(const tact::VFSFileInfo&);
};

class tact::VFSFileIterator : tact::IFileIterator   // 0x20 bytes
{
    blz::intrusive_ptr<tact::VFSFileTree> m_tree;                // 0x10
    blz::unique_ptr<tact::VFSFileIterator::Impl,tact::VFSFileIterator::ImplDeleter> m_impl; // 0x18
    VFSFileIterator(blz::intrusive_ptr<tact::VFSFileTree>&&, const tact::VFSManifestReader&, const tact::Path&, unsigned long long, const tact::Path&, unsigned int);
    VFSFileIterator(const tact::VFSFileIterator&);
    tact::VFSFileIterator& operator=(const tact::VFSFileIterator&);
    static void* operator new(unsigned long long);
    static void operator delete(void*, unsigned long long);
    virtual ~VFSFileIterator();
    virtual bool IsEnd() const;
    virtual tact::Error GetPath(tact::Path&) const;
    virtual bool IsDirectory() const;
    virtual bool IsDeleted() const;
    virtual bool IsResident(const tact::FileSpan&, tact::Error*) const;
    virtual bool IsLink() const;
    virtual tact::Error GetInfo(tact::FileInfo&) const;
    virtual tact::Error GetError() const;
    virtual tact::Error Next();
};

struct tact::VFSFileIterator::Impl   // 0xFC8 bytes
{
    const tact::VFSManifestReader& reader;                       // 0x00
    tact::Path path;                                             // 0x08
    tact::VFSManifestReader::PathIterator iterator;              // 0x80
    tact::Path currentPath;                                      // 0xF38
    bool isEnd;                                                  // 0xFB0
    bool isDirectory;                                            // 0xFB1
    tact::Error error;                                           // 0xFB4
    unsigned int listFlags;                                      // 0xFB8
    unsigned long long maxPathLength;                            // 0xFC0
    static void* operator new(unsigned long long);
    static void operator delete(void*, unsigned long long);
    Impl(tact::VFSFileIterator::Impl&&);
    Impl(const tact::VFSManifestReader&, const tact::Path&, unsigned long long, const tact::Path&, unsigned int);
    tact::Path GetTreePath() const;
    ~Impl();
};

struct tact::VFSFileIterator::ImplDeleter   // 0x1 bytes
{
    void operator()(tact::VFSFileIterator::Impl*) const;
};

struct tact::VFSFileParams   // 0x120 bytes
{
    blz::intrusive_ptr<tact::VFSFileTree> tree;                  // 0x00
    unsigned long long fileEntryOffset;                          // 0x08
    unsigned long long effectiveEKeyLength;                      // 0x10
    unsigned int flags;                                          // 0x18
    char name[256];                                              // 0x1C
    VFSFileParams(tact::VFSFileParams&&);
    VFSFileParams(const tact::VFSFileParams&);
    VFSFileParams();
    ~VFSFileParams();
    tact::VFSFileParams& operator=(tact::VFSFileParams&&);
    tact::VFSFileParams& operator=(const tact::VFSFileParams&);
};

struct tact::VFSFileSpan   // 0x20 bytes
{
    tact::Key eKey;                                              // 0x00
    unsigned int offset;                                         // 0x18
    unsigned int size;                                           // 0x1C
    VFSFileSpan(const tact::Key&, unsigned int, unsigned int);
    VFSFileSpan();
};

class tact::VFSFileTree : tact::IAsyncFileTree   // 0x98 bytes
{
    tact::VFSFileTreeParams m_params;                            // 0x10
    blz::unique_ptr<tact::VFSManifestReader,tact::VFSManifestReaderDeleter> m_reader; // 0x88
    unsigned long long m_options;                                // 0x90
    VFSFileTree(tact::VFSFileTreeParams&&);
    VFSFileTree(const tact::VFSFileTree&);
    tact::VFSFileTree& operator=(const tact::VFSFileTree&);
    static void* operator new(unsigned long long);
    static void operator delete(void*, unsigned long long);
    virtual ~VFSFileTree();
    virtual tact::Error Open(blz::intrusive_ptr<tact::IAsyncFileTree>&, const tact::Path&, unsigned int);
    virtual tact::Error Open(blz::intrusive_ptr<tact::IAsyncFile>&, const tact::Path&, unsigned int);
    virtual tact::Error Open(blz::intrusive_ptr<tact::IFileTree>&, const tact::Path&, unsigned int);
    virtual tact::Error Open(blz::intrusive_ptr<tact::IFile>&, const tact::Path&, unsigned int);
    static tact::Error Create(blz::intrusive_ptr<tact::VFSFileTree>&, tact::VFSFileTreeParams&&);
    static tact::Error Create(blz::intrusive_ptr<tact::IAsyncFileTree>&, tact::VFSFileTreeParams&&);
    static tact::Error Create(blz::intrusive_ptr<tact::IFileTree>&, tact::VFSFileTreeParams&&);
    virtual bool IsWritable() const;
    virtual tact::Error List(blz::intrusive_ptr<tact::IFileIterator>&, const tact::Path&, unsigned int);
    virtual tact::Error GetInfo(tact::FileInfo&, const tact::Path&);
    virtual tact::Error DeleteFile(const tact::Path&, unsigned int);
    virtual tact::Error DeleteDirectory(const tact::Path&, unsigned int);
    virtual tact::Error Rename(const tact::Path&, const tact::Path&, unsigned int);
    virtual tact::Error ReadLink(const tact::Path&, tact::Path&);
    virtual bool IsLink(const tact::Path&);
    virtual void SetOptions(const unsigned long long&);
    virtual unsigned long long GetOptions() const;
    virtual tact::Error MakeResident(tact::AsyncToken&);
    virtual tact::Error MakeFileResident(tact::AsyncToken&, const tact::Path&);
    const tact::VFSFileTreeParams& Params() const;
    const tact::VFSManifestReader& Reader() const;
    tact::AsyncControl* GetAsyncControl() const;
    bool IsLowercase() const;
    tact::Error MakeNodeResident(tact::AsyncToken&, unsigned long long);
};

struct tact::VFSFileTreeParams   // 0x78 bytes
{
    blz::unique_ptr<unsigned char  manifestData[0],blz::default_delete<unsigned char [0]> >; // 0x00
    unsigned long long manifestSize;                             // 0x08
    blz::intrusive_ptr<tact::IResidentHandler> handler;          // 0x10
    blz::intrusive_ptr<tact::IResidentHandler> patchHandler;     // 0x18
    tact::Key manifestEKey;                                      // 0x20
    unsigned long long manifestESize;                            // 0x38
    unsigned long long effectiveEKeyLength;                      // 0x40
    unsigned long long options;                                  // 0x48
    tact::IKeyService* keyService;                               // 0x50
    tact::QueryContext* context;                                 // 0x58
    tact::AsyncControl* asyncControl;                            // 0x60
    tact::IBatchedKeyStreamer* batchedKeyStreamer;               // 0x68
    bool enableTraversal;                                        // 0x70
    VFSFileTreeParams(tact::VFSFileTreeParams&&);
    VFSFileTreeParams();
    ~VFSFileTreeParams();
    tact::VFSFileTreeParams& operator=(tact::VFSFileTreeParams&&);
};

enum tact::VFSFileType : int
{
    invalid = 0,
    deleted_file = 1,
    span_file = 2,
    inline_file = 3,
    symbolic_link = 4,
};

class tact::VFSManifest   // 0x58 bytes
{
    const unsigned long long m_eKeySize;                         // 0x00
    const unsigned long long m_pKeySize;                         // 0x08
    const unsigned int m_flags;                                  // 0x10
    blz::map<tact::Path,tact::VFSFileEntry,blz::less<tact::Path>,blz::allocator<blz::pair<tact::Path const ,tact::VFSFileEntry> > > m_files; // 0x18
    blz::map<tact::Key,tact::VFSCFileEntry,blz::less<tact::Key>,blz::allocator<blz::pair<tact::Key const ,tact::VFSCFileEntry> > > m_cFiles; // 0x38
    VFSManifest(tact::VFSManifest&&);
    VFSManifest(const tact::VFSManifest&);
    VFSManifest(const tact::VFSManifestParams&);
    VFSManifest();
    bool Add(const tact::VFSFileEntry&);
    bool Add(const tact::VFSCFileEntry&);
    unsigned long long ToBinary(void*, unsigned long long, blz::string&, unsigned int) const;
    unsigned long long BinarySize(unsigned int) const;
    static blz::vector<tact::VFSManifest::Node,blz::allocator<tact::VFSManifest::Node> > BuildPrefixTree(const tact::Path*, unsigned long long, const tact::PathFragment&);
    static void EncodePrefixTree(dist::BufferFill&, const tact::Path&, const tact::VFSManifest::Node&, blz::map<tact::Path,unsigned __int64,blz::less<tact::Path>,blz::allocator<blz::pair<tact::Path const ,unsigned __int64> > >&, unsigned int, unsigned int&);
    ~VFSManifest();
};

struct tact::VFSManifest::Node   // 0x90 bytes
{
    tact::Path prefix;                                           // 0x00
    blz::vector<tact::VFSManifest::Node,blz::allocator<tact::VFSManifest::Node> > nodes; // 0x78
    Node(const tact::Path&, const tact::PathFragment&);
    Node(tact::VFSManifest::Node&&);
    Node(const tact::VFSManifest::Node&);
    Node();
    tact::VFSManifest::Node& operator=(tact::VFSManifest::Node&&);
    tact::VFSManifest::Node& operator=(const tact::VFSManifest::Node&);
    ~Node();
};

struct tact::VFSManifestParams   // 0x18 bytes
{
    unsigned long long eKeySize;                                 // 0x00
    unsigned long long pKeySize;                                 // 0x08
    unsigned int flags;                                          // 0x10
    VFSManifestParams(unsigned long long, unsigned long long, unsigned int);
    VFSManifestParams();
    static const unsigned long long DEFAULT_EKEY_SIZE;
    static const unsigned long long DEFAULT_PKEY_SIZE;
};

class tact::VFSManifestReader   // 0x70 bytes
{
    const unsigned char* m_manifest;                             // 0x00
    unsigned long long m_manifestSize;                           // 0x08
    bool m_headerValid;                                          // 0x10
    unsigned int m_flags;                                        // 0x14
    unsigned long long m_eKeySize;                               // 0x18
    unsigned long long m_pKeySize;                               // 0x20
    unsigned long long m_pathTableOffset;                        // 0x28
    unsigned long long m_pathTableSize;                          // 0x30
    unsigned long long m_fileTableOffset;                        // 0x38
    unsigned long long m_fileTableSize;                          // 0x40
    unsigned long long m_containerTableOffset;                   // 0x48
    unsigned long long m_containerTableSize;                     // 0x50
    unsigned long long m_pathTableMaxDepth;                      // 0x58
    unsigned long long m_eSpecTableOffset;                       // 0x60
    unsigned long long m_eSpecTableSize;                         // 0x68
    VFSManifestReader(const unsigned char*, unsigned long long);
    VFSManifestReader(const tact::VFSManifestReader&);
    tact::VFSManifestReader& operator=(const tact::VFSManifestReader&);
    static void* operator new(unsigned long long);
    static void operator delete(void*, unsigned long long);
    bool IsValid() const;
    unsigned long long FindPath(const tact::Path&, tact::Path&, unsigned long long*) const;
    unsigned long long NodeToPathEntry(unsigned long long&) const;
    unsigned long long GetPathNode(unsigned long long) const;
    static bool IsPathEntry(unsigned long long);
    static bool IsNode(unsigned long long);
    static unsigned long long NodeSize(unsigned long long);
    tact::VFSManifestReader::FileEntry GetFileEntry(unsigned long long) const;
    unsigned long long GetFileSize(unsigned long long) const;
    tact::VFSManifestReader::FileSpan GetFileSpan(unsigned long long, unsigned long long) const;
    unsigned long long GetEKeySize() const;
    unsigned long long GetPKeySize() const;
    const void* GetFileInlineData(unsigned long long, unsigned long long&) const;
    tact::Path GetFileLinkPath(unsigned long long) const;
    tact::VFSManifestReader::CFileEntry GetCFileEntry(unsigned long long, unsigned long long*) const;
    tact::VFSManifestReader::CFilePatchRecord GetCFilePatchRecord(unsigned long long, unsigned long long) const;
    blz::string GetESpec(unsigned long long) const;
    bool IsLowercase() const;
    bool Init(tact::VFSManifestReader::PathIterator&) const;
    bool Init(tact::VFSManifestReader::PathIterator&, unsigned long long, const tact::Path&) const;
    bool Next(tact::VFSManifestReader::PathIterator&, tact::Path&, bool) const;
    unsigned short GetUInt16(unsigned long long) const;
    unsigned int GetUInt24(unsigned long long) const;
    unsigned int GetUInt32(unsigned long long) const;
    void ParseHeader();
    bool ReadPathPrefix(tact::Path&, unsigned long long&, unsigned long long) const;
    bool SkipPathPrefix(unsigned long long&, unsigned long long) const;
    bool MatchPath(const tact::Path&, unsigned long long&, unsigned long long, unsigned long long&, unsigned long long&, bool) const;
    unsigned long long GetSpanEntrySize() const;
    static const unsigned long long NOT_FOUND;
    static const unsigned long long IS_NODE;
};

struct tact::VFSManifestReader::CFileEntry   // 0x50 bytes
{
    tact::Key eKey;                                              // 0x00
    unsigned int eSize;                                          // 0x18
    unsigned long long eSpecEntryOffset;                         // 0x20
    tact::Key cKey;                                              // 0x28
    unsigned int cSize;                                          // 0x40
    unsigned long long numPatchRecords;                          // 0x48
    CFileEntry();
};

struct tact::VFSManifestReader::CFilePatchRecord   // 0x3C bytes
{
    tact::Key eKey;                                              // 0x00
    unsigned int cSize;                                          // 0x18
    tact::Key pKey;                                              // 0x1C
    unsigned int pSize;                                          // 0x34
    int age;                                                     // 0x38
    CFilePatchRecord();
};

struct tact::VFSManifestReader::FileEntry   // 0x10 bytes
{
    tact::VFSManifestReader::FileEntryType type;                 // 0x00
    unsigned long long numSpans;                                 // 0x08
    FileEntry();
};

enum tact::VFSManifestReader::FileEntryType : int
{
    ENTRY_NONE = 0,
    ENTRY_FILE = 1,
    ENTRY_DELETED = 2,
    ENTRY_INLINE = 3,
    ENTRY_LINK = 4,
};

struct tact::VFSManifestReader::FileSpan   // 0x10 bytes
{
    unsigned int offset;                                         // 0x00
    unsigned int size;                                           // 0x04
    unsigned long long entryOffset;                              // 0x08
    FileSpan();
};

struct tact::VFSManifestReader::PathIterator   // 0xEB8 bytes
{
    tact::Path path;                                             // 0x00
    tact::PathFragment fragment;                                 // 0x78
    tact::VFSManifestReader::PathIterator::StackNode fixedStack[64]; // 0x98
    blz::unique_ptr<tact::VFSManifestReader::PathIterator::StackNode  dynamicStack[0],blz::default_delete<tact::VFSManifestReader::PathIterator::StackNode [0]> >; // 0xE98
    tact::VFSManifestReader::PathIterator::StackNode* stack;     // 0xEA0
    unsigned long long stackSize;                                // 0xEA8
    unsigned long long stackIndex;                               // 0xEB0
    bool IsEnd() const;
    unsigned long long GetNodeOffset() const;
    tact::Path GetPathPrefix() const;
    PathIterator(tact::VFSManifestReader::PathIterator&&);
    PathIterator();
    ~PathIterator();
    tact::VFSManifestReader::PathIterator& operator=(tact::VFSManifestReader::PathIterator&&);
};

struct tact::VFSManifestReader::PathIterator::StackNode   // 0x38 bytes
{
    unsigned long long node;                                     // 0x00
    unsigned long long nodeEnd;                                  // 0x08
    bool visited;                                                // 0x10
    tact::PathFragment fragment;                                 // 0x18
    StackNode();
};

struct tact::VFSManifestReaderDeleter   // 0x1 bytes
{
    void operator()(tact::VFSManifestReader*) const;
};

class tact::VFSOverlay : tact::IAsyncFileTree   // 0x18 bytes
{
    blz::unique_ptr<tact::VFSOverlayImpl,tact::VFSOverlayImplDeleter> m_impl; // 0x10
    VFSOverlay(const tact::VFSOverlayParams&);
    VFSOverlay(tact::VFSOverlayImpl&&);
    VFSOverlay(const tact::VFSOverlay&);
    tact::VFSOverlay& operator=(const tact::VFSOverlay&);
    static void* operator new(unsigned long long);
    static void operator delete(void*, unsigned long long);
    virtual ~VFSOverlay();
    static tact::Error Create(blz::intrusive_ptr<tact::VFSOverlay>&, const tact::VFSOverlayParams&);
    tact::Error Add(const tact::Key&, unsigned long long, const tact::Path&, const tact::Path&, tact::VFSOverlay::Mode);
    tact::Error Add(const blz::intrusive_ptr<tact::IFileTree>&, const tact::Path&, tact::VFSOverlay::Mode);
    tact::Error Add(const tact::Path&, const tact::Path&, tact::VFSOverlay::Mode);
    tact::Error Remove(const tact::Path&);
    tact::Error Compile(blz::intrusive_ptr<tact::IFileTree>&, unsigned int) const;
    tact::Error Compile(blz::intrusive_ptr<tact::IAsyncFileTree>&, unsigned int) const;
    unsigned long long GetNumLayers() const;
    bool IsLayerDynamic(unsigned long long) const;
    virtual bool IsWritable() const;
    virtual tact::Error Open(blz::intrusive_ptr<tact::IAsyncFile>&, const tact::Path&, unsigned int);
    virtual tact::Error Open(blz::intrusive_ptr<tact::IFile>&, const tact::Path&, unsigned int);
    virtual tact::Error List(blz::intrusive_ptr<tact::IFileIterator>&, const tact::Path&, unsigned int);
    virtual tact::Error GetInfo(tact::FileInfo&, const tact::Path&);
    virtual tact::Error DeleteFile(const tact::Path&, unsigned int);
    virtual tact::Error DeleteDirectory(const tact::Path&, unsigned int);
    virtual tact::Error Rename(const tact::Path&, const tact::Path&, unsigned int);
    virtual tact::Error ReadLink(const tact::Path&, tact::Path&);
    virtual bool IsLink(const tact::Path&);
    virtual void SetOptions(const unsigned long long&);
    virtual unsigned long long GetOptions() const;
    virtual bool IsResident(const tact::Path&, const tact::FileSpan&, tact::Error*);
    virtual tact::Error MakeResident(tact::AsyncToken&);
    virtual tact::Error MakeFileResident(tact::AsyncToken&, const tact::Path&);
    virtual const char* GetName() const;
    static const unsigned long long MAX_LINK_DEPTH;
};

enum tact::VFSOverlay::Mode : int
{
    MODE_NONE = 0,
    MODE_OVERLAY = 1,
    MODE_REPLACE = 2,
};

struct tact::VFSOverlayImpl   // 0x70 bytes
{
    blz::vector<tact::VFSOverlayImpl::Layer,blz::allocator<tact::VFSOverlayImpl::Layer> > m_layers; // 0x00
    tact::VFSOverlayParams m_params;                             // 0x18
    blz::mutex m_mutex;                                          // 0x58
    unsigned long long m_options;                                // 0x60
    unsigned long long m_effectiveEKeyLength;                    // 0x68
    VFSOverlayImpl(const tact::VFSOverlayParams&);
    VFSOverlayImpl(tact::VFSOverlayImpl&&);
    VFSOverlayImpl(const tact::VFSOverlayImpl&);
    tact::VFSOverlayImpl& operator=(const tact::VFSOverlayImpl&);
    static void* operator new(unsigned long long);
    static void operator delete(void*, unsigned long long);
    tact::VFSOverlayImpl::Layer& GetLayer(const tact::Path&, bool);
    tact::VFSOverlayImpl::Layer& GetDeletedLayer(const tact::Path&);
    tact::Error Compile(blz::intrusive_ptr<tact::VFSFileTree>&, const tact::VFSOverlayImpl&, unsigned long long, unsigned long long, unsigned int) const;
    tact::Error Compile(blz::intrusive_ptr<tact::VFSFileTree>&, const blz::intrusive_ptr<tact::IVFSOverlayIterator>&, unsigned int, unsigned long long, unsigned long long) const;
    blz::tuple<unsigned __int64,unsigned __int64> GetLayerEKeySize(unsigned long long, unsigned long long) const;
    tact::Error List(blz::intrusive_ptr<tact::IVFSOverlayIterator>&, const tact::Path&, unsigned long long, unsigned long long, unsigned int) const;
    tact::Error AddCombined(const tact::VFSOverlayImpl&, unsigned long long, unsigned long long, unsigned int);
    void Initialize();
    ~VFSOverlayImpl();
};

struct tact::VFSOverlayImpl::Attachment   // 0x90 bytes
{
    bool deleted;                                                // 0x00
    blz::intrusive_ptr<tact::VFSFileTree> vfsTree;               // 0x08
    blz::intrusive_ptr<tact::IFileTree> tree;                    // 0x10
    tact::Path path;                                             // 0x18
    Attachment(tact::VFSOverlayImpl::Attachment&&);
    Attachment(const tact::VFSOverlayImpl::Attachment&);
    Attachment();
    tact::VFSOverlayImpl::Attachment& operator=(tact::VFSOverlayImpl::Attachment&&);
    tact::VFSOverlayImpl::Attachment& operator=(const tact::VFSOverlayImpl::Attachment&);
    bool IsDynamic() const;
    tact::IFileTree& GetTree() const;
    ~Attachment();
};

class tact::VFSOverlayImpl::AttachmentIterator : tact::IVFSOverlayIterator   // 0x98 bytes
{
    blz::intrusive_ptr<tact::IFileIterator> m_iterator;          // 0x10
    blz::intrusive_ptr<tact::VFSFileTree> m_vfsTree;             // 0x18
    tact::Path m_prefix;                                         // 0x20
    AttachmentIterator(blz::intrusive_ptr<tact::IFileIterator>&&, const blz::intrusive_ptr<tact::VFSFileTree>&, const tact::Path&);
    AttachmentIterator(blz::intrusive_ptr<tact::IFileIterator>&&, const tact::Path&);
    AttachmentIterator(const tact::VFSOverlayImpl::AttachmentIterator&);
    tact::VFSOverlayImpl::AttachmentIterator& operator=(const tact::VFSOverlayImpl::AttachmentIterator&);
    virtual bool IsEnd() const;
    virtual tact::Error GetPath(tact::Path&) const;
    virtual bool IsDirectory() const;
    virtual bool IsDeleted() const;
    virtual bool IsResident(const tact::FileSpan&, tact::Error*) const;
    virtual bool IsLink() const;
    virtual tact::Error GetInfo(tact::FileInfo&) const;
    virtual tact::Error GetError() const;
    virtual tact::Error Next();
    virtual tact::Error GetVFSFileInfo(tact::VFSFileInfo&) const;
    virtual ~AttachmentIterator();
};

struct tact::VFSOverlayImpl::Layer   // 0x38 bytes
{
    blz::map<tact::Path,tact::VFSOverlayImpl::Attachment,blz::less<tact::Path>,blz::allocator<blz::pair<tact::Path const ,tact::VFSOverlayImpl::Attachment> > > attachments; // 0x00
    bool dynamic;                                                // 0x20
    unsigned long long m_eKeySize;                               // 0x28
    unsigned long long m_pKeySize;                               // 0x30
    Layer(bool);
    Layer(tact::VFSOverlayImpl::Layer&&);
    Layer(const tact::VFSOverlayImpl::Layer&);
    Layer();
    tact::VFSOverlayImpl::Layer& operator=(tact::VFSOverlayImpl::Layer&&);
    tact::VFSOverlayImpl::Layer& operator=(const tact::VFSOverlayImpl::Layer&);
    bool IsCompatible(const tact::Path&) const;
    ~Layer();
};

class tact::VFSOverlayImpl::LayerIterator : tact::IVFSOverlayIterator   // 0xA8 bytes
{
    const tact::VFSOverlayImpl::Layer& m_layer;                  // 0x10
    tact::Path m_path;                                           // 0x18
    blz::rb_tree_const_iterator<blz::pair<tact::Path const ,tact::VFSOverlayImpl::Attachment> > m_iterator; // 0x90
    blz::intrusive_ptr<tact::IVFSOverlayIterator> m_attachmentIterator; // 0x98
    tact::Error m_error;                                         // 0xA0
    LayerIterator(const tact::VFSOverlayImpl::Layer&, const tact::Path&);
    LayerIterator(const tact::VFSOverlayImpl::LayerIterator&);
    tact::VFSOverlayImpl::LayerIterator& operator=(const tact::VFSOverlayImpl::LayerIterator&);
    virtual bool IsEnd() const;
    virtual tact::Error GetPath(tact::Path&) const;
    virtual bool IsDirectory() const;
    virtual bool IsDeleted() const;
    virtual bool IsResident(const tact::FileSpan&, tact::Error*) const;
    virtual bool IsLink() const;
    virtual tact::Error GetInfo(tact::FileInfo&) const;
    virtual tact::Error GetError() const;
    virtual tact::Error Next();
    virtual tact::Error GetVFSFileInfo(tact::VFSFileInfo&) const;
    virtual ~LayerIterator();
};

struct tact::VFSOverlayImplDeleter   // 0x1 bytes
{
    void operator()(tact::VFSOverlayImpl*) const;
};

class tact::VFSOverlayIterator : tact::IVFSOverlayIterator   // 0xD8 bytes
{
    unsigned int m_flags;                                        // 0x10
    blz::vector<blz::intrusive_ptr<tact::IVFSOverlayIterator>,blz::allocator<blz::intrusive_ptr<tact::IVFSOverlayIterator> > > m_iterators; // 0x18
    tact::IVFSOverlayIterator* m_iterator;                       // 0x30
    tact::Path m_path;                                           // 0x38
    tact::PathFragment m_fragment;                               // 0xB0
    tact::Error m_error;                                         // 0xD0
    VFSOverlayIterator(blz::intrusive_ptr<tact::IVFSOverlayIterator>*, unsigned long long, unsigned int);
    VFSOverlayIterator(const tact::VFSOverlayIterator&);
    tact::VFSOverlayIterator& operator=(const tact::VFSOverlayIterator&);
    virtual bool IsEnd() const;
    virtual tact::Error GetPath(tact::Path&) const;
    virtual bool IsDirectory() const;
    virtual bool IsDeleted() const;
    virtual bool IsResident(const tact::FileSpan&, tact::Error*) const;
    virtual bool IsLink() const;
    virtual tact::Error GetInfo(tact::FileInfo&) const;
    virtual tact::Error GetError() const;
    virtual tact::Error Next();
    virtual tact::Error GetVFSFileInfo(tact::VFSFileInfo&) const;
    tact::Error Advance();
    virtual ~VFSOverlayIterator();
};

class tact::VFSOverlayLowercaseIterator : tact::IVFSOverlayIterator   // 0x30 bytes
{
    blz::shared_ptr<tact::internal::VFSLowercaseList> m_list;    // 0x10
    unsigned long long m_index;                                  // 0x20
    tact::Error m_error;                                         // 0x28
    VFSOverlayLowercaseIterator(const blz::intrusive_ptr<tact::IVFSOverlayIterator>&);
    virtual bool IsEnd() const;
    virtual tact::Error GetPath(tact::Path&) const;
    virtual bool IsDirectory() const;
    virtual bool IsDeleted() const;
    virtual bool IsResident(const tact::FileSpan&, tact::Error*) const;
    virtual bool IsLink() const;
    virtual tact::Error GetInfo(tact::FileInfo&) const;
    virtual tact::Error GetError() const;
    virtual tact::Error Next();
    virtual tact::Error GetVFSFileInfo(tact::VFSFileInfo&) const;
    virtual ~VFSOverlayLowercaseIterator();
};

struct tact::VFSOverlayParams   // 0x40 bytes
{
    blz::intrusive_ptr<tact::IFileTree> root;                    // 0x00
    bool staticRoot;                                             // 0x08
    unsigned long long options;                                  // 0x10
    blz::intrusive_ptr<tact::IResidentHandler> handler;          // 0x18
    blz::intrusive_ptr<tact::IResidentHandler> patchHandler;     // 0x20
    tact::IKeyService* keyService;                               // 0x28
    tact::QueryContext* context;                                 // 0x30
    tact::AsyncControl* asyncControl;                            // 0x38
    VFSOverlayParams(tact::VFSOverlayParams&&);
    VFSOverlayParams(const tact::VFSOverlayParams&);
    VFSOverlayParams(const tact::IClientHandler*);
    VFSOverlayParams();
    tact::Error Initialize(const tact::IClientHandler*);
    ~VFSOverlayParams();
    tact::VFSOverlayParams& operator=(tact::VFSOverlayParams&&);
    tact::VFSOverlayParams& operator=(const tact::VFSOverlayParams&);
};

class tact::Verifier : tact::Decoder   // 0x138 bytes
{
    tact::QuerySpan m_cSpan;                                     // 0x108
    tact::QuerySpan m_eSpan;                                     // 0x118
    unsigned long long m_blockIndex;                             // 0x128
    bool m_complete;                                             // 0x130
    Verifier();
    Verifier(const tact::Verifier&);
    tact::Verifier& operator=(const tact::Verifier&);
    static void* operator new(unsigned long long);
    static void operator delete(void*, unsigned long long);
    void Clear();
    void AllowTruncatedEKey(bool);
    tact::Error SetEKey(const tact::Key&, unsigned long long, unsigned long long);
    tact::Key GetEKey() const;
    void SetCSpan(const tact::QuerySpan&);
    void SetESpan(const tact::QuerySpan&);
    tact::Error Seek(unsigned long long&, unsigned long long, unsigned int);
    unsigned long long GetInputOffset() const;
    tact::Error Process(const void*, unsigned long long&, bool&, tact::QuerySpan*);
    ~Verifier();
};

struct tact::VerifierDeleter   // 0x1 bytes
{
    void operator()(tact::Verifier*) const;
};

class tact::VersionInfo : dist::ReadOnlyManifest<tact::VersionInfoEntry,blz::list<tact::VersionInfoEntry,blz::allocator<tact::VersionInfoEntry> > >   // 0x28 bytes
{
    unsigned long long m_seqn;                                   // 0x20
    VersionInfo(tact::VersionInfo&&);
    VersionInfo(const tact::VersionInfo&);
    VersionInfo();
    const tact::VersionInfoEntry* Find(const char*) const;
    virtual void OnKeyValueRead(blz::string&&, blz::string&&);
    virtual void RegisterFields(dist::PSVReaderWriter<tact::VersionInfoEntry>&);
    unsigned long long GetSequenceNumber() const;
    virtual ~VersionInfo();
    tact::VersionInfo& operator=(tact::VersionInfo&&);
    tact::VersionInfo& operator=(const tact::VersionInfo&);
};

struct tact::VersionInfoEntry   // 0xB8 bytes
{
    blz::string branch; // 0x00
    tact::Key buildKey;                                          // 0x28
    tact::Key cdnKey;                                            // 0x40
    tact::Key keyRing;                                           // 0x58
    tact::Key productConfig;                                     // 0x70
    unsigned int build;                                          // 0x88
    blz::string version; // 0x90
    VersionInfoEntry(tact::VersionInfoEntry&&);
    VersionInfoEntry(const tact::VersionInfoEntry&);
    VersionInfoEntry();
    ~VersionInfoEntry();
    tact::VersionInfoEntry& operator=(tact::VersionInfoEntry&&);
    tact::VersionInfoEntry& operator=(const tact::VersionInfoEntry&);
};

class tact::WaitAction   // 0x18 bytes
{
    bool m_notified;                                             // 0x00
    tact::Error m_status;                                        // 0x04
    blz::mutex m_mutex;                                          // 0x08
    blz::condition_variable m_cond;                              // 0x10
    WaitAction();
    ~WaitAction();
    void Wait();
    bool IsNotified() const;
    tact::Error GetStatus() const;
    tact::Action operator class tact::Action();
};

struct tact::_BatchInfo   // 0x48 bytes
{
    tact::Key* eKeys;                                            // 0x00
    tact::Key* aKey;                                             // 0x08
    tact::QuerySpan* aSpans;                                     // 0x10
    tact::QuerySpan batchSpan;                                   // 0x18
    unsigned long long aSpanCount;                               // 0x28
    unsigned long long currentDeliveryIndex;                     // 0x30
    tact::_BatchedDownloadStatus status;                         // 0x38
    blz::intrusive_ptr<tact::_BatchedDownloadSink> sink;         // 0x40
    _BatchInfo(tact::_BatchInfo&&);
    _BatchInfo(const tact::_BatchInfo&);
    _BatchInfo();
    ~_BatchInfo();
    tact::_BatchInfo& operator=(tact::_BatchInfo&&);
    tact::_BatchInfo& operator=(const tact::_BatchInfo&);
};

class tact::_BatchedDownloadAsyncTable   // 0x30 bytes
{
    blz::intrusive_ptr<tact::_BatchedDownloadAsyncTable::AsyncSubsystemProxy> m_asyncProxy; // 0x00
    blz::vector<tact::_BatchedDownloadAsyncTable::BatchedDownloadMapping,blz::allocator<tact::_BatchedDownloadAsyncTable::BatchedDownloadMapping> > m_asyncMapping; // 0x08
    bcAtomic<char> m_isInitialized;                              // 0x20
    bcAtomic<char> m_asyncControlShutdown;                       // 0x21
    bcSharedMutex m_stateMutex;                                  // 0x28
    static tact::_BatchedDownloadAsyncTable* Instance(tact::AsyncControl*);
    static void Deinitialize();
    _BatchedDownloadAsyncTable();
    ~_BatchedDownloadAsyncTable();
    bool Add(unsigned long long, tact::BatchedDownload*);
    void Remove(unsigned long long);
    tact::BatchedDownload* Get(unsigned long long);
    bool Exists(unsigned long long);
    void Clear();
    void OnAsyncCancel(tact::AsyncControl*, unsigned long long);
    void OnAsyncComplete(tact::AsyncControl*, unsigned long long);
    void OnAsyncShutdown(tact::AsyncControl*, bool);
};

struct tact::_BatchedDownloadAsyncTable::AsyncSubsystemProxy : tact::AsyncSubsystem   // 0x20 bytes
{
    tact::_BatchedDownloadAsyncTable* parent;                    // 0x18
    virtual void OnCancel(tact::AsyncControl*, unsigned long long);
    virtual void OnComplete(tact::AsyncControl*, unsigned long long);
    virtual void OnShutdown(tact::AsyncControl*, bool);
    AsyncSubsystemProxy(tact::_BatchedDownloadAsyncTable::AsyncSubsystemProxy&&);
    AsyncSubsystemProxy(const tact::_BatchedDownloadAsyncTable::AsyncSubsystemProxy&);
    AsyncSubsystemProxy();
    virtual ~AsyncSubsystemProxy();
    tact::_BatchedDownloadAsyncTable::AsyncSubsystemProxy& operator=(tact::_BatchedDownloadAsyncTable::AsyncSubsystemProxy&&);
    tact::_BatchedDownloadAsyncTable::AsyncSubsystemProxy& operator=(const tact::_BatchedDownloadAsyncTable::AsyncSubsystemProxy&);
};

struct tact::_BatchedDownloadAsyncTable::BatchedDownloadMapping   // 0x10 bytes
{
    unsigned long long tokenId;                                  // 0x00
    tact::BatchedDownload* batchedDownload;                      // 0x08
};

struct tact::_BatchedDownloadAsyncTable::StaticInstance   // 0x30 bytes
{
    tact::_BatchedDownloadAsyncTable m_instance;                 // 0x00
    StaticInstance();
    ~StaticInstance();
};

struct tact::_BatchedDownloadInfo   // 0x18 bytes
{
    unsigned long long tokenId;                                  // 0x00
    tact::BatchedDownload* batchedDownload;                      // 0x08
    bcRefCountPtr<tact::_DoubleBufferPool> buffers;              // 0x10
    _BatchedDownloadInfo(tact::_BatchedDownloadInfo&&);
    _BatchedDownloadInfo(const tact::_BatchedDownloadInfo&);
    _BatchedDownloadInfo();
    ~_BatchedDownloadInfo();
    tact::_BatchedDownloadInfo& operator=(tact::_BatchedDownloadInfo&&);
    tact::_BatchedDownloadInfo& operator=(const tact::_BatchedDownloadInfo&);
};

enum tact::_BatchedDownloadInternalError : unsigned char
{
    Success = 0,
    MaxConcurrencyExceeded = 1,
    NoMoreBatches = 2,
    DownloaderError = 3,
    AlreadyFinalized = 4,
};

class tact::_BatchedDownloadSink : tact::DownloadSink   // 0x160 bytes
{
    tact::BatchedDownload* m_batch;                              // 0x150
    unsigned long long m_batchIndex;                             // 0x158
    _BatchedDownloadSink(tact::BatchedDownload*, unsigned long long);
    virtual void Init(unsigned long long, const bnl::DownloadRequest&);
    virtual bool Begin(unsigned long long, const bnl::DownloadInfo&);
    virtual bool Content(unsigned long long, const bnl::DownloadContent&);
    virtual void End(unsigned long long, bnl::DownloadError);
    virtual ~_BatchedDownloadSink();
};

enum tact::_BatchedDownloadStatus : unsigned char
{
    Idle = 0,
    Running = 1,
    Completed = 2,
    Canceled = 3,
    Failed = 4,
};

struct tact::_BufferedWriteJob   // 0x58 bytes
{
    tact::Key eKey;                                              // 0x00
    tact::QuerySpan eSpan;                                       // 0x18
    tact::QuerySpan aSpan;                                       // 0x28
    bcRefCountPtr<tact::_DoubleBuffer> buffer;                   // 0x38
    bcRefCountPtr<tact::_DoubleBufferPool> pool;                 // 0x40
    bool isFinalSpan;                                            // 0x48
    tact::IResidentHandler* storage;                             // 0x50
    void operator()(tact::Error);
    _BufferedWriteJob(tact::_BufferedWriteJob&&);
    _BufferedWriteJob(const tact::_BufferedWriteJob&);
    _BufferedWriteJob();
    ~_BufferedWriteJob();
    tact::_BufferedWriteJob& operator=(tact::_BufferedWriteJob&&);
    tact::_BufferedWriteJob& operator=(const tact::_BufferedWriteJob&);
};

class tact::_DoubleBuffer : bcRefCount   // 0x20048 bytes
{
    unsigned char m_bufferOne[65536];                            // 0x10
    unsigned char m_bufferTwo[65536];                            // 0x10010
    unsigned char* m_inBuffer;                                   // 0x20010
    unsigned char* m_outBuffer;                                  // 0x20018
    tact::QuerySpan m_bufferSpan;                                // 0x20020
    bcAtomic<char> m_writeSucceeded;                             // 0x20030
    bool m_swapLocked;                                           // 0x20031
    bcMutex m_mutex;                                             // 0x20038
    bcConditionVariable m_unlockCond;                            // 0x20040
    _DoubleBuffer();
    _DoubleBuffer(const tact::_DoubleBuffer&);
    tact::_DoubleBuffer& operator=(const tact::_DoubleBuffer&);
    virtual ~_DoubleBuffer();
    bool Append(const unsigned char*, unsigned long long);
    bool BeginFlush(unsigned char*&, tact::QuerySpan&);
    void EndFlush(bool);
    unsigned char* GetInBuffer();
    unsigned char* GetOutBuffer();
    const tact::QuerySpan& GetBufferSpan();
    static const unsigned long long BufferSize;
};

class tact::_DoubleBufferPool : bcRefCount   // 0x48 bytes
{
    blz::unordered_map<tact::Key,bcRefCountPtr<tact::_DoubleBuffer>,blz::hash<tact::Key>,blz::equal_to<tact::Key>,blz::allocator<blz::pair<tact::Key const ,bcRefCountPtr<tact::_DoubleBuffer> > > > m_buffers; // 0x10
    bcAtomic<unsigned int> m_expectedBuffers;                    // 0x30
    unsigned int m_outstandingBuffers;                           // 0x34
    bcMutex m_mutex;                                             // 0x38
    bcConditionVariable yieldBufferCondVar;                      // 0x40
    _DoubleBufferPool();
    virtual ~_DoubleBufferPool();
    void ExpectBuffers(unsigned int);
    bcRefCountPtr<tact::_DoubleBuffer> GetOrCreate(const tact::Key&);
    void Remove(const tact::Key&);
    bool WaitForOutstandingBuffers(bcDuration);
};

class tact::detail::ActionChain   // 0x10 bytes
{
    blz::intrusive_ptr<tact::detail::ActionImpl> m_action1;      // 0x00
    blz::intrusive_ptr<tact::detail::ActionImpl> m_action2;      // 0x08
    ActionChain(const tact::detail::ActionChain&);
    ActionChain(const blz::intrusive_ptr<tact::detail::ActionImpl>&, const tact::Action&);
    ~ActionChain();
    static void Fn(void*, tact::Error);
    tact::detail::ActionChain& operator=(const tact::detail::ActionChain&);
};

class tact::detail::ActionCond   // 0x20 bytes
{
    bool& m_notified;                                            // 0x00
    tact::Error& m_status;                                       // 0x08
    blz::mutex& m_mutex;                                         // 0x10
    blz::condition_variable& m_cond;                             // 0x18
    ActionCond(bool&, tact::Error&, blz::mutex&, blz::condition_variable&);
    static void Fn(void*, tact::Error);
    tact::detail::ActionCond& operator=(const tact::detail::ActionCond&);
};

// one of 4 instances
class tact::detail::ActionFunctor<AsyncPatchJob>   // 0x20 bytes
{
    AsyncPatchJob m_func;                                        // 0x00
    tact::detail::ActionFunctor<AsyncPatchJob>& operator=(tact::detail::ActionFunctor<AsyncPatchJob>&);
    ActionFunctor(const tact::detail::ActionFunctor<AsyncPatchJob>&);
    ActionFunctor(const AsyncPatchJob&);
    static void Fn(void*, tact::Error);
    ~ActionFunctor();
};

class tact::detail::ActionImpl : blz::atomic_ref_count_base<tact::detail::ActionImpl>   // 0x38 bytes
{
    unsigned long long m_token;                                  // 0x10
    blz::weak_ptr<tact::Dispatcher> m_dispatcher;                // 0x18
    void* m_target;                                              // 0x28
    void(*)(void*, tact::Error) m_fn;                            // 0x30
    ActionImpl(unsigned long long, const blz::shared_ptr<tact::Dispatcher>&, void*, void(*)(void*, tact::Error));
    ActionImpl();
    ActionImpl(const tact::detail::ActionImpl&);
    tact::detail::ActionImpl& operator=(const tact::detail::ActionImpl&);
    virtual ~ActionImpl();
    void Execute(tact::Error, tact::Dispatcher*);
    void Execute(tact::Error);
    void Call(tact::Error);
};

class tact::detail::AsyncControlImpl : blz::atomic_ref_count_base<tact::detail::AsyncControlImpl>   // 0x58 bytes
{
    tact::AsyncControl* m_this;                                  // 0x10
    blz::intrusive_ptr<tact::AsyncSubsystem> m_subsystems;       // 0x18
    blz::mutex m_subsystemsMutex;                                // 0x20
    blz::unique_ptr<blz::thread,blz::default_delete<blz::thread> > m_dispatcherThread; // 0x28
    blz::shared_ptr<tact::Dispatcher> m_dispatcher;              // 0x30
    blz::mutex m_dispatcherMutex;                                // 0x40
    blz::intrusive_ptr<tact::CompletionHandler> m_completionHandler; // 0x48
    bool m_shutdown;                                             // 0x50
    AsyncControlImpl(tact::AsyncControl*);
    bool IsComplete(unsigned long long, tact::Error*);
    tact::Error WaitForCompletion(unsigned long long);
    void NotifyOnCompletion(unsigned long long, const tact::Action&);
    void Cancel(unsigned long long);
    void Shutdown(bool);
    void RegisterSubsystem(tact::AsyncSubsystem*);
    blz::shared_ptr<tact::Dispatcher> GetDispatcher();
    void OnComplete(unsigned long long);
    bool RegisterCompletionHandler(tact::CompletionHandler&);
    blz::intrusive_ptr<tact::CompletionHandler> GetCompletionHandler();
    virtual ~AsyncControlImpl();
};

struct tact::detail::AsyncQueryRecord   // 0x70 bytes
{
    unsigned int asyncQueryId;                                   // 0x00
    unsigned int nOperations;                                    // 0x04
    tact::QueryParams params;                                    // 0x08
    tact::detail::AsyncTokenImage token;                         // 0x60
    void Set(unsigned int, unsigned int, const tact::QueryParams&);
    tact::detail::AsyncQueryRecord& operator=(const tact::detail::AsyncQueryRecord&);
    AsyncQueryRecord(const tact::detail::AsyncQueryRecord&);
    AsyncQueryRecord();
    ~AsyncQueryRecord();
};

class tact::detail::AsyncQueryTable   // 0x70 bytes
{
    unsigned long long m_size;                                   // 0x00
    unsigned long long m_capacity;                               // 0x08
    blz::unique_ptr<tact::detail::AsyncQueryRecord  m_AsyncQueryRecords[0],blz::default_delete<tact::detail::AsyncQueryRecord [0]> >; // 0x10
    blz::embedded_vector<blz::tuple<blz::weak_ptr<tact::Dispatcher>,tact::Action,enum tact::Error,unsigned int>,2,blz::allocator<blz::tuple<blz::weak_ptr<tact::Dispatcher>,tact::Action,enum tact::Error,unsigned int> > > m_wait; // 0x18
    AsyncQueryTable(tact::detail::AsyncQueryTable&&);
    AsyncQueryTable();
    void Insert(unsigned int, unsigned int, const tact::QueryParams&);
    tact::detail::AsyncQueryRecord* Get(unsigned int);
    void Remove(tact::detail::AsyncQueryRecord*);
    void Wait(unsigned int, const blz::shared_ptr<tact::Dispatcher>&, tact::Action&&, tact::Error);
    void _EnsureCapacity();
    ~AsyncQueryTable();
    tact::detail::AsyncQueryTable& operator=(tact::detail::AsyncQueryTable&&);
    static const unsigned long long c_initialCapacity;
};

class tact::detail::AsyncStreamerImpl : blz::atomic_ref_count_base<tact::detail::AsyncStreamerImpl>   // 0x170 bytes
{
    tact::AsyncStreamerParams m_data;                            // 0x10
    tact::detail::DownloadTable m_downloadTable;                 // 0xB8
    tact::detail::TokenDownloadProgressTable m_tokenProgressTable; // 0xE0
    blz::shared_ptr<bnl::Downloader> m_downloader;               // 0x100
    blz::unique_ptr<char  m_basePath[0],blz::default_delete<char [0]> >; // 0x110
    tact::ArmadilloCoder m_armadilloCoder;                       // 0x118
    bool m_useArmadilloCoder;                                    // 0x13C
    bool m_shutdown;                                             // 0x13D
    blz::mutex m_mutex;                                          // 0x140
    blz::condition_variable m_cond;                              // 0x148
    blz::function<bool __cdecl(tact::Key const &,tact::QuerySpan const &,tact::Key const &,tact::QuerySpan const &,void *)> m_contentCallback; // 0x150
    static tact::Error Create(blz::intrusive_ptr<tact::detail::AsyncStreamerImpl>&, const tact::AsyncStreamerParams&);
    tact::Error CreateAsyncStreamingHandler(blz::intrusive_ptr<tact::IResidentHandler>&, const char*, const blz::intrusive_ptr<tact::IResidentHandler>&);
    tact::QueryResult Execute(const tact::QueryParams&, const char*, const blz::intrusive_ptr<tact::IResidentHandler>&);
    tact::Error GetProgress(tact::AsyncStreamerDownloadProgress&, const tact::AsyncToken&);
    void Cancel(unsigned long long);
    void OnComplete(unsigned long long);
    void OnShutdown(bool);
    AsyncStreamerImpl(const tact::AsyncStreamerParams&);
    tact::Error Init();
    virtual ~AsyncStreamerImpl();
};

class tact::detail::AsyncStreamingHandler : tact::IResidentHandler   // 0x28 bytes
{
    blz::intrusive_ptr<tact::detail::AsyncStreamerImpl> m_impl;  // 0x10
    blz::unique_ptr<char  m_channelName[0],blz::default_delete<char [0]> >; // 0x18
    blz::intrusive_ptr<tact::IResidentHandler> m_storage;        // 0x20
    virtual tact::QueryResult Execute(const tact::QueryParams&);
    virtual tact::Error QueryResidency(const tact::Key&, const tact::QuerySpan&, bool, tact::QuerySpan*, unsigned long long, unsigned long long&);
    virtual tact::Error StatResidency(const tact::Key&, tact::ResidencyInfo&, unsigned int);
    virtual tact::Error StatResidency(const tact::Key*, tact::ResidencyInfo*, unsigned long long, unsigned int);
    AsyncStreamingHandler(const blz::intrusive_ptr<tact::detail::AsyncStreamerImpl>&, const char*, const blz::intrusive_ptr<tact::IResidentHandler>&);
    virtual ~AsyncStreamingHandler();
};

class tact::detail::AsyncTokenImage : tact::AsyncToken   // 0x10 bytes
{
    AsyncTokenImage(const tact::AsyncToken&);
    AsyncTokenImage(const tact::detail::AsyncTokenImage&);
    AsyncTokenImage();
    ~AsyncTokenImage();
    tact::detail::AsyncTokenImage& operator=(const tact::AsyncToken&);
    tact::detail::AsyncTokenImage& operator=(const tact::detail::AsyncTokenImage&);
};

class tact::detail::CompletionHandlerImpl : blz::enable_shared_from_this<tact::detail::CompletionHandlerImpl>   // 0xA0 bytes
{
    blz::mutex m_mutex;                                          // 0x18
    blz::condition_variable m_cond;                              // 0x20
    blz::intrusive_ptr<tact::IQueryHandler> m_queryHandler;      // 0x28
    tact::detail::AsyncQueryTable asyncQueryTable;               // 0x30
    CompletionHandlerImpl(const blz::intrusive_ptr<tact::IQueryHandler>&);
    virtual ~CompletionHandlerImpl();   // slot 0
    virtual tact::QueryResult Execute(tact::QueryParams);   // slot 1
    void OnAsyncComplete(unsigned int, tact::Error, const blz::shared_ptr<tact::Dispatcher>&);
};

class tact::detail::DownloadDataStoreJob   // 0x40 bytes
{
    tact::Key m_eKey;                                            // 0x00
    tact::QuerySpan m_eSpan;                                     // 0x18
    unsigned long long m_maxSize;                                // 0x28
    blz::intrusive_ptr<tact::detail::DownloadDoubleBuffer> m_buffer; // 0x30
    tact::IQueryHandler* m_storage;                              // 0x38
    DownloadDataStoreJob(tact::detail::DownloadDataStoreJob&&);
    DownloadDataStoreJob(const tact::detail::DownloadDataStoreJob&);
    DownloadDataStoreJob(const tact::Key&, const tact::QuerySpan&, unsigned long long, const blz::intrusive_ptr<tact::detail::DownloadDoubleBuffer>&, tact::IQueryHandler*, unsigned long long);
    void operator()(tact::Error);
    ~DownloadDataStoreJob();
    tact::detail::DownloadDataStoreJob& operator=(tact::detail::DownloadDataStoreJob&&);
    tact::detail::DownloadDataStoreJob& operator=(const tact::detail::DownloadDataStoreJob&);
};

class tact::detail::DownloadDoubleBuffer : blz::atomic_ref_count_base<tact::detail::DownloadDoubleBuffer>   // 0x20038 bytes
{
    unsigned char m_buffer1[65536];                              // 0x10
    unsigned char m_buffer2[65536];                              // 0x10010
    unsigned char* m_inBuffer;                                   // 0x20010
    unsigned char* m_outBuffer;                                  // 0x20018
    tact::Error m_writeStatus;                                   // 0x20020
    bool m_swapLocked;                                           // 0x20024
    blz::mutex m_mutex;                                          // 0x20028
    blz::condition_variable m_unlockCond;                        // 0x20030
    DownloadDoubleBuffer();
    DownloadDoubleBuffer(const tact::detail::DownloadDoubleBuffer&);
    tact::detail::DownloadDoubleBuffer& operator=(const tact::detail::DownloadDoubleBuffer&);
    unsigned char* GetInBuffer();
    unsigned char* GetOutBuffer();
    tact::Error SwapAndLock();
    void Unlock(tact::Error);
    virtual ~DownloadDoubleBuffer();
    static const unsigned int c_size;
};

class tact::detail::DownloadReceiver : tact::DownloadSink   // 0x218 bytes
{
    blz::intrusive_ptr<tact::detail::AsyncStreamerImpl> m_streamer; // 0x150
    unsigned int m_queryId;                                      // 0x158
    tact::QueryResult m_result;                                  // 0x160
    unsigned long long m_asyncTokenId;                           // 0x180
    tact::IQueryHandler* m_storage;                              // 0x188
    unsigned char* m_userBuffer;                                 // 0x190
    tact::Key m_eKey;                                            // 0x198
    tact::Key m_aKey;                                            // 0x1B0
    tact::QuerySpan m_eSpan;                                     // 0x1C8
    tact::QuerySpan m_archiveSpan;                               // 0x1D8
    tact::QuerySpan m_bufferSpan;                                // 0x1E8
    blz::intrusive_ptr<tact::detail::DownloadDoubleBuffer> m_buffer; // 0x1F8
    bool m_blocking;                                             // 0x200
    blz::function<bool __cdecl(tact::Key const &,tact::QuerySpan const &,tact::Key const &,tact::QuerySpan const &,void *)>* m_callback; // 0x208
    blz::atomic<bool> m_canceled;                                // 0x210
    DownloadReceiver(const blz::intrusive_ptr<tact::detail::AsyncStreamerImpl>&, unsigned int, unsigned long long, tact::IQueryHandler*, void*, const tact::Key&, const tact::Key&, tact::QuerySpan, tact::QuerySpan, bool, blz::function<bool __cdecl(tact::Key const &,tact::QuerySpan const &,tact::Key const &,tact::QuerySpan const &,void *)>*);
    DownloadReceiver(const tact::detail::DownloadReceiver&);
    tact::detail::DownloadReceiver& operator=(const tact::detail::DownloadReceiver&);
    virtual ~DownloadReceiver();
    tact::QueryResult GetResult() const;
    unsigned long long GetTokenId() const;
    unsigned int GetQueryId() const;
    virtual void Init(unsigned long long, const bnl::DownloadRequest&);
    virtual bool Begin(unsigned long long, const bnl::DownloadInfo&);
    virtual bool Content(unsigned long long, const bnl::DownloadContent&);
    virtual void End(unsigned long long, bnl::DownloadError);
    bool FlushDownloadBuffer();
    void UnbindFromToken();
    void CompleteQuery(tact::Error);
};

class tact::detail::DownloadTable   // 0x28 bytes
{
    blz::vector<blz::intrusive_ptr<tact::detail::DownloadReceiver>,blz::allocator<blz::intrusive_ptr<tact::detail::DownloadReceiver> > > m_downloads; // 0x00
    blz::mutex m_mutex;                                          // 0x18
    blz::condition_variable m_removeCondition;                   // 0x20
    DownloadTable();
    ~DownloadTable();
    void Add(const blz::intrusive_ptr<tact::detail::DownloadReceiver>&);
    void Cancel(bnl::Downloader&, unsigned long long);
    void Remove(tact::detail::DownloadReceiver*);
    void RemoveWait(tact::detail::DownloadReceiver*) const;
    bool Empty() const;
};

class tact::detail::OnCompleteJob   // 0x20 bytes
{
    blz::intrusive_ptr<tact::CompletionHandler> m_completionHandler; // 0x00
    unsigned int m_asyncQueryId;                                 // 0x08
    blz::weak_ptr<tact::Dispatcher> m_dispatcher;                // 0x10
    OnCompleteJob(const tact::detail::OnCompleteJob&);
    OnCompleteJob(const blz::intrusive_ptr<tact::CompletionHandler>&, unsigned int, const blz::shared_ptr<tact::Dispatcher>&);
    tact::detail::OnCompleteJob& operator=(const tact::detail::OnCompleteJob&);
    void operator()(tact::Error);
    ~OnCompleteJob();
};

class tact::detail::QueryContextList   // 0x1 bytes
{
    static blz::intrusive_list<tact::QueryContext,32> s_list;
    static blz::mutex s_listMutex;
};

struct tact::detail::TokenDownloadProgress   // 0x18 bytes
{
    unsigned long long m_asyncTokenId;                           // 0x00
    tact::AsyncStreamerDownloadProgress m_progress;              // 0x08
    TokenDownloadProgress();
};

class tact::detail::TokenDownloadProgressTable   // 0x20 bytes
{
    blz::unique_ptr<tact::detail::TokenDownloadProgress  m_tokenRecords[0],blz::default_delete<tact::detail::TokenDownloadProgress [0]> >; // 0x00
    unsigned long long m_capacity;                               // 0x08
    unsigned long long m_size;                                   // 0x10
    blz::mutex m_mutex;                                          // 0x18
    TokenDownloadProgressTable();
    bool Get(tact::detail::TokenDownloadProgress&, unsigned long long);
    void SpanRequested(unsigned long long, int);
    void BytesReceived(unsigned long long, int);
    void SpanReceived(unsigned long long);
    void Remove(unsigned long long);
    tact::detail::TokenDownloadProgress* _Get(unsigned long long, bool);
    void _EnsureCapacity();
    ~TokenDownloadProgressTable();
    static const unsigned long long c_initialCapacity;
};

class tact::internal::EncodedFileBase   // 0x218 bytes
{
    char m_name[33];                                             // 0x00
    unsigned long long m_options;                                // 0x28
    tact::EncodedFileParams m_params;                            // 0x30
    tact::Decoder m_decoder;                                     // 0xB0
    blz::unique_ptr<tact::Encoder,tact::EncoderDeleter> m_encoder; // 0x1B8
    unsigned long long m_offset;                                 // 0x1C0
    blz::unique_ptr<unsigned char  m_decodeBuffer[0],blz::default_delete<unsigned char [0]> >; // 0x1C8
    unsigned long long m_decodeBufferSize;                       // 0x1D0
    unsigned long long m_decodeBufferOffset;                     // 0x1D8
    unsigned long long m_numBlocks;                              // 0x1E0
    unsigned long long m_blockIndex;                             // 0x1E8
    unsigned long long m_blockSize;                              // 0x1F0
    bool m_fillBuffer;                                           // 0x1F8
    blz::unique_ptr<unsigned char  m_blockBuffer[0],blz::default_delete<unsigned char [0]> >; // 0x200
    unsigned long long m_blockBufferSize;                        // 0x208
    unsigned long long m_blockBufferBaseOffset;                  // 0x210
    EncodedFileBase(const tact::EncodedFileParams&);
    bool IsReadable() const;
    bool IsWritable() const;
    bool IsSeekable() const;
    bool IsResident(const tact::FileSpan&, tact::Error*) const;
    bool IsRandomAccess() const;
    tact::Error GetResidencyInfo(tact::FileInfo&);
    void InitDecodeBuffer();
    tact::Error FillDecodeBuffer(unsigned long long, bool);
    void ShiftDecodeBuffer(unsigned long long);
    tact::Error ReadAligned(void*, unsigned long long&);
    tact::Error InitDecoder(bool);
    tact::Error InitBlockBuffer();
    tact::Error InitEncoder();
    tact::FileSpan TranslateSpan(const tact::FileSpan&) const;
    void HandleDataError(unsigned long long, unsigned long long);
    bool IsInitialized() const;
    tact::Error Initialize();
    void SetOptions(const unsigned long long&);
    unsigned long long GetOptions() const;
    tact::Error Read(void*, unsigned long long&);
    tact::Error Write(const void*, unsigned long long);
    unsigned long long Tell() const;
    tact::Error Seek(long long&, unsigned int);
    tact::Error SeekSet(unsigned long long);
    tact::Error GetInfo(tact::FileInfo&);
    tact::Error Flush();
    tact::Error Close();
    const char* GetName() const;
    tact::Key GetEKey() const;
    ~EncodedFileBase();
};

struct tact::internal::VFSLowercaseList   // 0x18 bytes
{
    blz::vector<tact::internal::VFSLowercaseList::File,blz::allocator<tact::internal::VFSLowercaseList::File> > files; // 0x00
    VFSLowercaseList(tact::internal::VFSLowercaseList&&);
    VFSLowercaseList(const tact::internal::VFSLowercaseList&);
    VFSLowercaseList();
    ~VFSLowercaseList();
    tact::internal::VFSLowercaseList& operator=(tact::internal::VFSLowercaseList&&);
    tact::internal::VFSLowercaseList& operator=(const tact::internal::VFSLowercaseList&);
};

struct tact::internal::VFSLowercaseList::File   // 0x278 bytes
{
    tact::Path pathLower;                                        // 0x00
    bool isDeleted;                                              // 0x78
    bool isDirectory;                                            // 0x79
    tact::FileInfo info;                                         // 0x80
    tact::VFSFileInfo vfsInfo;                                   // 0xC8
    bool operator<(const tact::internal::VFSLowercaseList::File&) const;
    bool operator>(const tact::internal::VFSLowercaseList::File&) const;
    bool operator<=(const tact::internal::VFSLowercaseList::File&) const;
    bool operator>=(const tact::internal::VFSLowercaseList::File&) const;
    bool operator==(const tact::internal::VFSLowercaseList::File&) const;
    bool operator!=(const tact::internal::VFSLowercaseList::File&) const;
    File(tact::internal::VFSLowercaseList::File&&);
    File(const tact::internal::VFSLowercaseList::File&);
    File();
    ~File();
    tact::internal::VFSLowercaseList::File& operator=(tact::internal::VFSLowercaseList::File&&);
    tact::internal::VFSLowercaseList::File& operator=(const tact::internal::VFSLowercaseList::File&);
};

struct tact::internal_ErrorEvent::RegisteredHandler   // 0x10 bytes
{
    tact::ErrorEventType type;                                   // 0x00
    bool(*)(const tact::ErrorEvent&) handler;                    // 0x08
    RegisteredHandler(tact::ErrorEventType, bool(*)(const tact::ErrorEvent&));
};
