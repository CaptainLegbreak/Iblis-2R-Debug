// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403EE480;
struct Object_1403EE480_1;
struct Object_1403EE480_1
{
    Object_1403EE480* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_1403EE480
{
    char _unk0x00[0x818];
};

// 0x00000001403EE480
void* sub_00000001403EE480(Object_1403EE480_1* pArg1)
{
    return &pArg1->p00[(long long)((char*)pArg1->p08 - 1)];
}
