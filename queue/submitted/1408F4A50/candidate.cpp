// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408F4A50;
struct Object_1408F4A50
{
    char _unk0x00[0x4B4];
    int an4B4[1];                           // 0x4B4
};

void* sub_0000000140502C70(void*, void*, void*);   // 0x0000000140502C70
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001408F4A50
int sub_00000001408F4A50(Object_1408F4A50* pArg1, int nArg2)
{
    int nLocal1 = 4;
    int nLocal2 = 0;
    return pArg1->an4B4[*(int*)sub_0000000140502C70(&nArg2, &nLocal2, &nLocal1)];
}
