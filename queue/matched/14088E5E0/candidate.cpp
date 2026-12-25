// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2InventoryStrc;
struct Object_14040DD50;
struct Object_14041E570;
struct Object_14041E570_1;
struct Object_14088E5E0;
struct Object_14088E5E0_1;
struct Object_14088E5E0_2;
struct Object_14088E5E0_3;
struct Object_14088E5E0_4;
struct Object_14088E5E0_5;
struct Object_14088E5E0_6;
struct Object_14088E5E0_7;
struct Object_1415B6B30;
struct Object_1415B6B30_1;
struct Object_1415B7510;
struct UNIT;
struct Object_14088E5E0_7
{
    char _unk0x00[0x4];
    float f04;                              // 0x04
};
struct Object_14088E5E0_6
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_14088E5E0_5
{
    char _unk0x00[0x4];
    float f04;                              // 0x04
};
struct Object_14088E5E0_4
{
    char _unk0x00[0x4];
    float f04;                              // 0x04
};
struct Object_14088E5E0_3
{
    char _unk0x00[0x5A8];
    unsigned char n5A8;                     // 0x5A8
};
struct Object_14088E5E0_2
{
    char _unk0x00[0x18];
};
struct Object_14088E5E0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_14088E5E0
{
    char _unk0x00[0x180];
};
struct Object_14041E570
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1415B6B30_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_14040DD50
{
    char _unk0x00[0x10];
    float f10;                              // 0x10
    char _unk0x14[0x9C];
};

extern unsigned char g_0000000145C9FFB2;   // 0x0000000145C9FFB2
extern Object_14088E5E0 g_0000000145CA0030[];   // 0x0000000145CA0030
void* sub_000000014040DD50(Object_14040DD50*);   // 0x000000014040DD50
void* sub_000000014041E570(Object_14041E570_1*, Object_14041E570*);   // 0x000000014041E570
void* sub_00000001405393B0(void*, unsigned char);   // 0x00000001405393B0
void sub_000000014054C890(void*, void*, float, void*);   // 0x000000014054C890
float sub_000000014069E380(void*);   // 0x000000014069E380
void* sub_000000014088E200(void*, void*, void*);   // 0x000000014088E200
void* sub_0000000140892700(void*, void*);   // 0x0000000140892700
D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
int ITEMSDataTestFlagsDebug(UNIT*, int, int, void*);   // 0x0000000140A40170
void sub_0000000140A42040(void*, void*, void*, void*, int);   // 0x0000000140A42040
// iblis: differs the function keeps 4 parameters
int sub_0000000140A47350(UNIT*);   // 0x0000000140A47350
unsigned char sub_0000000140A476E0(UNIT*);   // 0x0000000140A476E0
bool sub_0000000140A47920(void*);   // 0x0000000140A47920
// iblis: differs the class name of a placeholder constructor is not the function's name
UNIT* INVENTORY_GetFirstItem(D2InventoryStrc const*);   // 0x0000000140A6F520
void* ItemGetNextItem(UNIT*);   // 0x0000000140A72320
void* sub_0000000140A72430(UNIT*);   // 0x0000000140A72430
void sub_00000001415B6B30(Object_1415B6B30*, Object_1415B6B30_1*, Object_1415B7510*, float);   // 0x00000001415B6B30

// 0x000000014088E5E0
void sub_000000014088E5E0(Object_14088E5E0_3* pArg1, UNIT* pArg2)
{
    if (sub_0000000140A47350(pArg2) && sub_0000000140A476E0(pArg2) > 0 && ITEMSDataTestFlagsDebug(pArg2, 0x800, 529, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemWidget.cpp") && ITEMSDataTestFlagsDebug(pArg2, 16, 529, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemWidget.cpp"))
    {
        D2InventoryStrc* pLocal1 = UnitGetInventoryEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemWidget.cpp", 531);
        UNIT* pLocal2 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal1);
        unsigned char nLocal3;
        unsigned char nLocal4;
        sub_0000000140A42040(pArg2, &nLocal4, &nLocal3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnItems.h", 0x7AC);
        Object_14088E5E0* pLocal5 = &g_0000000145CA0030[sub_0000000140A47920(pArg2) - 1];
        long long nLocal6 = (long long)(nLocal4 - 1) * 192;
        long long nLocal7 = (long long)pLocal5 + nLocal6;
        long long nLocal8 = (long long)(nLocal3 - 1) * 48;
        Object_14088E5E0_1* pLocal9 = (Object_14088E5E0_1*)(nLocal7 + nLocal8);
        Object_14088E5E0_2 tLocal10;
        Object_14041E570_1* pLocal11 = (Object_14041E570_1*)sub_000000014088E200(pArg1, &tLocal10, pArg2);
        Object_14041E570 tLocal12;
        sub_000000014041E570(pLocal11, &tLocal12);
        for (unsigned int nLocal13 = 0; nLocal13 < sub_0000000140A47920(pArg2); ++nLocal13)
        {
            float fLocal14 = (float)(pLocal9[(unsigned long long)nLocal13].n00 - 1);
            void* pLocal15;
            int nLocal16 = tLocal12.n00 + (int)(fLocal14 * *(float*)sub_0000000140892700(pArg1, &pLocal15) / 2.0f);
            float fLocal17 = (float)(pLocal9[(unsigned long long)nLocal13].n04 + 1);
            void* pLocal18;
            int nLocal19 = tLocal12.n04 + (int)(fLocal17 * ((Object_14088E5E0_4*)sub_0000000140892700(pArg1, &pLocal18))->f04 / 2.0f);
            Object_14040DD50 tLocal20;
            sub_000000014040DD50(&tLocal20);
            tLocal20.f10 = 0.25f;
            Object_1415B6B30* pLocal21 = (Object_1415B6B30*)(&pArg1->n5A8);
            float fLocal22 = sub_000000014069E380(pArg1);
            Object_1415B6B30_1 tLocal23;
            tLocal23.n00 = nLocal16 - 1;
            float fLocal24 = (float)nLocal19;
            void* pLocal25;
            tLocal23.n04 = (int)(fLocal24 - ((Object_14088E5E0_5*)sub_0000000140892700(pArg1, &pLocal25))->f04);
            sub_00000001415B6B30(pLocal21, &tLocal23, (Object_1415B7510*)(&tLocal20), fLocal22);
            if (pLocal2)
            {
                void* pLocal26 = sub_0000000140A72430(pLocal2);
                void* pLocal27;
                void* pLocal28 = &pLocal27;
                void* pLocal29 = sub_00000001405393B0(pLocal28, g_0000000145C9FFB2);
                float fLocal30 = sub_000000014069E380(pArg1);
                Object_14088E5E0_6 tLocal31;
                tLocal31.n00 = nLocal16;
                float fLocal32 = (float)nLocal19;
                void* pLocal33;
                tLocal31.n04 = (int)(fLocal32 - ((Object_14088E5E0_7*)sub_0000000140892700(pArg1, &pLocal33))->f04);
                long long nLocal34 = *(long long*)&tLocal31;
                long long nLocal35 = nLocal34;
                sub_000000014054C890(pLocal26, (void*)nLocal35, fLocal30, pLocal29);
                pLocal2 = (UNIT*)ItemGetNextItem(pLocal2);
            }
        }
    }
}
