// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143235920;
struct Object_143235920_1;
struct Object_143235920_2;
struct Object_143235920_3;
struct Object_143235920_4;
struct Object_143235920_4
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_143235920_3
{
    char _unk0x00[0x238];
    unsigned char n238;                     // 0x238
};
struct Object_143235920_2
{
    char _unk0x00[0x8];
};
struct Object_143235920_1
{
    char _unk0x00[0x20];
    Object_143235920_2* p20;                // 0x20
    char _unk0x28[0x10];
    Object_143235920* p38;                  // 0x38
};
struct Object_143235920
{
    char _unk0x00[0x168];
    int n168;                               // 0x168
    char _unk0x16C[0x4];
    Object_143235920_3* p170;               // 0x170
};

int sub_000000014322D6B0(void*, void*);   // 0x000000014322D6B0

// 0x0000000143235920
int sub_0000000143235920(Object_143235920_1* pArg1)
{
    Object_143235920* pLocal1 = pArg1->p38;
    Object_143235920_2* pLocal2 = pArg1->p20;
    int nLocal3;
    if (!pLocal1 || !pLocal1->p170)
        nLocal3 = 3;
    else
    {
        Object_143235920_4* pLocal4 = (Object_143235920_4*)(&pLocal1->p170->n238);
        if (pLocal4->n01)
        {
            do
            {
            } while (0);
            nLocal3 = 160;
        }
        else
        {
            Object_143235920_2* pLocal5 = pLocal2;
            pLocal1->n168 = sub_000000014322D6B0(pArg1, pLocal5);
            ++pLocal2;
            do
            {
            } while (0);
            nLocal3 = 0;
        }
    }
    return nLocal3;
}
