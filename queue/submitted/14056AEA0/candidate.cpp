// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum class Byte : unsigned char {};
struct Buffer;
struct D2InventoryStrc;
struct D2ItemsTxt;
struct Object_1403D4670;
struct Object_14056AEA0;
struct Object_14056AEA0_1;
struct Object_140570C90;
struct UNIT;
struct Object_14056AEA0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    unsigned char n0C;                      // 0x0C
    unsigned char n0D;                      // 0x0D
    unsigned char n0E;                      // 0x0E
    unsigned char n0F;                      // 0x0F
    unsigned char n10;                      // 0x10
    unsigned char n11;                      // 0x11
    char _unk0x12[0x2];
};
struct Object_14056AEA0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    unsigned char n0C;                      // 0x0C
    bool b0D;                               // 0x0D
    unsigned char n0E;                      // 0x0E
    unsigned char n0F;                      // 0x0F
    unsigned char n10;                      // 0x10
    unsigned char n11;                      // 0x11
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_140570C90
{
    char _unk0x00[0x120];
};
struct D2ItemsTxt
{
    char _unk0x00[0xFC];
    short wNameStr;                         // 0xFC
};

extern int g_0000000149DCCDB0;   // 0x0000000149DCCDB0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
bool sub_000000014056C1E0(int, int, int, unsigned char);   // 0x000000014056C1E0
void* sub_000000014056DD20(int);   // 0x000000014056DD20
void* sub_0000000140570C90(Object_140570C90*);   // 0x0000000140570C90
void* sub_0000000140571730(void*);   // 0x0000000140571730
void sub_0000000140572160(void*);   // 0x0000000140572160
void* sub_0000000140577800(void*);   // 0x0000000140577800
void* sub_0000000140577D50(void*);   // 0x0000000140577D50
D2ItemsTxt* DATATBLS_GetItemsTxtRecord(unsigned char, int);   // 0x000000014095E020
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
int ITEMSDataTestFlagsDebug(UNIT*, int, int, void*);   // 0x0000000140A40170
void* sub_0000000140A6C8B0(void*, int);   // 0x0000000140A6C8B0
bool sub_0000000140B15CD0(void*, void*, int);   // 0x0000000140B15CD0
int sub_0000000140B15E90(void*, void*, int);   // 0x0000000140B15E90
void* StrGetStringById(unsigned short);   // 0x0000000140F44550
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
bool sub_000000014294EC40(void*, void*);   // 0x000000014294EC40
void sub_000000014295CBA0(int, void*, unsigned char);   // 0x000000014295CBA0
void sub_000000014295CC70();   // 0x000000014295CC70
void sub_0000000142995CA0(int, int);   // 0x0000000142995CA0
float sub_0000000142995E00(int);   // 0x0000000142995E00
void* sub_000000014376FA00(void*, int);   // 0x000000014376FA00

// 0x000000014056AEA0
void sub_000000014056AEA0(void* pArg1, UNIT* pArg2, void* pArg3)
{
    bool bLocal1 = pArg3 && (Byte(sub_0000000140B15CD0(pArg3, (void*)"Items#HasInventory", -1)) != Byte(0) ? true : false);
    D2InventoryStrc* pLocal2 = pArg2 ? UnitGetInventoryEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\UnitInspector.cpp", 0x598) : nullptr;
    if (!pLocal2 && !bLocal1)
    {
        sub_000000014294E2D0((void*)"Unit does not have an inventory.");
        return;
    }
    Object_140570C90 tLocal3;
    sub_0000000140571730(&tLocal3);
    for (int nLocal4 = 1; nLocal4 < 13; ++nLocal4)
    {
        int nLocal5 = nLocal4;
        Object_14056AEA0* pLocal6 = nullptr;
        if (bLocal1)
        {
            unsigned char nLocal7 = Byte(sub_0000000140B15CD0(pArg3, (void*)"Items#HasItem", nLocal4)) != Byte(0) ? true : false;
            if (nLocal7)
            {
                pLocal6 = (Object_14056AEA0*)sub_0000000140570C90(&tLocal3);
                pLocal6->n10 = 1;
                pLocal6->n00 = nLocal5;
                pLocal6->n04 = sub_0000000140B15E90(pArg3, (void*)"Items#ID", nLocal4);
                pLocal6->n08 = sub_0000000140B15E90(pArg3, (void*)"Items#Class", nLocal4);
                pLocal6->n0C = Byte(sub_0000000140B15CD0(pArg3, (void*)"Items#ReqMet", nLocal4)) != Byte(0) ? true : false;
                pLocal6->n0E = Byte(sub_0000000140B15CD0(pArg3, (void*)"Items#Broken", nLocal4)) != Byte(0) ? true : false;
            }
        }
        if (pLocal2)
        {
            UNIT* pLocal8 = (UNIT*)sub_0000000140A6C8B0(pLocal2, nLocal5);
            if (pLocal8)
            {
                Object_14056AEA0* clientDebugItem = nullptr;
                if (pLocal6 && pLocal6->n04 == UnitGetIdEx(pLocal8, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\UnitInspector.cpp", 0x5C1) && pLocal6->n08 == UnitGetClassEx(pLocal8, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\UnitInspector.cpp", 0x5C1))
                    clientDebugItem = pLocal6;
                else
                {
                    clientDebugItem = (Object_14056AEA0*)sub_0000000140570C90(&tLocal3);
                    clientDebugItem->n00 = nLocal5;
                    clientDebugItem->n04 = UnitGetIdEx(pLocal8, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\UnitInspector.cpp", 0x5CA);
                    clientDebugItem->n08 = UnitGetClassEx(pLocal8, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\UnitInspector.cpp", 0x5CB);
                }
#line 1485 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\UnitInspector.cpp"
                D2_ASSERT(clientDebugItem);
                clientDebugItem->n11 = 1;
                clientDebugItem->b0D = !ITEMSDataTestFlagsDebug(pLocal8, 0x4000, 0x5D0, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\UnitInspector.cpp");
                clientDebugItem->n0F = ITEMSDataTestFlagsDebug(pLocal8, 256, 0x5D1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\UnitInspector.cpp") ? true : false;
            }
        }
    }
    sub_000000014294E2D0((void*)"Equipped:");
    sub_000000014295CBA0(5, nullptr, 0);
    sub_000000014294E2D0((void*)"Slot");
    sub_000000014295CC70();
    sub_000000014294E2D0((void*)"Item");
    sub_000000014295CC70();
    sub_000000014294E2D0((void*)"Requirements Met (S/C)");
    sub_000000014295CC70();
    sub_000000014294E2D0((void*)"Broken (S/C)");
    sub_000000014295CC70();
    sub_000000014294E2D0((void*)"Inspect Stats");
    sub_000000014295CC70();
    Object_140570C90* pLocal9 = &tLocal3;
    Object_14056AEA0_1* pLocal10 = (Object_14056AEA0_1*)sub_0000000140577800(pLocal9);
    for (Object_14056AEA0_1* pLocal11 = (Object_14056AEA0_1*)sub_0000000140577D50(pLocal9); pLocal10 != pLocal11; ++pLocal10)
    {
        Object_14056AEA0_1* pLocal12 = pLocal10;
        bool bLocal13 = false;
        bool bLocal14 = pLocal12->n11 && pLocal12->n10;
        sub_000000014294E2D0((void*)"%s", sub_000000014056DD20(pLocal12->n00));
        sub_000000014295CC70();
        int nLocal15 = pLocal12->n08;
        unsigned char nLocal16 = UnitGetGameVersion((UNIT const*)pArg2);
        D2ItemsTxt* pLocal17 = DATATBLS_GetItemsTxtRecord(nLocal16, nLocal15);
        if (pLocal17)
            sub_000000014294E2D0((void*)"%s", StrGetStringById(pLocal17->wNameStr));
        else
            sub_000000014294E2D0((void*)"?\?? %d", pLocal12->n08);
        sub_000000014295CC70();
        bLocal13 = bLocal14 && pLocal12->n0C != pLocal12->n0D;
        if (bLocal13)
            sub_0000000142995CA0(0, g_0000000149DCCDB0);
        sub_000000014294E2D0((void*)"%s/%s", pLocal12->n0C ? (void*)"Yes" : (void*)"No", pLocal12->n0D ? (void*)"Yes" : (void*)"No");
        if (bLocal13)
            sub_0000000142995E00(1);
        sub_000000014295CC70();
        bLocal13 = bLocal14 && pLocal12->n0E != pLocal12->n0F;
        if (bLocal13)
            sub_0000000142995CA0(0, g_0000000149DCCDB0);
        sub_000000014294E2D0((void*)"%s/%s", pLocal12->n0E ? (void*)"Yes" : (void*)"No", pLocal12->n0F ? (void*)"Yes" : (void*)"No");
        if (bLocal13)
            sub_0000000142995E00(1);
        sub_000000014295CC70();
        Buffer tLocal18;
        InlineString16(&tLocal18);
        Buffer tLocal19;
        sub_00000001404109E0(&tLocal18, (void*)"+##%s", sub_000000014033DC20(sub_000000014376FA00(&tLocal19, pLocal12->n04)));
        FreeBuffer(tLocal19);
        void* pLocal20;
        void* pLocal21 = sub_00000001403D4670((Object_1403D4670*)(&pLocal20), 0.0f, 0.0f);
        void* pLocal22 = sub_000000014033DC20(&tLocal18);
        if (sub_000000014294EC40(pLocal22, pLocal21))
            sub_000000014056C1E0(pLocal12->n04, 4, pLocal12->n08, pLocal12->n11 && !pLocal12->n10 ? true : false);
        sub_000000014295CC70();
        FreeBuffer(tLocal18);
    }
    sub_000000014295CBA0(1, nullptr, 1);
    sub_0000000140572160(&tLocal3);
}
