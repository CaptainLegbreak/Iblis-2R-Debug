// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142C966D0;
struct Object_142C966D0
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
};

extern char g_00000001479BD5F0[];   // 0x00000001479BD5F0
void* sub_0000000142C968C0(void*);   // 0x0000000142C968C0

// 0x0000000142C966D0
void* sub_0000000142C966D0(Object_142C966D0* pArg1)
{
    sub_0000000142C968C0(pArg1);
    pArg1->p00 = g_00000001479BD5F0;
    pArg1->p10 = 0;
    pArg1->p18 = 0;
    pArg1->p20 = 0;
    pArg1->p28 = 0;
    return pArg1;
}
