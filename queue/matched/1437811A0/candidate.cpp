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

// 0x00000001437811A0
void sub_00000001437811A0(bcErrorRecord* record, bcErrorDetail* detail)
{
    void* pLocal1 = (void*)((long long*)g_000000014B086D80)[1];
    ((void (*)(void*, void*, void*, void*, int, void*))pLocal1)(record->title, record->message, detail->details, record->file, record->line, &record->ignored);
}
