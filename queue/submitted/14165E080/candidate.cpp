// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14165E080;
struct Object_14165E080_1;
struct Object_14165E080_1
{
    Object_14165E080** p00;                 // 0x00
    void* p08;                              // 0x08
};
struct Object_14165E080
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x23];
    unsigned char n24;                      // 0x24
};

extern char g_0000000149A18D80[];   // 0x0000000149A18D80
int sub_00000001403DFD20(void*);   // 0x00000001403DFD20
void sub_00000001416527B0(void*, void*, void*, void*, void*);   // 0x00000001416527B0

// 0x000000014165E080
void sub_000000014165E080(Object_14165E080_1* pArg1, ...)
{
    void* pLocal1 = &(*pArg1->p00)->n24;
    int nLocal2 = sub_00000001403DFD20(pArg1->p08);
    sub_00000001416527B0(g_0000000149A18D80, (void*)"Data array %s contains %d values, but the maximum is %d", &(*pArg1->p00)->n00, &nLocal2, pLocal1);
}
