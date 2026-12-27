// The code of 0x0000000143781320 with other addresses and constants; the names are placeholders.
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

// 0x0000000143781420
void sub_0000000143781420(bcErrorRecord* record, bcErrorDetail* detail)
{
    void* pLocal1 = (void*)((long long*)g_000000014B086D80)[6];
    ((void (*)(void*, void*, void*, void*, int, void*))pLocal1)(record->title, record->message, detail->details, record->file, record->line, &record->ignored);
}
