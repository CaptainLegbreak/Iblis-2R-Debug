// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_140A816F0;
struct Object_140A816F0_1;
struct Object_140A816F0_2;
struct Object_140A816F0_3;
struct Object_140A816F0
{
    void* p00;                          // 0x00
};
struct Object_140A816F0_1
{
    char _unk0x00[0x160];
    void* p160;                         // 0x160
};
struct Object_140A816F0_2
{
    char _unk0x00[0x160];
    void* p160;                         // 0x160
};
struct Object_140A816F0_3
{
    char _unk0x00[0x160];
    void* p160;                         // 0x160
};

void* sub_000000014090D8B0(void*);   // 0x000000014090D8B0
int UNITS_GetClientCoordY(UNIT const*);   // 0x00000001409F6F10

// 0x0000000140A816F0
void sub_0000000140A816F0(void* pArg1)
{
    Object_140A816F0* pLocal1 = (Object_140A816F0*)sub_000000014090D8B0(pArg1);
    Object_140A816F0_2* pLocal2 = 0;
    Object_140A816F0_1* pLocal3 = (Object_140A816F0_1*)pLocal1->p00;
    if (!pLocal3)
    {
        return;
    }
    Object_140A816F0_3* pLocal4 = (Object_140A816F0_3*)pLocal3->p160;
    int nLocal5 = 1;
    while (nLocal5)
    {
        nLocal5 = 0;
        while (pLocal4)
        {
            int nLocal6 = UNITS_GetClientCoordY((UNIT const*)pLocal3);
            int nLocal7 = UNITS_GetClientCoordY((UNIT const*)pLocal4);
            if (nLocal6 > nLocal7)
            {
                if (pLocal2)
                {
                    pLocal2->p160 = pLocal4;
                }
                else
                {
                    pLocal1->p00 = pLocal4;
                }
                pLocal3->p160 = pLocal4->p160;
                pLocal4->p160 = pLocal3;
                pLocal2 = (Object_140A816F0_2*)pLocal4;
                pLocal4 = (Object_140A816F0_3*)pLocal3->p160;
                nLocal5 = 1;
            }
            else
            {
                pLocal2 = (Object_140A816F0_2*)pLocal3;
                pLocal3 = (Object_140A816F0_1*)pLocal4;
                pLocal4 = (Object_140A816F0_3*)pLocal4->p160;
            }
        }
    }
}
