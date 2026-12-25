// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140385240;
struct UNIT;

extern unsigned char g_0000000145CB5587;   // 0x0000000145CB5587
void* sub_0000000140385240(Object_140385240*, unsigned char);   // 0x0000000140385240
void* DataTablesGetItemStatCost(unsigned char, int);   // 0x0000000140506D80
// iblis: differs its verified types are not declared in this unit
int sub_00000001408E1EE0(void*, int, int, void*, void*, unsigned char);   // 0x00000001408E1EE0
int sub_00000001408E2110(void*, void*, int, int, void*, void*);   // 0x00000001408E2110
bool sub_00000001408E59C0(void*, void*, int, int, unsigned char, void*, int);   // 0x00000001408E59C0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830

// 0x00000001408E4620
int sub_00000001408E4620(UNIT* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, unsigned char* pArg6, int nArg7)
{
    pArg6[0] = 0;
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    void* pLocal2 = DataTablesGetItemStatCost(nLocal1, nArg3);
    if (!pLocal2)
        return 0;
    void* pLocal3;
    Object_140385240* pLocal4 = (Object_140385240*)(&pLocal3);
    nArg5 = sub_00000001408E1EE0(pArg1, nArg3, nArg5, pLocal2, sub_0000000140385240(pLocal4, g_0000000145CB5587), 0);
    int nLocal5 = 1;
    int nLocal6 = sub_00000001408E2110(pArg1, pArg2, nArg3, nArg5, pLocal2, &nLocal5);
    if (nLocal6 != 0 && nLocal5 == 0)
        return 0;
    unsigned char* pLocal7 = pArg6;
    return sub_00000001408E59C0(pArg1, pLocal2, nArg5, nArg4, nLocal6 != 0 ? true : false, pLocal7, nArg7);
}
