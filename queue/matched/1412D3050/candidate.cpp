// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412D3050;
struct Object_1412D3050_1;
struct Object_1412D3050_1
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_1412D3050
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};

void sub_00000001413B4AA0(void*, void*);   // 0x00000001413B4AA0

// 0x00000001412D3050
bool sub_00000001412D3050(Object_1412D3050* pArg1, Object_1412D3050_1* pArg2)
{
    sub_00000001413B4AA0(pArg1, pArg2);
    return pArg1->p10 == pArg2->p10;
}
