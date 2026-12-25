// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C7DB00;
struct UNIT;
struct Object_140C7DBB0;
struct Object_140C7DBB0
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};

int sub_0000000140C7DB00(void*, void*, Object_140C7DB00*, int);   // 0x0000000140C7DB00
void* sub_0000000140C81F60(UNIT*);   // 0x0000000140C81F60
void* AIGENERAL_GetMinionOwner(void*);   // 0x0000000140CC44A0

// 0x0000000140C7DBB0
int sub_0000000140C7DBB0(void* pArg1, void* pArg2, int nArg3)
{
    Object_140C7DBB0* pLocal1 = 0;
    void* pLocal2 = AIGENERAL_GetMinionOwner(pArg2);
    if (pLocal2 != pArg1)
    {
        return 0;
    }
    pLocal1 = (Object_140C7DBB0*)sub_0000000140C81F60((UNIT*)pArg2);
    if (!pLocal1)
    {
        return 0;
    }
    if (pLocal1->n04 == nArg3)
    {
        return 0;
    }
    return sub_0000000140C7DB00(pArg1, pArg2, (Object_140C7DB00*)pLocal1, nArg3);
}
