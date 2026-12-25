// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144477530;
struct Object_144477530_1;
struct Object_144477530_2;
struct Object_144477530_3;
struct Object_144477530_4;
struct Object_144477530_5;
struct Object_144477530_6;
struct Object_144477530
{
    char _unk0x00[0x28E10];
    unsigned char n28E10;               // 0x28E10
    char _unk0x28E11[0x45E3];
    int n2D3F4;                         // 0x2D3F4
    char _unk0x2D3F8[0x2B0];
    int a2D6A8[7];
    int n2D6C4;                         // 0x2D6C4
    int n2D6C8;                         // 0x2D6C8
    int n2D6CC;                         // 0x2D6CC
    char _unk0x2D6D0[0x85744];
    int nB2E14;                         // 0xB2E14
};
struct Object_144477530_1
{
    char _unk0x00[0x4578];
    Object_144477530_2* p4578;          // 0x4578
};
struct Object_144477530_3
{
    long long _unk0x00[26];
};
struct Object_144477530_2
{
    char _unk0x00[0x40];
    Object_144477530_3 a40[1];
};
struct Object_144477530_4
{
    int n00;                            // 0x00
    char _unk0x04[0x34];
    int n38;                            // 0x38
    int n3C;                            // 0x3C
};
struct Object_144477530_5
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_144477530_6
{
    int n00;                            // 0x00
};

void* sub_0000000144472F40(void*, char);   // 0x0000000144472F40

// 0x0000000144477530
void sub_0000000144477530(Object_144477530* pArg1)
{
    Object_144477530_1* pLocal1 = (Object_144477530_1*)(&pArg1->n28E10);
    int nLocal3;
    if (!pArg1->n2D3F4 && !pArg1->nB2E14)
    {
        int aLocal2[4];
        aLocal2[0] = pArg1->n2D6C4 != 0;
        aLocal2[1] = pArg1->n2D6C8 != 0;
        aLocal2[2] = pArg1->n2D6CC != 0;
        nLocal3 = 1;
        for (; nLocal3 <= 3; ++nLocal3)
        {
            int nLocal4 = pArg1->a2D6A8[nLocal3 - 1];
            Object_144477530_4* pLocal5 = nLocal4 != -1 ? (Object_144477530_4*)(&pLocal1->p4578->a40[nLocal4]) : 0;
            Object_144477530_5* pLocal6 = (Object_144477530_5*)sub_0000000144472F40(pArg1, (char)(*(unsigned char*)((char*)&nLocal3 + 0)));
            if (pLocal5 && (aLocal2[nLocal3 - 1] || (pLocal5->n38 == pLocal6->n08 && pLocal5->n3C == pLocal6->n0C)))
            {
                --pLocal5->n00;
                pArg1->a2D6A8[nLocal3 - 1] = -1;
            }
        }
        return;
    }
    nLocal3 = 0;
    for (; nLocal3 < 4; ++nLocal3)
    {
        int nLocal7 = pArg1->a2D6A8[nLocal3];
        Object_144477530_6* pLocal8 = nLocal7 != -1 ? (Object_144477530_6*)(&pLocal1->p4578->a40[nLocal7]) : 0;
        if (pLocal8)
        {
            --pLocal8->n00;
            pArg1->a2D6A8[nLocal3] = -1;
        }
    }
}
