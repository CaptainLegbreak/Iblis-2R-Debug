// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145376C00;
struct Object_145376C00
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    void* p38;                              // 0x38
};

int sub_00000001453763A0(void*, void*);   // 0x00000001453763A0

// 0x0000000145376C00
int sub_0000000145376C00(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8, void* pArg9)
{
    Object_145376C00 tLocal1;
    tLocal1.p00 = pArg2;
    tLocal1.p08 = pArg3;
    tLocal1.p10 = pArg4;
    tLocal1.p18 = pArg5;
    tLocal1.p20 = pArg6;
    tLocal1.p28 = pArg7;
    tLocal1.p30 = pArg8;
    tLocal1.p38 = pArg9;
    return sub_00000001453763A0(pArg1, &tLocal1);
}
