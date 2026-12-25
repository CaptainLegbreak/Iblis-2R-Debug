// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1417B69D0;
struct Object_1417B69D0_1;
struct Object_1417B69D0
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};
struct Object_1417B69D0_1
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};

void* sub_0000000140366AE0(void*, void*);   // 0x0000000140366AE0
bool sub_00000001417BAE30(void*, void*, void*);   // 0x00000001417BAE30

// 0x00000001417B69D0
bool sub_00000001417B69D0(Object_1417B69D0* pArg1, void* pArg2, Object_1417B69D0_1* pArg3, void* pArg4, void* pArg5)
{
    if (sub_0000000140366AE0(pArg1, pArg2) != sub_0000000140366AE0(pArg3, pArg4))
    {
        return false;
    }
    for (; pArg1 != pArg2; pArg1 = (Object_1417B69D0*)(&pArg1->n04), pArg3 = (Object_1417B69D0_1*)(&pArg3->n04))
    {
        if (!sub_00000001417BAE30(&pArg5, pArg1, pArg3))
        {
            return false;
        }
    }
    return true;
}
