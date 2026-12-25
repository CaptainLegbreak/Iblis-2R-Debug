// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    DEBUG_MAGIC_TAG = 0x1020304,
};
struct Object_140A6A6A0;
struct Object_140A6A6A0_1;
struct Object_140A6A6A0_2;
struct Object_140A6A6A0_2
{
    char _unk0x00[0x10];
    Object_140A6A6A0_2* p10;                // 0x10
};
struct Object_140A6A6A0_1
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};
struct Object_140A6A6A0
{
    int dwDebugMagicTag;                    // 0x00
    char _unk0x04[0xC];
    void* p10;                              // 0x10
    char _unk0x18[0x8];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x1F];
    void* p40;                              // 0x40
    char _unk0x48[0x8];
    Object_140A6A6A0_2* p50;                // 0x50
};

int sub_0000000140A73FE0(void*, void*, int);   // 0x0000000140A73FE0
void sub_0000000140A7ADE0(void*, void*);   // 0x0000000140A7ADE0
void sub_0000000140A7AF30(void*, void*);   // 0x0000000140A7AF30
void sub_0000000140A7AFC0(void*, void*);   // 0x0000000140A7AFC0
void* sub_0000000140A7B8F0(void*, void*);   // 0x0000000140A7B8F0
void sub_0000000140A7FDC0(void*);   // 0x0000000140A7FDC0
void* sub_0000000140A80510(void*);   // 0x0000000140A80510
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140A6A6A0
void sub_0000000140A6A6A0(Object_140A6A6A0* pArg1)
{
    if (!pArg1)
        return;
    Object_140A6A6A0* pInventory = pArg1;
#line 567 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(pInventory->dwDebugMagicTag == DEBUG_MAGIC_TAG);
    if (pInventory->dwDebugMagicTag != 0x1020304)
        return;
    if (pInventory->p40)
        sub_0000000140A73FE0(pInventory->p40, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 575);
    while (pInventory->p10)
    {
        sub_0000000140A73FE0(pInventory->p10, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 580);
    }
    for (long long nLocal1 = 0; (unsigned long long)nLocal1 < (unsigned long long)sub_0000000140A80510(&pInventory->n20); ++nLocal1)
    {
        void* pLocal2 = &pInventory->n20;
        Object_140A6A6A0_1* pLocal3 = (Object_140A6A6A0_1*)sub_0000000140A7B8F0(pLocal2, (void*)nLocal1);
        if (pLocal3->p18)
        {
            void* pLocal4 = sub_0000000141A00380();
            void* pLocal5 = pLocal3->p18;
            sub_0000000140A7AFC0(pLocal4, pLocal5);
        }
    }
    sub_0000000140A7FDC0(&pInventory->n20);
    Object_140A6A6A0_2* pLocal6 = pInventory->p50;
    while (pLocal6)
    {
        Object_140A6A6A0_2* pLocal7 = pLocal6->p10;
        void* pLocal8 = sub_0000000141A00380();
        sub_0000000140A7ADE0(pLocal8, pLocal6);
        pLocal6 = pLocal7;
    }
    void* pLocal9 = sub_0000000141A00380();
    sub_0000000140A7AF30(pLocal9, pArg1);
}
