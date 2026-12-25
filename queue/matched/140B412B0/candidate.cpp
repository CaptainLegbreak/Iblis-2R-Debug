// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B412B0;
struct Object_140B412B0_1;
struct Object_140B412B0_2;
struct Object_140B412B0_3;
struct Object_140B412B0
{
    void* p00;                          // 0x00
};
struct Object_140B412B0_1
{
    Object_140B412B0_2* p00;            // 0x00
};
struct Object_140B412B0_2
{
    char _unk0x00[0x108];
    void* p108;                         // 0x108
    void* p110;                         // 0x110
};
struct Object_140B412B0_3
{
    void* p00;                          // 0x00
};

extern void* g_0000000149E92C88;   // 0x0000000149E92C88

// 0x0000000140B412B0
void sub_0000000140B412B0(Object_140B412B0_3* pArg1, Object_140B412B0_1* pArg2, Object_140B412B0* pArg3)
{
    pArg3->p00 = 0;
    pArg2->p00 = (Object_140B412B0_2*)g_0000000149E92C88;
    while (pArg2->p00)
    {
        if (pArg2->p00->p108 == pArg1->p00)
        {
            break;
        }
        pArg3->p00 = pArg2->p00;
        pArg2->p00 = (Object_140B412B0_2*)pArg2->p00->p110;
    }
}
