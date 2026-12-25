// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405DE070;
struct Object_1405DE070_1;
struct Object_1405DE070_1
{
    Object_1405DE070* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_1405DE070
{
    char _unk0x00[0x60];
};

// 0x00000001405DE070
void* sub_00000001405DE070(Object_1405DE070_1* pArg1)
{
    return &pArg1->p00[(long long)pArg1->p08];
}
