// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415AC3A0;
struct Object_1415AC3A0_1;
struct Object_1415AC3A0_1
{
    Object_1415AC3A0* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_1415AC3A0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x23];
    unsigned char n24;                      // 0x24
};

extern char g_0000000149A11520[];   // 0x0000000149A11520
void sub_00000001415A9380(void*, void*, void*, void*, void*);   // 0x00000001415A9380

// 0x00000001415AC3A0
void sub_00000001415AC3A0(Object_1415AC3A0_1* pArg1, ...)
{
    sub_00000001415A9380(g_0000000149A11520, (void*)"The vararray's count is out of range", &pArg1->p00->n00, pArg1->p08, &pArg1->p00->n24);
}
