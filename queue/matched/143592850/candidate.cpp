#include "D2Assert.h"
#include <new>
struct Span { unsigned int offset; unsigned int size; };
struct Key { unsigned long long a[2]; };
extern const Key gEmptyKey;   // 0x0000000148220710
enum class tactResult : unsigned char { Ok = 0 };
enum class DownloadFlags : unsigned char { None = 0, Raw = 2 };
enum class tactAsyncSpanStreamStage : unsigned char { None, StartDownload, Downloading };
struct Allocator { void* unk; void* (*alloc)(void* param, void* hint, size_t size, unsigned int align, bool zero, const char* file, int line); void* param; };
void* sub_0000000143532A10(Allocator* a, unsigned long long size, unsigned long long align, const char* file, int line);   // 0x0000000143532A10
Allocator& GetAllocator();   // 0x0000000143537290
// iblis: differs verified name or prototype; this translation unit keeps its own declaration
struct Link { Link* next; Link* prev; Link(); };   // 0x0000000142A3C040
struct IDownloadHandler { virtual void OnData(); };
struct Download
{
    unsigned char m_0[8] = {}; Link m_link; int m_index = -1; void* m_20 = nullptr; Key m_key = gEmptyKey; DownloadFlags m_flags = DownloadFlags::None;
    IDownloadHandler* m_handler = nullptr; unsigned long long m_offset = 0; unsigned int m_size = 0; unsigned int m_priority = 0;
    void Init(const Key& key, DownloadFlags flags, IDownloadHandler* handler, unsigned int size, unsigned long long offset);   // 0x0000000143596290
    void SetPriority(unsigned int priority);   // 0x0000000143596510
};
// 0x0000000143593D00
template<class T> inline T* AllocNew(Allocator& a, const char* file, int line) { void* pMemory = sub_0000000143532A10(&a, sizeof(T), alignof(T), file, line); return new (pMemory) T(); }
struct Queue { void Push(Download* d); };   // 0x0000000143561CE0
struct Client { char _unk0x00[0x450]; Queue m_downloads; };
struct FileInfo { char _unk0x00[0x40]; };
struct AsyncSpanStream;
typedef void (*StreamDoneFn)(void* param, bool ok, void* data, unsigned int size);
void OnStreamDone(void* param, bool ok, void* data, unsigned int size);   // 0x0000000143592F80
struct Context { void* p; };
struct FileStreamer
{
    void* _unk0x00[0x3E];
    tactResult Prepare(Client* client, const FileInfo& info, const Span& span, const void* header, unsigned int headerSize, StreamDoneFn fn, void* param, Context ctx, bool raw);   // 0x00000001435D5DF0
    unsigned int GetOffset();   // 0x00000001435D6680
};
void LogWrite(const char* channel, int level, const char* file, int line, const char* fmt, ...);   // 0x00000001437D6450
const char* tactResultString(tactResult r);   // 0x0000000143533950
#define TACT_LOG(level, ...) if (0 != 1) LogWrite("tact", level, __FILE__, __LINE__, __VA_ARGS__)
struct IStream { virtual ~IStream(); };
struct StreamBase { virtual void OnBase(); char _unk0x08[8]; Client* m_client; char _unk0x18[0x28]; };
struct AsyncSpanStream : StreamBase, IDownloadHandler
{
    tactAsyncSpanStreamStage m_stage; char _unk0x49[0xF]; FileInfo m_info; Key m_key; unsigned long long m_base; Span m_eSpan; char _unk0xB8[4];
    unsigned int m_headerSize; Context m_context; char _unk0xC8[8]; unsigned int m_priority; char _unk0xD4[4]; const void* m_header; bool m_raw;
    FileStreamer m_streamer; bool m_streamerActive; Download* m_download;
    tactResult StartDownload();
};
// 0x0000000143592850
tactResult AsyncSpanStream::StartDownload()
{
#line 182 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_span_stream_state.cpp"
    D2_ASSERT(m_stage == tactAsyncSpanStreamStage::StartDownload);
#line 183 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_span_stream_state.cpp"
    D2_ASSERT(!m_streamerActive && !m_download);
    tactResult result = m_streamer.Prepare(m_client, m_info, m_eSpan, m_header, m_header ? m_headerSize : 0, OnStreamDone, this, m_context, m_raw);
    if (result != tactResult::Ok)
    {
#line 198 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_span_stream_state.cpp"
        TACT_LOG(4, "Failed to prepare file streamer. Error (%u): %s", result, tactResultString(result));
        return result;
    }
#line 202 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_span_stream_state.cpp"
    D2_ASSERT(m_eSpan.offset == m_streamer.GetOffset());
#line 204 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_span_stream_state.cpp"
    m_download = AllocNew<Download>(GetAllocator(), __FILE__, __LINE__);
    m_download->Init(m_key, m_raw ? DownloadFlags::Raw : DownloadFlags::None, this, m_eSpan.size, m_base + m_eSpan.offset);
    m_download->SetPriority(m_priority);
    m_stage = tactAsyncSpanStreamStage::Downloading;
    m_streamerActive = true;
    m_client->m_downloads.Push(m_download);
    return tactResult::Ok;
}
