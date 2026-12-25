// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1417CFB00;
struct Object_1417CFB00
{
    void* p00;                          // 0x00
    char _unk0x08[0x30];
    unsigned char n38;                  // 0x38
    char _unk0x39[0xF];
    void* p48;                          // 0x48
};

extern char g_0000000145FE90E0[];   // 0x0000000145FE90E0
void sub_0000000141093470(void*);   // 0x0000000141093470
void* sub_00000001412B20C0(void*, void*);   // 0x00000001412B20C0
void* sub_00000001417B97F0(void*, void*);   // 0x00000001417B97F0

// 0x00000001417CFB00
void* sub_00000001417CFB00(Object_1417CFB00* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001417B97F0(pArg1, pArg3);
    pArg1->p00 = g_0000000145FE90E0;
    void* pLocal1 = &pArg1->n38;
    sub_00000001412B20C0(pLocal1, pArg2);
    pArg1->p48 = 0;
    sub_0000000141093470(pArg2);
    return pArg1;
}
