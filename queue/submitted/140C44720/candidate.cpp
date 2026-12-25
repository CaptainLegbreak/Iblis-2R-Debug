// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct Object_140C44720;
struct Object_140C44720_1;
struct Object_140C9ED20;
struct UNIT;
struct Object_140C44720_1
{
    void* _unk0x00[4];
};
struct Object_140C44720
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

void* bcMax(void*, void*);   // 0x00000001404AA3B0
int sub_0000000140571070(int);   // 0x0000000140571070
int sub_00000001409F5770(void*);   // 0x00000001409F5770
int sub_00000001409F57A0(void*);   // 0x00000001409F57A0
void sub_0000000140AF0D70(void*, void*, void*);   // 0x0000000140AF0D70
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000140AF13C0(UNIT*);   // 0x0000000140AF13C0
void* sub_0000000140C31C80(void*, void*);   // 0x0000000140C31C80
void* sub_0000000140C4FD10(void*, void*, void*, void*);   // 0x0000000140C4FD10
void* sub_0000000140C51700(void*, void*, void*);   // 0x0000000140C51700
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50
void* sub_0000000140C99DF0(void*, void*);   // 0x0000000140C99DF0
UNIT* Validate(D2GameStrc*, UNIT*);   // 0x0000000140C9B350

// 0x0000000140C44720
void* sub_0000000140C44720(D2GameStrc* pArg1, UNIT* pArg2, unsigned char nArg3)
{
    UNIT* pLocal1 = SUNIT_GetOwner(pArg1, pArg2);
    UNIT* pLocal2 = Validate(pArg1, pArg2);
    if (!pLocal2)
        pLocal2 = (UNIT*)sub_0000000140C31C80(pArg1, pArg2);
    int nLocal3 = sub_0000000140AF13C0(pArg2);
    int nLocal4 = 1;
    int nLocal5 = *(int*)bcMax(&nLocal4, &nLocal3);
    Object_140C44720 tLocal6;
    tLocal6.n00 = sub_0000000140571070(sub_00000001409F5770(pArg2));
    tLocal6.n04 = sub_0000000140571070(sub_00000001409F57A0(pArg2));
    Object_140C44720_1 tLocal7;
    sub_0000000140C4FD10(&tLocal7, &pArg1, &pArg2, &nLocal5);
    UNIT* pLocal8 = nullptr;
    int nLocal9;
    int nLocal10;
    switch (nArg3)
    {
    case 0:
        pLocal8 = pLocal1;
        break;
    case 1:
        nLocal10 = -1;
        nLocal9 = 6;
        sub_0000000140AF0D70(pArg2, &nLocal9, &nLocal10);
        if (nLocal10 != -1)
            pLocal8 = (UNIT*)SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, nLocal9, nLocal10);
        break;
    case 2:
        if (pLocal2)
            pLocal8 = pLocal2;
        else
            pLocal8 = (UNIT*)sub_0000000140C51700(&tLocal7, pArg2, &tLocal6);
        break;
    case 3:
        if (pLocal1)
            pLocal8 = Validate(pArg1, pLocal1);
        break;
    case 4:
        pLocal8 = (UNIT*)sub_0000000140C99DF0(pArg1, pArg2);
        break;
    case 5:
        pLocal8 = (UNIT*)sub_0000000140C51700(&tLocal7, pArg2, nullptr);
        break;
    case 6:
        pLocal8 = (UNIT*)sub_0000000140C51700(&tLocal7, pLocal2, &tLocal6);
        break;
    case 7:
        if (pLocal1)
            pLocal8 = (UNIT*)sub_0000000140C51700(&tLocal7, pLocal1, nullptr);
    }
    return pLocal8;
}
