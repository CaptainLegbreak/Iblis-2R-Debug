// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1453447A0;
struct UHashtable;
struct UHashtable
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    char _unk0x30[0x19];
    unsigned char allocated;                // 0x49
};

extern char g_0000000149CF6B50[];   // 0x0000000149CF6B50
extern char g_0000000149CF6C48[];   // 0x0000000149CF6C48
extern char g_0000000149CF6C80[];   // 0x0000000149CF6C80
extern char g_0000000149CF6D78[];   // 0x0000000149CF6D78
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void sub_00000001453447A0(Object_1453447A0*, int);   // 0x00000001453447A0
void sub_0000000145344860(void*, int, void*);   // 0x0000000145344860

// 0x00000001453449F0
UHashtable* _uhash_init(UHashtable* pArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5, int* pArg6)
{
    if (*pArg6 > 0)
        return nullptr;
    (void)(pArg2 || (_wassert((wchar_t const*)g_0000000149CF6C48, (wchar_t const*)g_0000000149CF6B50, 257), 0));
    (void)(pArg3 || (_wassert((wchar_t const*)g_0000000149CF6D78, (wchar_t const*)g_0000000149CF6C80, 258), 0));
    pArg1->p08 = pArg2;
    pArg1->p10 = pArg3;
    pArg1->p18 = pArg4;
    pArg1->p20 = nullptr;
    pArg1->p28 = nullptr;
    pArg1->allocated = 0;
    sub_00000001453447A0((Object_1453447A0*)pArg1, 0);
    sub_0000000145344860(pArg1, nArg5, pArg6);
    if (*pArg6 > 0)
        return nullptr;
    return pArg1;
}
