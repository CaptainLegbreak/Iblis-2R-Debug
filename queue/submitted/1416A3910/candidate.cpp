// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1416A3910;
struct Object_1416A3910
{
    void* p00;                          // 0x00
    char _unk0x08[0x14C0];
    unsigned char n14C8;                // 0x14C8
};

extern char g_0000000145FC3658[];   // 0x0000000145FC3658
void* Object_14160F9A0(void*, void*, void*);   // 0x000000014160D770

// 0x00000001416A3910
void* sub_00000001416A3910(Object_1416A3910* pArg1, void* pArg2, void* pArg3)
{
    Object_14160F9A0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145FC3658;
    pArg1->n14C8 = 42;
    return pArg1;
}
