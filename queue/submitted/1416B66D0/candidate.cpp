// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1416B66D0;
struct Object_1416B66D0
{
    void* p00;                          // 0x00
    char _unk0x08[0x298];
    void* p2A0;                         // 0x2A0
};

extern char g_0000000145FC6690[];   // 0x0000000145FC6690
void* sub_00000001406BCAF0(void*, void*, void*);   // 0x00000001406BCAF0

// 0x00000001416B66D0
void* sub_00000001416B66D0(Object_1416B66D0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001406BCAF0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145FC6690;
    pArg1->p2A0 = 0;
    return pArg1;
}
