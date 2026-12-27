// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1437812A0;
struct Object_1437812A0_1;
struct Object_1437812A0
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0xB];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};
struct Object_1437812A0_1
{
    void* p00;                          // 0x00
};

extern void* g_000000014B086D80[];   // 0x000000014B086D80

// 0x00000001437812A0
void sub_00000001437812A0(Object_1437812A0* record, Object_1437812A0_1* detail)
{
    ((void (*)(void*, void*, void*, void*, int, void*))((void*)((long long*)g_000000014B086D80)[3]))(record->p18, record->p20, detail->p00, record->p00, record->n08, &record->n0C);
}
