// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object;
struct Object_143D07200;
struct Object_143D07200
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

Object* sub_0000000140600F20(Object*);   // 0x0000000140600F20
void* sub_0000000140601020(void*, void*);   // 0x0000000140601020

// 0x0000000143D07200
void* sub_0000000143D07200(Object_143D07200* pArg1, void* pArg2)
{
    Object_143D07200* pLocal1 = pArg1;
    sub_0000000140601020(pLocal1, &pArg2);
    sub_0000000140600F20((Object*)(&pArg1->n10));
    return pArg1;
}
