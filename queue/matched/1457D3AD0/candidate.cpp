// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457D3AD0;
struct Object_1457D3AD0
{
    char _unk0x00[0x8];
    double d08;                             // 0x08
};

int* sub_0000000140352C80(void*);   // 0x0000000140352C80
void* sub_00000001406083F0(void*, void*);   // 0x00000001406083F0
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014509C270(void*);   // 0x000000014509C270

// 0x00000001457D3AD0
void* sub_00000001457D3AD0(Object_1457D3AD0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001406083F0(pArg1, sub_0000000140352C80(pArg3));
    pArg1->d08 = *(double*)sub_000000014509C270(pArg2);
    return pArg1;
}
