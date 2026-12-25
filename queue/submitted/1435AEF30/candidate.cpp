// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435AEF30;
struct Object_1435AEF30
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

extern char g_0000000148229CA0[];   // 0x0000000148229CA0
void* sub_0000000143537330();   // 0x0000000143537330
void* sub_00000001435AE6D0(void*);   // 0x00000001435AE6D0
void* sub_00000001435B1310(void*, void*);   // 0x00000001435B1310

// 0x00000001435AEF30
void* sub_00000001435AEF30(Object_1435AEF30* pArg1)
{
    sub_00000001435AE6D0(pArg1);
    pArg1->p00 = g_0000000148229CA0;
    sub_00000001435B1310(&pArg1->n08, sub_0000000143537330());
    return pArg1;
}
