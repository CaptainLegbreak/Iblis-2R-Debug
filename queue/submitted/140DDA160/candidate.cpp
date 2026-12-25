// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientStrc;
struct Object_1409F4B40;
struct Object_140A70680;
struct UNIT;

int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
int sub_00000001409F4910(void*);   // 0x00000001409F4910
int sub_00000001409F4970(void*);   // 0x00000001409F4970
int sub_00000001409F49A0(void*);   // 0x00000001409F49A0
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
int ITEMSDataTestFlagsDebug(UNIT*, int, int, void*);   // 0x0000000140A40170
int sub_0000000140A40430(UNIT*, int);   // 0x0000000140A40430
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
unsigned char sub_0000000140A43D20(UNIT*);   // 0x0000000140A43D20
unsigned char sub_0000000140A44040(UNIT*);   // 0x0000000140A44040
int INVENTORYGetLinkUnitId(Object_140A70680*);   // 0x0000000140A70680
void sub_0000000140C799D0(void*, void*, UNIT*, unsigned char);   // 0x0000000140C799D0
int D2GAME_SendP0x9C_ItemAction_GroundToCursor(void*, void*, void*, int);   // 0x0000000140C7C790
void sub_0000000140C7C930(void*, void*, void*, int);   // 0x0000000140C7C930
void sub_0000000140C7C9A0(void*, void*, void*, int);   // 0x0000000140C7C9A0
void sub_0000000140C7CA20(void*, void*, void*, int);   // 0x0000000140C7CA20
void sub_0000000140C7CA90(void*, void*, void*, int);   // 0x0000000140C7CA90
void sub_0000000140C7CAE0(void*, void*, void*, int);   // 0x0000000140C7CAE0
void D2GAME_SendP0x9D_ItemAction_Equip(void*, void*, void*, int);   // 0x0000000140C7CB30
void sub_0000000140C7CB90(void*, void*, void*, int);   // 0x0000000140C7CB90
void sub_0000000140C7CBE0(void*, void*, void*, int);   // 0x0000000140C7CBE0
void sub_0000000140C7CC30(void*, void*, void*, int);   // 0x0000000140C7CC30
void sub_0000000140C7CCC0(void*, void*, void*, int);   // 0x0000000140C7CCC0
int D2GAME_SendP0x9C_ItemAction_AddQuantity(void*, void*, void*, int);   // 0x0000000140C7CDF0
void D2GAME_SendP0x9C_ItemAction_SwapInContainer(void*, void*, void*, int);   // 0x0000000140C7CE70
void D2GAME_SendP0x9C_ItemAction_PutInBelt(void*, void*, void*, int);   // 0x0000000140C7CEF0
int sub_0000000140C7CF70(void*, void*, void*, int);   // 0x0000000140C7CF70
void sub_0000000140C7D2A0(void*, void*, void*, int);   // 0x0000000140C7D2A0
void sub_0000000140C7D360(void*, void*, void*);   // 0x0000000140C7D360
void sub_0000000140C7D3F0(void*, void*, void*, int);   // 0x0000000140C7D3F0
void sub_0000000140C7D570(void*, void*, void*, int);   // 0x0000000140C7D570
void sub_0000000140C7D5E0(void*, UNIT*, UNIT*, int, int);   // 0x0000000140C7D5E0
void* sub_0000000140C82120(void*);   // 0x0000000140C82120
UNIT* CLIENTS_GetPlayerFromClient(D2ClientStrc*, int);   // 0x0000000140C82910
bool sub_0000000140C9E770(void*);   // 0x0000000140C9E770
int sub_0000000140DF8910(void*, UNIT*, UNIT*, UNIT*, int);   // 0x0000000140DF8910

// 0x0000000140DDA160
int INVMODE_SendItemToClient(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    int nLocal2 = 0;
    void* pLocal3 = CLIENTS_GetPlayerFromClient((D2ClientStrc*)pArg4, 0);
    void* pLocal4 = sub_0000000140C82120(pArg4);
    int nLocal1 = 0;
    bool nLocal5 = sub_0000000140C9E770(pArg1) && ITEMSIsA((UNIT*)pArg2, 13) && !sub_0000000140A44040((UNIT*)pArg2);
    bool nLocal6 = sub_0000000140C9E770(pArg1) && ITEMSIsA((UNIT*)pArg2, 13) && !UnitGetMode((UNIT const*)pArg2) && !sub_0000000140A43D20((UNIT*)pArg2);
    bool nLocal7 = pArg1 == pLocal3;
    int nLocal8;
    if (StatsGetState((UNIT*)pArg1, 186) && pLocal3 && INVENTORYGetLinkUnitId((Object_140A70680*)UNITS_GetInventory((Object_1409F4B40*)pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Inventory\\InvMode.cpp", 46)) == UnitGetIdEx((UNIT*)pLocal3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Inventory\\InvMode.cpp", 46))
    {
        nLocal8 = 1;
    }
    else
    {
        nLocal8 = 0;
    }
    unsigned char nLocal9 = *(unsigned char*)((char*)&nLocal8 + 0);
    int nLocal10 = StatsGetState((UNIT*)pArg1, 209);
    if (nLocal10)
    {
        if (sub_00000001409F4970(pArg2))
        {
            sub_0000000140C7CB90(pArg4, pArg1, pArg2, nLocal2);
            return 1;
        }
        if (sub_00000001409F49A0(pArg2))
        {
            sub_0000000140C7CBE0(pArg4, pArg1, pArg2, nLocal2);
            return 1;
        }
        if (sub_00000001409F4910(pArg2))
        {
            sub_0000000140C7CC30(pArg4, pArg1, pArg2, nLocal2);
            return 1;
        }
    }
    if (sub_00000001409F4970(pArg2))
    {
        if (sub_0000000140DF8910(pLocal4, (UNIT*)pLocal3, (UNIT*)pArg1, (UNIT*)pArg2, 0))
        {
            sub_0000000140C799D0(pArg4, pArg1, (UNIT*)pArg2, 56);
        }
        return 1;
    }
    if (sub_00000001409F49A0(pArg2))
    {
        if (sub_0000000140DF8910(pLocal4, (UNIT*)pLocal3, (UNIT*)pArg1, (UNIT*)pArg2, 1))
        {
            sub_0000000140C799D0(pArg4, pArg1, (UNIT*)pArg2, 57);
        }
        return 1;
    }
    if (sub_0000000140A40430((UNIT*)pArg2, 64) && nLocal7)
    {
        D2GAME_SendP0x9C_ItemAction_GroundToCursor(pArg4, pArg1, pArg2, nLocal2);
        return 1;
    }
    if ((sub_0000000140A40430((UNIT*)pArg2, 2) || sub_0000000140A40430((UNIT*)pArg2, 128)) && (nLocal7 || nLocal9 || nLocal6))
    {
        sub_0000000140C7C930(pArg4, pArg1, pArg2, nLocal2);
        return 1;
    }
    if (sub_0000000140A40430((UNIT*)pArg2, 4) && (nLocal7 || nLocal9 || nLocal5))
    {
        sub_0000000140C7C9A0(pArg4, pArg1, pArg2, nLocal2);
        return 1;
    }
    if (sub_0000000140A40430((UNIT*)pArg2, 8) || sub_0000000140A40430((UNIT*)pArg2, 512))
    {
        sub_0000000140C7CA20(pArg4, pArg1, pArg2, nLocal2);
        return 1;
    }
    if (sub_0000000140A40430((UNIT*)pArg2, 0x10000))
    {
        sub_0000000140C7CA90(pArg4, pArg1, pArg2, nLocal2);
        return 1;
    }
    if (sub_0000000140A40430((UNIT*)pArg2, 16))
    {
        sub_0000000140C7CAE0(pArg4, pArg1, pArg2, nLocal2);
        return 1;
    }
    if (sub_0000000140A40430((UNIT*)pArg2, 32))
    {
        D2GAME_SendP0x9D_ItemAction_Equip(pArg4, pArg1, pArg2, nLocal2);
        return 1;
    }
    if (sub_0000000140A40430((UNIT*)pArg2, 256) && nLocal7)
    {
        D2GAME_SendP0x9C_ItemAction_AddQuantity(pArg4, pArg1, pArg2, nLocal2);
        return 1;
    }
    if ((sub_0000000140A40430((UNIT*)pArg2, 0x400) || sub_0000000140A40430((UNIT*)pArg2, 0x2000)) && nLocal7)
    {
        D2GAME_SendP0x9C_ItemAction_SwapInContainer(pArg4, pArg1, pArg2, nLocal2);
        return 1;
    }
    if (sub_0000000140A40430((UNIT*)pArg2, 0x800) && nLocal7)
    {
        D2GAME_SendP0x9C_ItemAction_PutInBelt(pArg4, pArg1, pArg2, nLocal2);
        return 1;
    }
    if (sub_0000000140A40430((UNIT*)pArg2, 0x1000) && nLocal7)
    {
        sub_0000000140C7CF70(pArg4, pArg1, pArg2, nLocal2);
        return 1;
    }
    if (sub_0000000140A40430((UNIT*)pArg2, 0x100000) && nLocal7)
    {
        sub_0000000140C7D360(pArg4, pArg1, pArg2);
        return 1;
    }
    if (sub_0000000140A40430((UNIT*)pArg2, 0x200000))
    {
        sub_0000000140C7CCC0(pArg4, pArg1, pArg2, nLocal2);
        return 1;
    }
    if (sub_0000000140A40430((UNIT*)pArg2, 0x4000))
    {
        sub_0000000140C7D2A0(pArg4, pArg1, pArg2, nLocal2);
        return 1;
    }
    if (sub_0000000140A40430((UNIT*)pArg2, 0x8000))
    {
        sub_0000000140C7D3F0(pArg4, pArg1, pArg2, nLocal2);
        return 1;
    }
    if (ITEMSDataTestFlagsDebug((UNIT*)pArg2, 256, 178, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Inventory\\InvMode.cpp"))
    {
        if (!nLocal7 && !nLocal6 && UnitGetMode((UNIT const*)pArg2) != 1)
        {
            return 0;
        }
        sub_0000000140C7D5E0(pArg4, (UNIT*)pArg1, (UNIT*)pArg2, 256, ITEMSDataTestFlagsDebug((UNIT*)pArg2, 256, 184, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Inventory\\InvMode.cpp"));
        return 1;
    }
    if (ITEMSDataTestFlagsDebug((UNIT*)pArg2, 512, 188, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Inventory\\InvMode.cpp"))
    {
        if (!nLocal7 && !nLocal6 && UnitGetMode((UNIT const*)pArg2) != 1)
        {
            return 0;
        }
        sub_0000000140C7D5E0(pArg4, (UNIT*)pArg1, (UNIT*)pArg2, 512, ITEMSDataTestFlagsDebug((UNIT*)pArg2, 512, 194, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Inventory\\InvMode.cpp"));
        return 1;
    }
    if (ITEMSDataTestFlagsDebug((UNIT*)pArg2, 1, 198, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Inventory\\InvMode.cpp"))
    {
        int nLocal11 = UnitGetMode((UNIT const*)pArg2);
        switch (nLocal11)
        {
        case 1:
            break;
        case 0:
            if (nLocal9 || nLocal6)
            {
                break;
            }
        case 2:
            if (nLocal7)
            {
                break;
            }
        default:
            return 0;
        }
        sub_0000000140C7D570(pArg4, pArg1, pArg2, nLocal2);
        return 1;
    }
    return nLocal1;
}
