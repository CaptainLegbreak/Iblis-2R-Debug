// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1412A3A20;
struct Object_143005EA0;
struct Object_143005EA0_1;
struct Object_143005EA0_2;
struct Object_143005EA0_3;
struct Object_143005EA0_4;
struct Object_143005EA0_5;
struct Object_143005EA0_6;
struct Object_143005EA0
{
    Object_143005EA0_1* p00;            // 0x00
};
struct Object_143005EA0_1
{
    char _unk0x00[0x8];
    float f08;                          // 0x08
    char _unk0x0C[0x8];
    int n14;                            // 0x14
    void* p18;                          // 0x18
};
#pragma pack(push, 1)
struct Object_143005EA0_2
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    void* p0C;                          // 0x0C
};
#pragma pack(pop)
struct Object_143005EA0_3
{
    long long _unk0x00[18];
};
struct Object_143005EA0_4
{
    long long _unk0x00[4];
};
struct Object_143005EA0_5
{
    void* p00;                          // 0x00
    char _unk0x08[0x4];
    int n0C;                            // 0x0C
    unsigned char n10;                  // 0x10
};
struct Object_143005EA0_6
{
    long long _unk0x00[18];
};

void* sub_0000000140366B60(void*, void*);   // 0x0000000140366B60
bool sub_0000000140A105E0(void*, void*);   // 0x0000000140A105E0
bool sub_000000014119CCF0(void*, void*);   // 0x000000014119CCF0
void* sub_00000001412A3A20(Object_1412A3A20*, void*);   // 0x00000001412A3A20
void sub_00000001441E87D0(int, int, int, void*, unsigned char, float, float, void*, void*);   // 0x00000001441E87D0

// 0x0000000143005EA0
bool sub_0000000143005EA0(Object_143005EA0* pArg1, void* pArg2, void* pArg3, int nArg4, float fArg5, void* pArg6)
{
    unsigned char nLocal1 = 0;
    if (pArg1->p00)
    {
        int nLocal2 = 0;
        for (; nLocal2 < pArg1->p00->n14 && !nLocal1; ++nLocal2)
        {
            Object_143005EA0_2* pLocal3 = (Object_143005EA0_2*)((long long*)pArg1->p00->p18)[nLocal2];
            Object_143005EA0_3 tLocal4;
            if (sub_0000000140A105E0(pArg2, sub_0000000140366B60(&tLocal4, pLocal3->p00)))
            {
                int nLocal5 = 0;
                for (; nLocal5 < pLocal3->n08 && !nLocal1; ++nLocal5)
                {
                    Object_143005EA0_5* pLocal6 = (Object_143005EA0_5*)((Object_143005EA0_4*)pLocal3->p0C + nLocal5);
                    Object_143005EA0_6 tLocal7;
                    if (sub_000000014119CCF0(pArg3, sub_00000001412A3A20((Object_1412A3A20*)(&tLocal7), pLocal6->p00)) && pLocal6->n0C == nArg4)
                    {
                        sub_00000001441E87D0(pLocal6->n0C, 0, 0, &pLocal6->n10, 0, pArg1->p00->f08, fArg5, pArg6, 0);
                        nLocal1 = 1;
                    }
                }
            }
        }
    }
    return *(bool*)&nLocal1;
}
