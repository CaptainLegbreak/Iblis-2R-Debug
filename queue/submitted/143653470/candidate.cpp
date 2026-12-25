// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143653470;
struct Object_143653470_1;
struct Object_143653470_1
{
    void* p00;                              // 0x00
};
struct Object_143653470
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void* sub_00000001403EE5A0();   // 0x00000001403EE5A0

// 0x0000000143653470
void sub_0000000143653470(Object_143653470* pArg1)
{
    void* pLocal1 = sub_00000001403EE5A0();
    pArg1->p00 = pLocal1;
    Object_143653470_1 tLocal2 = {};
    pArg1->p08 = tLocal2.p00;
}
