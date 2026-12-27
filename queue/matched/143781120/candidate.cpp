// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_143781120;
struct Object_143781120_1;
struct Object_143781120
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0xB];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};
struct Object_143781120_1
{
    void* p00;                          // 0x00
};

extern void* g_000000014B086D80[];   // 0x000000014B086D80

// 0x0000000143781120
void sub_0000000143781120(Object_143781120* record, Object_143781120_1* detail)
{
    ((void (*)(void*, void*, void*, void*, int, void*))((void*)((long long*)g_000000014B086D80)[0]))(record->p18, record->p20, detail->p00, record->p00, record->n08, &record->n0C);
}
