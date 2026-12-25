// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2InventoryStrc;
struct D2ItemsTxt;
struct Object_1408B46F0;
struct Object_1408B46F0_1;
struct Object_1408B46F0_2;
struct Object_1408B46F0_3;
struct Registry_1409A3300;
struct UNIT;
struct Object_1408B46F0_3
{
    void* _unk0x00[2];
};
struct Object_1408B46F0_2
{
    void* _unk0x00[2];
};
struct Object_1408B46F0_1
{
    void* _unk0x00[2];
};
struct Object_1408B46F0
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Registry_1409A3300
{
    char _unk0x00[0x8];
};
struct D2ItemsTxt
{
    char _unk0x00[0xF8];
    int nF8;                                // 0xF8
};

void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_000000014040D210(void*, void*);   // 0x000000014040D210
void sub_00000001408B7E30(Registry_1409A3300*, void*);   // 0x00000001408B7E30
D2ItemsTxt* DATATBLS_GetItemsTxtRecord(unsigned char, int);   // 0x000000014095E020
void* sub_000000014095ED90(unsigned char, int);   // 0x000000014095ED90
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
UNIT* INVENTORY_GetFirstItem(D2InventoryStrc const*);   // 0x0000000140A6F520
void* sub_0000000140A72320(UNIT*);   // 0x0000000140A72320
void* sub_0000000140A72430(UNIT*);   // 0x0000000140A72430
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
void* sub_0000000140F44630(void*);   // 0x0000000140F44630

// 0x00000001408B46F0
void sub_00000001408B46F0(UNIT* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2InventoryStrc* pLocal2 = UnitGetInventoryEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp", 0x41A);
    if (pLocal2)
    {
        unsigned char nLocal3 = 0;
        UNIT* pLocal4 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal2);
        while (pLocal4)
        {
            UNIT* pLocal5 = (UNIT*)sub_0000000140A72430(pLocal4);
            if (!pLocal5)
                break;
            if (ITEMSIsA(pLocal5, 75))
            {
                D2ItemsTxt* pLocal6 = DATATBLS_GetItemsTxtRecord(nLocal1, UnitGetClassEx(pLocal5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp", 0x428));
                if (pLocal6->nF8 > 0)
                {
                    Object_1408B46F0* pLocal7 = (Object_1408B46F0*)sub_000000014095ED90(nLocal1, pLocal6->nF8);
                    if (pLocal7)
                    {
                        if (!nLocal3)
                        {
                            nLocal3 = 1;
                            sub_000000014040D210(pArg2, sub_0000000140F44550(0x501A));
                        }
                        Object_1408B46F0_1 tLocal8;
                        Object_1408B46F0_1* pLocal9 = &tLocal8;
                        void* pLocal10 = sub_0000000140F44630(sub_0000000140384160(pLocal9, &pLocal7->n20));
                        Object_1408B46F0_2 tLocal11;
                        Object_1408B46F0_2* pLocal12 = &tLocal11;
                        if (pLocal10 == sub_0000000140F44630(sub_0000000140384160(pLocal12, (void*)"strMissingString")))
                        {
                            Registry_1409A3300 tLocal13;
                            sub_00000001408B7E30(&tLocal13, &pLocal7->n20);
                            sub_000000014040D210(pArg2, &tLocal13);
                        }
                        else
                            sub_000000014040D210(pArg2, pLocal10);
                    }
                }
            }
            pLocal4 = (UNIT*)sub_0000000140A72320(pLocal4);
        }
        if (nLocal3)
        {
            sub_000000014040D210(pArg2, sub_0000000140F44550(0x501A));
            Object_1408B46F0_3 tLocal14;
            Object_1408B46F0_3* pLocal15 = &tLocal14;
            sub_000000014040D210(pArg2, sub_0000000140F44630(sub_0000000140384160(pLocal15, (void*)"newline")));
        }
    }
}
