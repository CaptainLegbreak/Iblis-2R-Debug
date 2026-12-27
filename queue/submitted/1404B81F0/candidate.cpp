// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409F4B40;
struct D2InventoryStrc;
struct UNIT;

extern int g_0000000149D5F8C8;   // 0x0000000149D5F8C8
extern void* g_0000000149D5F8D8;   // 0x0000000149D5F8D8
extern int g_0000000149D5F938;   // 0x0000000149D5F938
extern int g_0000000149D5F968;   // 0x0000000149D5F968
extern unsigned char g_0000000149D5F990;   // 0x0000000149D5F990
extern int g_0000000149D5F994;   // 0x0000000149D5F994
extern int g_0000000149D5F998;   // 0x0000000149D5F998
extern int g_0000000149D5F9A4;   // 0x0000000149D5F9A4
int sub_0000000140367E00();   // 0x0000000140367E00
bool sub_000000014036AEC0();   // 0x000000014036AEC0
unsigned char sub_000000014036B020();   // 0x000000014036B020
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void sub_0000000140488F20(int, void*);   // 0x0000000140488F20
void* sub_00000001404B9350();   // 0x00000001404B9350
// iblis: differs the caller takes 8 bytes
void sub_00000001404BBF00();   // 0x00000001404BBF00
void sub_00000001404BC690();   // 0x00000001404BC690
void sub_00000001404BD9A0(int);   // 0x00000001404BD9A0
bool sub_00000001404BFC20(UNIT*);   // 0x00000001404BFC20
void NPCMENU_SendTradeRequest(unsigned char, unsigned char, unsigned char, unsigned char);   // 0x00000001404C1060
int sub_00000001404C21F0();   // 0x00000001404C21F0
void* sub_0000000140601530(int, UNIT*, int, int, unsigned char);   // 0x0000000140601530
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
int ITEMSDataTestFlagsDebug(UNIT*, int, int, void*);   // 0x0000000140A40170
int ITEMSGetType(void*);   // 0x0000000140A42620
int sub_0000000140A45C20(void*, void*, int, void*, int, int);   // 0x0000000140A45C20
int sub_0000000140A48CF0(UNIT*);   // 0x0000000140A48CF0
int sub_0000000140A4A900(void*, UNIT*, int, int, void*, void(*)(void*,void*,void*));   // 0x0000000140A4A900
void* INVENTORYGetHandItem(D2InventoryStrc*);   // 0x0000000140A6D450
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000143701630();   // 0x0000000143701630

// 0x00000001404B81F0
int sub_00000001404B81F0(void* pArg1, void* pArg2, int nArg3, unsigned char nArg4, int nArg5, unsigned char nArg6)
{
    int nLocal1 = sub_0000000140367E00();
    void* pLocal2 = sub_00000001404B9350();
    if (!pLocal2)
    {
        return 0;
    }
    if (nArg5 && (unsigned int)(sub_0000000143701630() - g_0000000149D5F9A4) < 500)
    {
        return 0;
    }
    unsigned char nLocal3 = sub_000000014036B020();
    short nLocal4 = (short)UnitGetClassEx((UNIT*)pLocal2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0xE6D);
    if (nArg6)
    {
        switch ((int)nLocal4)
        {
        case 154:
        case 178:
        case 253:
        case 257:
        case 511:
        {
            void* pLocal5 = g_0000000149D5F8D8;
            int nLocal6 = sub_000000014036AEC0();
            g_0000000149D5F938 = sub_0000000140A4A900(0, (UNIT*)pArg1, nLocal4, nLocal6, pLocal5, 0);
            g_0000000149D5F8C8 = 3;
            g_0000000149D5F990 = 1;
            g_0000000149D5F998 = 0;
            if (nArg5)
            {
                sub_0000000140488F20(nLocal1, 0);
                NPCMENU_SendTradeRequest(nLocal3, 1, nArg4, nArg6);
            }
            else
            {
                sub_00000001404BC690();
            }
            return 1;
        }
        }
        return 0;
    }
    if (ITEMSGetType(pArg2) == 4)
    {
        return 0;
    }
    if (nArg3 == 1)
    {
        switch ((int)nLocal4)
        {
        case 154:
        case 178:
        case 253:
        case 257:
        case 511:
        {
            if (sub_00000001404C21F0())
            {
                if (!sub_00000001404BFC20((UNIT*)pArg2))
                {
                    return 0;
                }
                g_0000000149D5F8C8 = 3;
                void* pLocal7 = g_0000000149D5F8D8;
                int nLocal8 = sub_000000014036AEC0();
                void* pLocal9 = sub_000000014039CEC0(sub_0000000140367E00());
                g_0000000149D5F938 = sub_0000000140A45C20(pLocal9, pArg2, nLocal8, pLocal7, nLocal4, 3);
            }
            else
            {
                void* pLocal10 = g_0000000149D5F8D8;
                int nLocal11 = sub_000000014036AEC0();
                void* pLocal12 = sub_000000014039CEC0(sub_0000000140367E00());
                g_0000000149D5F938 = sub_0000000140A45C20(pLocal12, pArg2, nLocal11, pLocal10, nLocal4, 1);
                if (!sub_0000000140A48CF0((UNIT*)pArg2))
                {
                    return 0;
                }
                g_0000000149D5F8C8 = 2;
            }
            break;
        }
        case 147:
        case 148:
        case 177:
        case 199:
        case 202:
        case 252:
        case 254:
        case 255:
        case 405:
        case 512:
        case 513:
        case 514:
        {
            void* pLocal13 = g_0000000149D5F8D8;
            int nLocal14 = sub_000000014036AEC0();
            void* pLocal15 = sub_000000014039CEC0(sub_0000000140367E00());
            g_0000000149D5F938 = sub_0000000140A45C20(pLocal15, pArg2, nLocal14, pLocal13, nLocal4, 1);
            if (!sub_0000000140A48CF0((UNIT*)pArg2))
            {
                return 0;
            }
            g_0000000149D5F8C8 = 2;
            break;
        }
        case 244:
        case 245:
        case 246:
        case 265:
        case 520:
            if (ITEMSDataTestFlagsDebug((UNIT*)pArg2, 16, 0xEC4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp"))
            {
                return 0;
            }
            g_0000000149D5F8C8 = 4;
            break;
        default:
            return 0;
        }
    }
    else
    {
        void* pLocal16 = UNITS_GetInventory((Object_1409F4B40*)sub_000000014039CEC0(sub_0000000140367E00()), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0xED2);
        if (INVENTORYGetHandItem((D2InventoryStrc*)pLocal16))
        {
            return 0;
        }
        g_0000000149D5F8C8 = 1;
        int nLocal17 = 0;
        if (g_0000000149D5F968)
        {
            nLocal17 = 2;
        }
        void* pLocal18 = g_0000000149D5F8D8;
        int nLocal19 = sub_000000014036AEC0();
        void* pLocal20 = sub_000000014039CEC0(sub_0000000140367E00());
        g_0000000149D5F938 = sub_0000000140A45C20(pLocal20, pArg2, nLocal19, pLocal18, nLocal4, nLocal17);
    }
    g_0000000149D5F990 = 1;
    g_0000000149D5F998 = UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0xEE3);
    g_0000000149D5F994 = UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0xEE4);
    sub_0000000140488F20(nLocal1, 0);
    if ((g_0000000149D5F8C8 == 2 && nArg5) || (g_0000000149D5F8C8 == 1 && nArg5))
    {
        NPCMENU_SendTradeRequest(nLocal3, 1, nArg4, nArg6);
    }
    else
    {
        sub_0000000140601530(1, 0, 0, 0, 0);
        sub_00000001404BD9A0(3);
        sub_00000001404BBF00();
    }
    return 1;
}
