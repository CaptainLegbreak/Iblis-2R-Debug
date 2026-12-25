// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14355C3E0;
struct Object_14355C3E0
{
    void* p00;                          // 0x00
    char _unk0x08[0x10];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    unsigned char n30;                  // 0x30
};

extern char g_0000000148214588[];   // 0x0000000148214588

// 0x000000014355C3E0
void* sub_000000014355C3E0(Object_14355C3E0* pArg1)
{
    pArg1->p00 = 0;
    pArg1->p18 = 0;
    pArg1->p20 = 0;
    pArg1->p28 = (void*)(*(long long*)g_0000000148214588);
    pArg1->n30 = 0;
    return pArg1;
}
