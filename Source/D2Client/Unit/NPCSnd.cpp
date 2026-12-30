// Source/D2Client/Unit/NPCSnd.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 3 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2R/ProgramTypes.h"
#include "D2Client/UnitPrivate.h"


struct D2DrlgActStrc;
struct Object_140721EE0;
struct Object_140722040;


struct Object_140721EE0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
};
struct Object_140722040
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
    char _unk0x06[0x2];
};

extern D2DrlgActStrc* gpGlobal_007A0634;   // 0x0000000149D2BA98
extern char g_0000000149979C80[];   // 0x0000000149979C80
extern int g_000000014997B780;   // 0x000000014997B780
extern char g_00000001499799C0[];   // 0x00000001499799C0
extern char g_00000001499799D8[];   // 0x00000001499799D8
extern char g_00000001499799F0[];   // 0x00000001499799F0
extern char g_0000000149979A08[];   // 0x0000000149979A08
extern char g_0000000149979A20[];   // 0x0000000149979A20
extern char g_0000000149979A38[];   // 0x0000000149979A38
extern char g_0000000149979A50[];   // 0x0000000149979A50
extern char g_0000000149979A68[];   // 0x0000000149979A68
extern char g_0000000149979A80[];   // 0x0000000149979A80
extern char g_0000000149979A98[];   // 0x0000000149979A98
extern char g_0000000149979AB0[];   // 0x0000000149979AB0
extern char g_0000000149979AC8[];   // 0x0000000149979AC8
extern char g_0000000149979AE0[];   // 0x0000000149979AE0
extern char g_0000000149979AF8[];   // 0x0000000149979AF8
extern char g_0000000149979B10[];   // 0x0000000149979B10
extern char g_0000000149979B40[];   // 0x0000000149979B40
extern char g_0000000149979B58[];   // 0x0000000149979B58
extern char g_0000000149979B70[];   // 0x0000000149979B70
extern char g_0000000149979B88[];   // 0x0000000149979B88
extern char g_0000000149979BA0[];   // 0x0000000149979BA0
extern char g_0000000149979BB8[];   // 0x0000000149979BB8
extern char g_0000000149979BD0[];   // 0x0000000149979BD0
extern char g_0000000149979BE8[];   // 0x0000000149979BE8
extern char g_0000000149979C00[];   // 0x0000000149979C00
extern char g_0000000149979C18[];   // 0x0000000149979C18
extern char g_0000000149979C30[];   // 0x0000000149979C30
extern char g_0000000149979C48[];   // 0x0000000149979C48
extern char g_0000000149979C60[];   // 0x0000000149979C60


static void* sub_00000001407220E0(void* pArg1);


// 0x0000000140721EE0
int sub_0000000140721EE0(void* pArg1, int nArg2)
{
    Object_140721EE0* pLocal1 = (Object_140721EE0*)sub_00000001407220E0(pArg1);
    if (!pLocal1)
    {
        return 0;
    }
    if (nArg2 == 2)
    {
        return pLocal1->n0C;
    }
    int nLocal2 = 0;
    unsigned int nLocal3 = 0;
    do
    {
        int nLocal4 = pLocal1->n00;
        if (!nArg2 && pLocal1->n04 && !sub_00000001406C0070(2))
        {
            nLocal4 = pLocal1->n04;
        }
        if (pLocal1->n08 && (!nLocal4 || !sub_00000001406C0070(3)))
        {
            int nLocal5 = sub_0000000140A0A1E0(gpGlobal_007A0634);
            switch (nLocal5)
            {
            case 1:
            {
                nLocal4 = pLocal1->n08;
                break;
            }
            case 2:
            case 3:
            {
                nLocal4 = pLocal1->n08 + 1;
                break;
            }
            default:
            {
                nLocal4 = pLocal1->n08 + 2;
            }
            }
        }
        nLocal2 = SoundSelectRandom((ESOUND)nLocal4, (ForceRedirectType)1);
    } while (nLocal2 == pLocal1->n10 && (++nLocal3, nLocal3 < 20));
    pLocal1->n10 = nLocal2;
    return nLocal2;
}

// 0x0000000140722040
int sub_0000000140722040(unsigned short nArg1)
{
    if (!g_000000014997B780)
    {
        return 0;
    }
    Object_140722040* pLocal1 = (Object_140722040*)g_0000000149979C80;
    while (pLocal1 && pLocal1->n00)
    {
        if (pLocal1->n04 == nArg1)
        {
            return pLocal1->n00;
        }
        pLocal1 = pLocal1 + 1;
    }
    return 0;
}

// 0x00000001407220E0
static void* sub_00000001407220E0(void* pArg1)
{
    if (!pArg1)
    {
        return 0;
    }
    int nLocal1 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\NPCSnd.cpp", 0x491);
    switch ((unsigned int)nLocal1)
    {
    case 148:
        return g_00000001499799C0;
    case 254:
        return g_00000001499799D8;
    case 252:
        return g_00000001499799F0;
    case 176:
        return g_0000000149979A08;
    case 146:
    case 244:
    case 245:
    case 246:
    case 265:
    case 520:
        return g_0000000149979A20;
    case 154:
        return g_0000000149979A38;
    case 177:
        return g_0000000149979A50;
    case 199:
        return g_0000000149979A68;
    case 178:
        return g_0000000149979A80;
    case 200:
        return g_0000000149979A98;
    case 147:
        return g_0000000149979AB0;
    case 198:
        return g_0000000149979AC8;
    case 257:
        return g_0000000149979AE0;
    case 253:
        return g_0000000149979AF8;
    case 405:
        return g_0000000149979B10;
    case 201:
        return g_0000000149979B40;
    case 150:
        return g_0000000149979B58;
    case 202:
        return g_0000000149979B70;
    case 210:
        return g_0000000149979B88;
    case 297:
        return g_0000000149979BA0;
    case 255:
        return g_0000000149979BB8;
    case 251:
    case 521:
        return g_0000000149979BD0;
    case 155:
    case 175:
        return g_0000000149979BE8;
    case 512:
        return g_0000000149979C00;
    case 515:
        return g_0000000149979C18;
    case 514:
        return g_0000000149979C60;
    case 511:
        return g_0000000149979C48;
    case 513:
        return g_0000000149979C30;
    default:
        return 0;
    }
}

