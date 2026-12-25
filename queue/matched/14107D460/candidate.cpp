// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14107D460;
struct Object_14107D460
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};

void* sub_000000014105C2A0(void*);   // 0x000000014105C2A0
void* sub_00000001410695B0(void*, void*);   // 0x00000001410695B0
void* sub_0000000141077660(void*);   // 0x0000000141077660
void sub_000000014107B540(void*);   // 0x000000014107B540

// 0x000000014107D460
void sub_000000014107D460(Object_14107D460* pArg1, void* pArg2)
{
    int nLocal1 = *(int*)sub_000000014105C2A0(sub_0000000141077660(&pArg1->n48));
    int nLocal2 = *(int*)sub_000000014105C2A0(&nLocal1);
    void* pLocal3 = &pArg1->n48;
    *(int*)sub_00000001410695B0(pLocal3, pArg2) = nLocal2;
    sub_000000014107B540(&pArg1->n48);
}
