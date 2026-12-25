// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14349ED60;
struct Object_14349ED60
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};

extern char g_00000001481F4030[];   // 0x00000001481F4030
void* sub_000000014349ED40(void*);   // 0x000000014349ED40

// 0x000000014349ED60
void* sub_000000014349ED60(Object_14349ED60* pArg1, void* pArg2, void* pArg3)
{
    sub_000000014349ED40(pArg1);
    pArg1->p00 = g_00000001481F4030;
    pArg1->p08 = pArg2;
    pArg1->p10 = pArg3;
    return pArg1;
}
