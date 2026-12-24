#include "D2Assert.h"
enum class ReadState : unsigned char { None = 0 };
struct Span { unsigned int offset; unsigned int size; };
struct ReadCtx { char _unk0x00[8]; unsigned int offset; unsigned int size; char _unk0x10[8]; void* key; };
typedef void (*ReadDoneFn)(ReadCtx* ctx);
void OnReadDone(ReadCtx* ctx);   // 0x00000001435D83E0
struct IReader
{
    virtual void v0() = 0; virtual void v1() = 0; virtual void v2() = 0; virtual void v3() = 0; virtual void v4() = 0; virtual void v5() = 0;
    virtual void v6() = 0; virtual void v7() = 0; virtual void v8() = 0; virtual void v9() = 0; virtual void v10() = 0; virtual void v11() = 0;
    virtual ReadState Read(void* slot, void* key, unsigned long long offset, unsigned int size, ReadDoneFn fn, ReadCtx* ctx) = 0;
};
struct Client { char _unk0x00[0x9F8]; IReader* m_reader; };
struct Buffer { char _unk0x00[8]; void* m_data; unsigned int m_size; 
    void* data();   // 0x00000001435DA2F0
    unsigned int size();   // 0x000000014355F500
};
struct FileStreamer
{
    char _unk0x00[0x18]; Buffer m_buffer; char _unk0x30[0xC0]; Client* m_client; char m_file[0x14]; Span m_requestedSpan; char _unk0x114[0x44];
    void (*m_callback)(void* param, ReadState ok, void* data, unsigned int size); void* m_param; char _unk0x168[0xC]; ReadState m_ok;
    void AddPending(ReadCtx* ctx);   // 0x00000001435D8B00
    bool CheckFinished();   // 0x00000001435D8690
    void StartRead(ReadCtx* ctx);
};
// 0x00000001435D8210
void FileStreamer::StartRead(ReadCtx* ctx)
{
#line 625 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\file_streamer.cpp"
    D2_ASSERT(ctx->offset >= m_requestedSpan.offset);
#line 626 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\file_streamer.cpp"
    D2_ASSERT(ctx->offset + ctx->size <= m_requestedSpan.offset + m_requestedSpan.size);
    ReadState ok = m_client->m_reader->Read(m_file, ctx->key, ctx->offset, ctx->size, OnReadDone, ctx);
    if (ok != ReadState::None)
    {
        AddPending(ctx);
        m_ok = ok;
        if (CheckFinished() && m_callback)
            m_callback(m_param, m_ok, m_buffer.data(), m_buffer.size());
    }
}
