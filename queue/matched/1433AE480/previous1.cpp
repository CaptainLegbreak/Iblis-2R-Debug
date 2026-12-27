// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433AE480;
struct Object_1433AE480_1;
struct Object_1433AE480_1
{
    char _unk0x00[0x38];
    void* p38;                              // 0x38
};
struct Object_1433AE480
{
    char _unk0x00[0x68];
    void* p68;                              // 0x68
};

bool sub_0000000143365E10(void*, void*);   // 0x0000000143365E10

// 0x00000001433AE480
bool sub_00000001433AE480(Object_1433AE480_1* pArg1, Object_1433AE480* pArg2)
{
    Object_1433AE480* pLocal1 = pArg2;
    return sub_0000000143365E10(pArg1->p38, pLocal1->p68);
}
