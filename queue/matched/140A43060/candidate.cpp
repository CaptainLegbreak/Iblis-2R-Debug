// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2InventoryStrc;
struct Object_140A58770;
struct Object_140A58770_1;
struct UNIT;
struct Object_140A58770_1
{
    char _unk0x00[0x28];
};
struct Object_140A58770
{
    char _unk0x00[0x28];
};

unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
int ITEMSDataTestFlagsDebug(UNIT*, int, int, void*);   // 0x0000000140A40170
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
int sub_0000000140A413F0(UNIT*);   // 0x0000000140A413F0
void sub_0000000140A42160(UNIT*, unsigned char*, unsigned char*);   // 0x0000000140A42160
int ITEMSGetType(void*);   // 0x0000000140A42620
int sub_0000000140A42910(void*, void*, int, void*, void*, void*, int);   // 0x0000000140A42910
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000140A45EE0(void*);   // 0x0000000140A45EE0
int sub_0000000140A45F80(unsigned char, int);   // 0x0000000140A45F80
int sub_0000000140A4A4B0(void*);   // 0x0000000140A4A4B0
void sub_0000000140A58570(void*, void*, void*);   // 0x0000000140A58570
int sub_0000000140A58770(Object_140A58770*, Object_140A58770_1*);   // 0x0000000140A58770
void* sub_0000000140A6C8B0(void*, int);   // 0x0000000140A6C8B0

// 0x0000000140A43060
int sub_0000000140A43060(UNIT* hUnit, UNIT* hItem, int* pArg3, int nArg4)
{
#line 8755 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hUnit);
#line 8756 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem);
    if (nArg4 != 0)
    {
        if (!sub_0000000140A413F0(hItem) || !ITEMSDataTestFlagsDebug(hItem, 16, 0x2238, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp") || !sub_0000000140A4A4B0(hItem) || ITEMSGetType(hItem) == 38)
            return 0;
    }
    else if (!sub_0000000140A42910(hItem, hUnit, 0, nullptr, nullptr, nullptr, 0) || !sub_0000000140A413F0(hItem) || !ITEMSDataTestFlagsDebug(hItem, 16, 0x223D, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp") || !sub_0000000140A4A4B0(hItem) || ITEMSGetType(hItem) == 38)
        return 0;
    D2InventoryStrc* pLocal1 = UnitGetInventoryEx(hUnit, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x2242);
    void* pLocal2 = sub_0000000140A6C8B0(pLocal1, 4);
    void* pLocal3 = sub_0000000140A6C8B0(pLocal1, 5);
    int nLocal4 = ITEMSGetType(hItem);
    if (sub_0000000140A45F80(UnitGetGameVersion((UNIT const*)hItem), nLocal4) && (!pLocal2 || !ITEMSIsA(hItem, sub_0000000140A45EE0(pLocal2))) && (!pLocal3 || !ITEMSIsA(hItem, sub_0000000140A45EE0(pLocal3))))
        return 0;
    unsigned char nLocal5;
    unsigned char nLocal6;
    sub_0000000140A42160(hItem, &nLocal6, &nLocal5);
    if (nLocal6 == nLocal5)
    {
        void* pLocal7;
        if (!(pLocal7 = sub_0000000140A6C8B0(pLocal1, nLocal6)))
        {
            *pArg3 = nLocal6;
            return 1;
        }
    }
    else
    {
        Object_140A58770 tLocal8;
        sub_0000000140A58570(hUnit, hItem, &tLocal8);
        void* pLocal9 = sub_0000000140A6C8B0(pLocal1, nLocal6);
        void* pLocal10 = sub_0000000140A6C8B0(pLocal1, nLocal5);
        if (pLocal9 && pLocal10)
            return 0;
        else if (!pLocal9 && !pLocal10)
        {
            *pArg3 = nLocal6;
            return 1;
        }
        else
        {
            Object_140A58770_1 tLocal11;
            if (pLocal9 && !pLocal10)
            {
                sub_0000000140A58570(hUnit, pLocal9, &tLocal11);
                if (sub_0000000140A58770(&tLocal8, &tLocal11))
                {
                    *pArg3 = nLocal5;
                    return 1;
                }
            }
            else if (!pLocal9 && pLocal10)
            {
                sub_0000000140A58570(hUnit, pLocal10, &tLocal11);
                if (sub_0000000140A58770(&tLocal8, &tLocal11))
                {
                    *pArg3 = nLocal6;
                    return 1;
                }
            }
        }
    }
    return 0;
}
