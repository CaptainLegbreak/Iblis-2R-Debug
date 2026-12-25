// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2InventoryStrc;
struct UNIT;

D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
int sub_0000000140A42830(int, int);   // 0x0000000140A42830
void sub_0000000140A42850(void*, int, int);   // 0x0000000140A42850
int sub_0000000140A47350(void*);   // 0x0000000140A47350
void* sub_0000000140A6F520(void*);   // 0x0000000140A6F520
void* sub_0000000140A72320(void*);   // 0x0000000140A72320
void* sub_0000000140A72430(void*);   // 0x0000000140A72430
void sub_0000000140C7D3A0(void*, void*, void*, int);   // 0x0000000140C7D3A0

// 0x0000000140C7DEC0
int sub_0000000140C7DEC0(void* pArg1, UNIT* pArg2, int nArg3)
{
    if (sub_0000000140A47350(pArg2) && !sub_0000000140A42830(nArg3, 32))
    {
        D2InventoryStrc* pLocal1 = UNITS_GetInventory(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x7CF);
        if (!pLocal1)
            return 0;
        void* pLocal2 = sub_0000000140A6F520(pLocal1);
        while (pLocal2)
        {
            void* pLocal3 = sub_0000000140A72430(pLocal2);
            sub_0000000140A42850(&nArg3, 8, 1);
            sub_0000000140C7D3A0(pArg1, pArg2, pLocal3, nArg3);
            pLocal2 = sub_0000000140A72320(pLocal2);
        }
        return 1;
    }
    return 0;
}
