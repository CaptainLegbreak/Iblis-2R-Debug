// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14504CCC0;
struct Object_14504CCC0_1;
struct Object_14504CCC0_1
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_14504CCC0
{
    void* _unk0x00[4];
};

void* sub_00000001450469A0(void*, void*, void*);   // 0x00000001450469A0
bool sub_0000000145047560(void*, void*, void*);   // 0x0000000145047560

// 0x000000014504CCC0
void* sub_000000014504CCC0(void* pArg1, void* pArg2)
{
    Object_14504CCC0 tLocal1;
    return (void*)sub_0000000145047560(pArg1, ((Object_14504CCC0_1*)sub_00000001450469A0(pArg1, &tLocal1, pArg2))->p10, pArg2);
}
