// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

typedef int (*Fn_140D95230)(void*, void*, void*);
struct Object_140D95230;
struct Object_140D95230_1;
struct Object_140D95230_2;
struct Object_140D95230_3;
struct D2GameStrc;
struct Object_140D95230_3
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    Fn_140D95230 p08;                       // 0x08
};
struct Object_140D95230_2
{
    int an00[1];                            // 0x00
    char _unk0x04[0x1C];
};
struct Object_140D95230_1
{
    void* _unk0x00[4];
};
struct Object_140D95230
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

extern Object_140D95230_3 g_00000001499D7810[];   // 0x00000001499D7810
int sub_0000000140491090(void*, int);   // 0x0000000140491090
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140491100(void*, int);   // 0x0000000140491100
void* sub_000000014090B9F0(void*, void*);   // 0x000000014090B9F0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140D99D20(D2GameStrc*, void*);   // 0x0000000140D99D20
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140D95230
int sub_0000000140D95230(D2GameStrc* pArg1, void* pArg2, Object_140D95230* pArg3, int nArg4)
{
    if (pArg3->n08 >= pArg3->n0C * 10)
    {
        void* pLocal1 = sub_0000000140D99D20(pArg1, pArg2);
        int nLocal2 = sub_0000000140491090(pLocal1, 100);
        int nLocal3 = 0;
        if (pArg3->n04 > pArg3->n08 / 2)
            nLocal3 = 5;
        if (pArg3->n04 > pArg3->n08 - pArg3->n08 / 4)
            nLocal3 += 5;
        if (nLocal2 < nLocal3 + 12)
        {
            Object_140D95230_1 tLocal4;
            sub_000000014090B9F0(pArg2, &tLocal4);
            Object_140D95230_2 tLocal5;
            memset(&tLocal5, 0, 28);
            int nLocal6 = 1;
            int nLocal7 = 0;
            int nLocal8 = 1;
            for (int nLocal9 = 0; nLocal9 < 7; ++nLocal9)
            {
                if (nArg4 & nLocal6)
                {
                    tLocal5.an00[nLocal7] = nLocal8;
                    ++nLocal7;
                }
                nLocal6 <<= 1;
                ++nLocal8;
            }
            int nLocal10 = sub_0000000140491100(pLocal1, nLocal7);
            int nLocal11 = tLocal5.an00[nLocal10];
            if (nLocal10 < nLocal7 && nLocal11 < nLocal7 && g_00000001499D7810[nLocal11].n00 != 0 && g_00000001499D7810[nLocal11].p08)
                return g_00000001499D7810[nLocal11].p08(pArg1, pArg2, &tLocal4);
        }
        return 0;
    }
    return 0;
}
