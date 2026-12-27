// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2StatListStrc;
struct Object_140C9ED20;
struct UNIT;

void* sub_0000000140912C50(void*, int);   // 0x0000000140912C50
int sub_0000000140914810(D2StatListStrc*);   // 0x0000000140914810
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140914850(D2StatListStrc*);   // 0x0000000140914850
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409D2CA0(void*);   // 0x00000001409D2CA0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
void* AIGENERAL_GetMinionOwner(void*);   // 0x0000000140CC44A0

// 0x0000000140C299A0
void* SUNITDMG_GetExperienceOwner(void* pArg1, void* pArg2, void* pArg3)
{
    switch (UnitGetType((UNIT*)pArg2))
    {
    case 0:
        return pArg2;
    case 1:
        break;
    default:
        return 0;
    }
    void* pLocal1 = AIGENERAL_GetMinionOwner(pArg2);
    void* pLocal2 = 0;
    if (sub_00000001409D2CA0(pArg2))
    {
        pLocal2 = sub_0000000140912C50(pArg2, 0x800);
    }
    if (pArg3 && sub_00000001409D2CA0(pArg3))
    {
        pLocal2 = sub_0000000140912C50(pArg3, 0x800);
    }
    if (pLocal2)
    {
        int nLocal3 = sub_0000000140914810((D2StatListStrc*)pLocal2);
        int nLocal4 = sub_0000000140914850((D2StatListStrc*)pLocal2);
        pLocal1 = SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, nLocal3, nLocal4);
    }
    if (!pLocal1 || UnitGetType((UNIT*)pLocal1))
    {
        return 0;
    }
    return pLocal1;
}
