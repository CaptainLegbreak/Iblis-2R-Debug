// The code of 0x00000001437811A0 with other addresses and constants; the names are placeholders.
struct Object_143781220;
struct Object_143781220_1;
struct Object_143781220
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0xB];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};
struct Object_143781220_1
{
    void* p00;                          // 0x00
};

extern void* g_000000014B086D80[];   // 0x000000014B086D80

// 0x0000000143781220
void sub_0000000143781220(Object_143781220* record, Object_143781220_1* detail)
{
    void* pLocal1 = (void*)((long long*)g_000000014B086D80)[2];
    ((void (*)(void*, void*, void*, void*, int, void*))pLocal1)(record->p18, record->p20, detail->p00, record->p00, record->n08, &record->n0C);
}
