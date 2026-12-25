// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14531D6D0;
struct Object_14531D6D0_1;
struct Object_14531D6D0_1
{
    char _unk0x00[0x38];
};
struct Object_14531D6D0
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
};

void* sub_0000000143CB8920(void*);   // 0x0000000143CB8920
void sub_0000000143CB8AE0(void*, void*, void*);   // 0x0000000143CB8AE0
void sub_000000014531DD00(void*);   // 0x000000014531DD00
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001453C7260(void*);   // 0x00000001453C7260
void sub_00000001453C72B0(void*);   // 0x00000001453C72B0

// 0x000000014531D6D0
void sub_000000014531D6D0(Object_14531D6D0* pArg1, void* pArg2, void* pArg3)
{
    sub_000000014531DD00(pArg1->p20);
    Object_14531D6D0_1 tLocal1;
    sub_00000001453C7260(&tLocal1);
    void* pLocal2;
    sub_0000000143CB8920(&pLocal2);
    sub_0000000143CB8AE0(pArg3, &pLocal2, &tLocal1);
    sub_00000001453C72B0(&tLocal1);
}
