// Starting point from Iblis-2R, Release 0x140AD80F0 (another build of the same source): right about what the function does, not about Debug's exact form.
#include <string.h>
struct z_stream_140AD80F0
{
    unsigned char* next_in;     // 0x00
    unsigned int avail_in;      // 0x08
    unsigned long total_in;     // 0x0C
    unsigned char* next_out;    // 0x10
    unsigned int avail_out;     // 0x18
    unsigned long total_out;    // 0x1C
    char* msg;                  // 0x20
    void* state;                // 0x28
    void* (*zalloc)(void* opaque, unsigned int items, unsigned int size);   // 0x30
    void (*zfree)(void* opaque, void* address);                             // 0x38
    void* opaque;               // 0x40
    int data_type;              // 0x48
    unsigned long adler;        // 0x4C
    unsigned long reserved;     // 0x50
};

void* sub_0000000140AD8060(void* pUnused, unsigned int nCount, unsigned int nSize);
void sub_0000000140AD80B0(void* pUnused, void* pMemory);
int sub_0000000142B81700(z_stream_140AD80F0* pStream, int nLevel, unsigned int nWindowBits, unsigned int nWindowBits2);   // 0x0000000142B81700
void sub_0000000140B57020(const char* szCategory, int nLevel, const char* szFunction, int nLine, const char* szFormat, ...);

// Starts a deflate stream with the engine's allocator, logging the zlib error on failure: 0 when it worked, 3 for a
// stream error (bad parameters), 1 otherwise.
// 0x00000001435CD810
int sub_00000001435CD810(z_stream_140AD80F0* pStream, int nLevel, unsigned int nWindowBits)
{
    memset(pStream, 0, sizeof(*pStream));
    pStream->zalloc = sub_0000000140AD8060;
    pStream->zfree = sub_0000000140AD80B0;
    int nError = sub_0000000142B81700(pStream, nLevel, nWindowBits, nWindowBits);
    if (!nError)
        return 0;
    sub_0000000140B57020("tact", 4, "<>", 0, "Zlib deflateInit2 failed using compression level %d and window bits %u. Error (%d): %s", nLevel, nWindowBits, nError, pStream->msg ? pStream->msg : "error");
    return nError == -2 ? 3 : 1;
}
