// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2InventoryStrc;
struct UNIT;

void* sub_000000014040F000(unsigned char, int);   // 0x000000014040F000
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int sub_0000000140A3F7E0(UNIT*);   // 0x0000000140A3F7E0
int ITEMSDataTestFlagsDebug(UNIT*, int, int, void*);   // 0x0000000140A40170
int sub_0000000140A40920(UNIT*);   // 0x0000000140A40920
unsigned char sub_0000000140A43D20(UNIT*);   // 0x0000000140A43D20
UNIT* INVENTORY_GetFirstItem(D2InventoryStrc const*);   // 0x0000000140A6F520
void* sub_0000000140A72320(UNIT*);   // 0x0000000140A72320
void* sub_0000000140A72430(UNIT*);   // 0x0000000140A72430
int sub_0000000140A725A0(UNIT*);   // 0x0000000140A725A0

// 0x00000001408B4EF0
void* sub_00000001408B4EF0(D2InventoryStrc* pArg1, int nArg2)
{
    UNIT* pLocal1 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pArg1);
    while (pLocal1)
    {
        UNIT* pLocal2 = (UNIT*)sub_0000000140A72430(pLocal1);
        if (sub_0000000140A3F7E0(pLocal2) == 5 && ITEMSDataTestFlagsDebug(pLocal2, 16, 0x4D3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp"))
        {
            unsigned char nLocal3 = sub_0000000140A43D20(pLocal2);
            if (!nLocal3 || nLocal3 == 3 || nLocal3 == 4 || nLocal3 == 255)
            {
                int nLocal4 = sub_0000000140A725A0(pLocal1);
                if (nLocal4 == 1 || nLocal4 == 3 || nLocal4 == 4)
                {
                    int nLocal5 = sub_0000000140A40920(pLocal2);
                    unsigned char nLocal6 = UnitGetGameVersion((UNIT const*)pLocal2);
                    short* pLocal7 = (short*)sub_000000014040F000(nLocal6, nLocal5);
                    if (pLocal7 && *pLocal7 == nArg2)
                        return pLocal2;
                }
            }
        }
        pLocal1 = (UNIT*)sub_0000000140A72320(pLocal1);
    }
    return nullptr;
}
