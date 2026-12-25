// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E2C1B0;
struct Object_143E2C1B0
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};

extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_000000014040D760(void*, void*, void*);   // 0x000000014040D760
void* sub_00000001408FC0C0(void*, void*, void*);   // 0x00000001408FC0C0

// 0x0000000143E2C1B0
void* sub_0000000143E2C1B0(Object_143E2C1B0* pArg1)
{
    Object_143E2C1B0* pLocal1 = pArg1;
    unsigned char nLocal2;
    sub_000000014040D760(pLocal1, gszEmptyAssertText, sub_0000000140335370(&nLocal2));
    void* pLocal3 = &pArg1->n30;
    unsigned char nLocal4;
    sub_00000001408FC0C0(pLocal3, gszEmptyAssertText, sub_0000000140335370(&nLocal4));
    return pArg1;
}
