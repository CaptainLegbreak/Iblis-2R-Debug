// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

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
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10

// 0x00000001407220E0
void* sub_00000001407220E0(void* pArg1)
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
