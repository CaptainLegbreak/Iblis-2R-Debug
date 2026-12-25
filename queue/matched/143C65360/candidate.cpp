// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C65360;
struct Object_143C65360_1;
struct Object_143C65360
{
    char _unk0x00[0x8];
};
struct Object_143C65360_1
{
    char _unk0x00[0x50CFD8];
    Object_143C65360 t50CFD8;               // 0x50CFD8
};

// 0x0000000143C65360
void* sub_0000000143C65360(Object_143C65360_1* pArg1, Object_143C65360* pArg2)
{
    *pArg2 = pArg1->t50CFD8;
    return pArg2;
}
