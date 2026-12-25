// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14107DEA0;
struct Object_14107DEA0
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};

void* sub_000000014105C490(void*);   // 0x000000014105C490
void* sub_000000014106ADB0(void*, void*);   // 0x000000014106ADB0
void* sub_00000001410780E0(void*);   // 0x00000001410780E0
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014107C600(void*);   // 0x000000014107C600

// 0x000000014107DEA0
void sub_000000014107DEA0(Object_14107DEA0* pArg1, void* pArg2)
{
    void* pLocal1 = *(void**)sub_000000014105C490(sub_00000001410780E0(&pArg1->n48));
    void* pLocal2 = *(void**)sub_000000014105C490(&pLocal1);
    void* pLocal3 = &pArg1->n48;
    *(void**)sub_000000014106ADB0(pLocal3, pArg2) = pLocal2;
    sub_000000014107C600(&pArg1->n48);
}
