// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143F2CA70;
struct Object_143F2CA70
{
    void* p00;                          // 0x00
    char _unk0x08[0x180];
    void* p188;                         // 0x188
    void* p190;                         // 0x190
    void* p198;                         // 0x198
    void* p1A0;                         // 0x1A0
    void* p1A8;                         // 0x1A8
};

extern char g_00000001489C0F88[];   // 0x00000001489C0F88
void sub_0000000143F270B0(void*, void*, void*);   // 0x0000000143F270B0

// 0x0000000143F2CA70
void* sub_0000000143F2CA70(Object_143F2CA70* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000143F270B0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489C0F88;
    pArg1->p188 = 0;
    pArg1->p190 = 0;
    pArg1->p198 = 0;
    pArg1->p1A0 = 0;
    pArg1->p1A8 = 0;
    return pArg1;
}
