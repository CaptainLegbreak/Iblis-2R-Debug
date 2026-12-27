// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ItemsTxt;
struct Object_1409F4B40;
struct D2InventoryStrc;
struct UNIT;
struct D2ItemsTxt
{
    char _unk0x00[0x12E];
    short nGemOffset;                   // 0x12E
};

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
void UNITSND_PlayPlayerSpeech(void*, unsigned short);   // 0x00000001404B17B0
bool sub_0000000140554BF0(void*);   // 0x0000000140554BF0
D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
int ITEMSDataTestFlagsDebug(UNIT*, int, int, void*);   // 0x0000000140A40170
int sub_0000000140A47350(UNIT*);   // 0x0000000140A47350
unsigned char sub_0000000140A476E0(UNIT*);   // 0x0000000140A476E0
bool sub_0000000140A47920(UNIT*);   // 0x0000000140A47920
// iblis: differs the caller takes one byte
int sub_0000000140A47F70(UNIT*);   // 0x0000000140A47F70
unsigned char sub_0000000140A47FA0(UNIT*);   // 0x0000000140A47FA0
bool sub_0000000140A48100(UNIT*, int);   // 0x0000000140A48100
unsigned char sub_0000000140A481F0(UNIT*, int, void*);   // 0x0000000140A481F0
int sub_0000000140A6F700(D2InventoryStrc*);   // 0x0000000140A6F700
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140550150
bool sub_0000000140550150(void* pArg1, void* pArg2, unsigned char nArg3)
{
    if (!pArg1 || !pArg2)
    {
        return false;
    }
    if (sub_00000001404032B0(22))
    {
        return false;
    }
    if (!sub_0000000140A47F70((UNIT*)pArg1))
    {
        return false;
    }
    if (!ITEMSDataTestFlagsDebug((UNIT*)pArg2, 0x800, 0x406, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp") || !ITEMSDataTestFlagsDebug((UNIT*)pArg2, 16, 0x407, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp") || ITEMSDataTestFlagsDebug((UNIT*)pArg2, 256, 0x408, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp"))
    {
        return false;
    }
    if (!sub_0000000140A47350((UNIT*)pArg2) || !UNITS_GetInventory((Object_1409F4B40*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 0x40D))
    {
        return false;
    }
    if (sub_0000000140A476E0((UNIT*)pArg2) <= 0)
    {
        return false;
    }
    if ((unsigned int)sub_0000000140A6F700((D2InventoryStrc*)UNITS_GetInventory((Object_1409F4B40*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 0x417)) >= (unsigned int)sub_0000000140A47920((UNIT*)pArg2))
    {
        return false;
    }
    if (sub_0000000140A47FA0((UNIT*)pArg1))
    {
        unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
        D2ItemsTxt* pLocal2 = (D2ItemsTxt*)DataTables_GetItemsTxt(nLocal1, UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 0x421));
        if (pLocal2)
        {
            int nLocal3 = pLocal2->nGemOffset;
            void* pLocal4 = sub_000000014039CEC0(sub_0000000140367E00());
            if (sub_0000000140554BF0(pArg2) ? sub_0000000140A481F0((UNIT*)pLocal4, nLocal3, 0) : (unsigned char)sub_0000000140A48100((UNIT*)pArg2, nLocal3))
            {
                if (!nArg3)
                {
                    UNITSND_PlayPlayerSpeech(pLocal4, 20);
                }
                return false;
            }
        }
    }
    return true;
}
