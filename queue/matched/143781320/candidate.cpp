// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct bcErrorRecord;
struct bcErrorDetail;
struct bcErrorRecord
{
    void* file;                             // 0x00
    int line;                               // 0x08
    unsigned char ignored;                  // 0x0C
    char _unk0x0D[0xB];
    void* title;                            // 0x18
    void* message;                          // 0x20
};
struct bcErrorDetail
{
    void* details;                          // 0x00
};

extern void* g_000000014B086D80[];   // 0x000000014B086D80

// 0x0000000143781320
void sub_0000000143781320(bcErrorRecord* record, bcErrorDetail* detail)
{
    void* pLocal1 = (void*)((long long*)g_000000014B086D80)[4];
    ((void (*)(void*, void*, void*, void*, int, void*))pLocal1)(record->title, record->message, detail->details, record->file, record->line, &record->ignored);
}
