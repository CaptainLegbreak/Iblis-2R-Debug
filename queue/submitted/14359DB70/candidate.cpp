// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14359DB70;
struct Object_14359DB70
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x8];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x27];
    void* p48;                              // 0x48
};

void sub_0000000143531190(void*);   // 0x0000000143531190
void sub_000000014359D930(void*, void*);   // 0x000000014359D930
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001436656E0(void*);   // 0x00000001436656E0

// 0x000000014359DB70
void sub_000000014359DB70(Object_14359DB70* pArg1)
{
    if (pArg1->p48)
    {
        sub_00000001436656E0(pArg1->p48);
        sub_000000014359D930(pArg1->p08, &pArg1->n18);
    }
    sub_0000000143531190(&pArg1->n20);
}
