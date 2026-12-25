// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414CBD10;
struct Object_1414CBD10_1;
struct Object_1414CBD10_1
{
    void* _unk0x00[2];
};
struct Object_1414CBD10
{
    char _unk0x00[0xC];
};

extern float g_0000000149A65E9C;   // 0x0000000149A65E9C
void* sub_0000000140534A50(void*, float, void*);   // 0x0000000140534A50

// 0x00000001414CBD10
void* sub_00000001414CBD10(Object_1414CBD10* pArg1, void* pArg2)
{
    Object_1414CBD10 tLocal1;
    Object_1414CBD10_1 tLocal2;
    tLocal1 = *(Object_1414CBD10*)sub_0000000140534A50(&tLocal2, g_0000000149A65E9C, pArg2);
    *pArg1 = tLocal1;
    return pArg1;
}
