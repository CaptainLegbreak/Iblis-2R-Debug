// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2InventoryStrc;
struct Object_140554550;
struct UNIT;
struct Object_140554550
{
    unsigned char n00;                      // 0x00
};

void* sub_000000014055B860(void*);   // 0x000000014055B860
void* sub_000000014055C000(void*, void*);   // 0x000000014055C000
void sub_000000014055C060(void*, void*, unsigned char);   // 0x000000014055C060
void* sub_000000014055DCB0(void*, void*);   // 0x000000014055DCB0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
unsigned char sub_0000000140A43D20(UNIT*);   // 0x0000000140A43D20
UNIT* INVENTORY_GetFirstItem(D2InventoryStrc const*);   // 0x0000000140A6F520
void* sub_0000000140A72320(UNIT*);   // 0x0000000140A72320

// 0x0000000140554550
void sub_0000000140554550(void* pArg1, long long* pArg2, D2InventoryStrc* pArg3, unsigned char nArg4)
{
    *pArg2 = 0;
    for (UNIT* pLocal1 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pArg3); pLocal1; pLocal1 = (UNIT*)sub_0000000140A72320(pLocal1))
    {
        if (!UnitGetMode((UNIT const*)pLocal1) && sub_0000000140A43D20(pLocal1) == nArg4)
        {
            int nLocal2 = UnitGetIdEx(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 0x609);
            long long nLocal3 = *pArg2;
            ++*pArg2;
            *(int*)sub_000000014055DCB0(pArg1, (void*)nLocal3) = nLocal2;
        }
    }
    Object_140554550 tLocal4 = {};
    unsigned char nLocal5 = tLocal4.n00;
    unsigned char nLocal6 = nLocal5;
    long long nLocal7 = *pArg2;
    void* pLocal8 = sub_000000014055B860(pArg1);
    void* pLocal9 = sub_000000014055C000(pLocal8, (void*)nLocal7);
    void* pLocal10 = sub_000000014055B860(pArg1);
    sub_000000014055C060(pLocal10, pLocal9, nLocal6);
}
