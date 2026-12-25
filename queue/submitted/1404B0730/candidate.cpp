// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_1404B0730;
struct Object_1404B0730_1;
struct Object_1404B0730_2;
struct Object_1404B0730_1
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
    unsigned char n05;                  // 0x05
    char _unk0x06[0x2];
};
struct Object_1404B0730_2
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
};
struct Object_1404B0730
{
    char _unk0x00[0x78];
    Object_1404B0730_1 a78[1];
    Object_1404B0730_2 a80[1];
};

bool sub_0000000140421D10();   // 0x0000000140421D10
void sub_00000001404B1290(UNIT*, int, int);   // 0x00000001404B1290
int UNITSND_GetUnitSndClassId(void*);   // 0x00000001404B2DA0
// iblis: differs the object is seen here through a placeholder type of this unit
int UNITSND_GetUnitSndType(void*);   // 0x00000001404B2EF0
// iblis: differs the object is seen here through a placeholder type of this unit
int UNITSND_GetUnitSndMode(void*);   // 0x00000001404B2F80
// iblis: differs the object is seen here through a placeholder type of this unit
void* UNITSND_GetMonSoundsRecord(void*);   // 0x00000001404B3060
void sub_00000001404B3D30(UNIT*);   // 0x00000001404B3D30
void sub_00000001404B40D0(UNIT*, int);   // 0x00000001404B40D0
void UNITSND_PlayHitClassSound(void*);   // 0x00000001404B43E0
void sub_00000001404B4450(void*, int);   // 0x00000001404B4450
void* sub_0000000140601530(int, UNIT*, int, int, unsigned char);   // 0x0000000140601530

// 0x00000001404B0730
void sub_00000001404B0730(void* pArg1, int nArg2, int nArg3)
{
    int nLocal1 = UNITSND_GetUnitSndType(pArg1);
    int nLocal2 = UNITSND_GetUnitSndClassId(pArg1);
    int nLocal3 = nArg3 ? nArg2 : UNITSND_GetUnitSndMode(pArg1);
    if (!nLocal1)
    {
        switch ((unsigned int)nLocal3)
        {
        case 7:
        case 8:
            if (!sub_0000000140421D10())
            {
                sub_00000001404B1290((UNIT*)pArg1, nLocal3, 1);
            }
            break;
        case 15:
            if (nLocal2 == 4)
            {
                sub_00000001404B1290((UNIT*)pArg1, nLocal3, 1);
            }
            break;
        case 16:
            if (nLocal2 == 6)
            {
                sub_00000001404B1290((UNIT*)pArg1, nLocal3, 1);
            }
            break;
        case 0:
        case 4:
        case 19:
            sub_00000001404B40D0((UNIT*)pArg1, nLocal3);
            break;
        case 9:
            UNITSND_PlayHitClassSound(pArg1);
            break;
        case 12:
            if (nLocal2 == 6)
            {
                sub_0000000140601530(255, (UNIT*)pArg1, 4, 0, 0);
                break;
            }
            sub_0000000140601530(255, (UNIT*)pArg1, 0, 0, 0);
        }
    }
    if (nLocal1 == 1)
    {
        Object_1404B0730* pLocal4 = (Object_1404B0730*)UNITSND_GetMonSoundsRecord(pArg1);
        if (!pLocal4)
        {
            return;
        }
        int nLocal5 = 0;
        for (; nLocal5 < 3; ++nLocal5)
        {
            if (nLocal3 != pLocal4->a78[nLocal5].n04)
            {
                continue;
            }
            if (pLocal4->a80[nLocal5].n00 < 0)
            {
                nLocal3 = pLocal4->a78[nLocal5].n05;
            }
        }
        switch ((unsigned int)nLocal3)
        {
        case 4:
        case 5:
            if (!sub_0000000140421D10())
            {
                sub_00000001404B1290((UNIT*)pArg1, nLocal3, 1);
            }
            break;
        case 0:
        case 3:
        case 13:
            sub_00000001404B40D0((UNIT*)pArg1, nLocal3);
            return;
        case 8:
        case 9:
        case 10:
        case 11:
            sub_00000001404B4450(pArg1, nLocal3);
            return;
        case 12:
            sub_00000001404B3D30((UNIT*)pArg1);
        }
    }
}
