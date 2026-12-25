// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435374A0;
struct Object_1435374A0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};

extern char g_0000000148211F20[];   // 0x0000000148211F20
void* sub_00000001403453F0(void*);   // 0x00000001403453F0
void sub_0000000143537940(void*, void*, void*, void*, void*, void*, void*);   // 0x0000000143537940

// 0x00000001435374A0
void* sub_00000001435374A0(Object_1435374A0* pArg1)
{
    sub_00000001403453F0(pArg1);
    pArg1->p00 = g_0000000148211F20;
    pArg1->p08 = (void*)sub_0000000143537940;
    pArg1->p10 = nullptr;
    return pArg1;
}
