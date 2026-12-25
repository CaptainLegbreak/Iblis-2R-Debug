// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457D70E0;
struct Object_1457D70E0
{
    void* _unk0x00[2];
};

extern char g_00000001494A84E8[];   // 0x00000001494A84E8
void* sub_00000001457D3030(void*, int);   // 0x00000001457D3030
void sub_00000001457D8CB0(void*);   // 0x00000001457D8CB0
void* sub_000000014580F600(void*, void*, void*, void*, void*, void*);   // 0x000000014580F600
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001457D70E0
void* sub_00000001457D70E0(void** pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    Object_1457D70E0 tLocal1;
    sub_000000014580F600(pArg1, pArg2, pArg3, pArg4, pArg5, sub_00000001457D3030(&tLocal1, 1));
    sub_00000001457D8CB0(&tLocal1);
    *pArg1 = g_00000001494A84E8;
    return pArg1;
}
