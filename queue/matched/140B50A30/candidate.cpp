// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B50A30;
struct Object_140B50A30_1;
struct Object_140B50A30_2;
struct Object_140B50A30_3;
struct Object_140B50A30_4;
struct Object_140B50A30_5;
struct Object_140B50A30_6;
struct Object_140B50A30_7;
struct Object_140B50A30_7
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    char _unk0x10[0x8];
    Object_140B50A30_7* p18;                // 0x18
};
struct Object_140B50A30_6
{
    char _unk0x00[0x8];
    Object_140B50A30_7* p08;                // 0x08
};
struct Object_140B50A30_5
{
    char _unk0x00[0x90];
    Object_140B50A30_6* p90;                // 0x90
};
struct Object_140B50A30_4
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
};
struct Object_140B50A30_3
{
    char _unk0x00[0x8];
    Object_140B50A30_4* p08;                // 0x08
};
struct Object_140B50A30_2
{
    char _unk0x00[0x90];
    Object_140B50A30_3* p90;                // 0x90
};
struct Object_140B50A30_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_140B50A30
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_0000000140B4C740(void*);   // 0x0000000140B4C740
void* sub_0000000140B4C960(void*);   // 0x0000000140B4C960

// 0x0000000140B50A30
void sub_0000000140B50A30(Object_140B50A30_1* pArg1, Object_140B50A30* pArg2)
{
    if (!pArg2)
        return;
    Object_140B50A30_1* pLocal1 = pArg1;
    Object_140B50A30* pLocal2 = pArg2;
    int nLocal3 = 0;
    if (pLocal1)
    {
        void* pLocal4 = &pLocal1->n10;
        Object_140B50A30_2** pLocal5 = (Object_140B50A30_2**)sub_0000000140B4C740(pLocal4);
        for (Object_140B50A30_2** pLocal6 = (Object_140B50A30_2**)sub_0000000140B4C960(pLocal4); pLocal5 != pLocal6; ++pLocal5)
        {
            Object_140B50A30_2* pLocal7 = *pLocal5;
            if (pLocal7->p90 && pLocal7->p90->p08)
            {
                nLocal3 = pLocal7->p90->p08->n0C;
                break;
            }
        }
    }
    void* pLocal8 = &pLocal2->n10;
    Object_140B50A30_5** pLocal9 = (Object_140B50A30_5**)sub_0000000140B4C740(pLocal8);
    for (Object_140B50A30_5** pLocal10 = (Object_140B50A30_5**)sub_0000000140B4C960(pLocal8); pLocal9 != pLocal10; ++pLocal9)
    {
        Object_140B50A30_5* pLocal11 = *pLocal9;
        if (pLocal11->p90)
        {
            Object_140B50A30_7* pLocal12 = pLocal11->p90->p08;
            while (pLocal12)
            {
                pLocal12->n0C = nLocal3;
                pLocal12 = pLocal12->p18;
            }
        }
    }
}
