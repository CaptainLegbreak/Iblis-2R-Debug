// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140DADAC0;
struct Object_140DADAC0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    unsigned char n0C;                      // 0x0C
    char _unk0x0D[0x7F];
    unsigned char n8C;                      // 0x8C
};

void sub_0000000140B157D0(void*, void*, unsigned char, int);   // 0x0000000140B157D0
void sub_0000000140B15870(void*, void*, int, int);   // 0x0000000140B15870
void sub_0000000140B15960(void*, void*, void*, int);   // 0x0000000140B15960

// 0x0000000140DADAC0
void sub_0000000140DADAC0(void** pArg1, Object_140DADAC0* pArg2, int nArg3)
{
    void* pLocal1 = *pArg1;
    sub_0000000140B15870(pLocal1, (void*)"Desecrate#LevelId", pArg2->n00, nArg3);
    void* pLocal2 = *pArg1;
    sub_0000000140B15870(pLocal2, (void*)"Desecrate#WaypointLevelId", pArg2->n04, nArg3);
    void* pLocal3 = *pArg1;
    sub_0000000140B157D0(pLocal3, (void*)"Desecrate#Type", pArg2->n8C, nArg3);
    void* pLocal4 = *pArg1;
    sub_0000000140B15960(pLocal4, (void*)"Desecrate#ZoneIdStr", &pArg2->n0C, nArg3);
    void* pLocal5 = *pArg1;
    sub_0000000140B15870(pLocal5, (void*)"Desecrate#ZoneId", pArg2->n08, nArg3);
}
