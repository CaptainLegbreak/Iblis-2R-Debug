// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434D46A0;
struct Object_1434D46A0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

extern char g_0000000148207DA8[];   // 0x0000000148207DA8
void* sub_00000001434D4700(void*, void*);   // 0x00000001434D4700
void* sub_00000001434D7500(void*);   // 0x00000001434D7500
void* sub_00000001434D97E0(void*);   // 0x00000001434D97E0

// 0x00000001434D46A0
void* sub_00000001434D46A0(Object_1434D46A0* pArg1, void* pArg2)
{
    sub_00000001434D97E0(pArg1);
    sub_00000001434D4700(&pArg1->n08, sub_00000001434D7500(pArg2));
    pArg1->p00 = g_0000000148207DA8;
    return pArg1;
}
