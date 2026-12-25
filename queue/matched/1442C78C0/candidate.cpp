// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442C78C0;
struct Object_1442C78C0
{
    char _unk0x00[0x168];
    int n168;                               // 0x168
    int n16C;                               // 0x16C
    int n170;                               // 0x170
    int n174;                               // 0x174
};

int sub_00000001442C00D0(void*);   // 0x00000001442C00D0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001442C2910(void*, void*, void*);   // 0x00000001442C2910

// 0x00000001442C78C0
void sub_00000001442C78C0(Object_1442C78C0* pArg1, void* pArg2)
{
    pArg1->n170 = pArg1->n168;
    pArg1->n174 = pArg1->n16C;
    if (sub_00000001442C00D0(pArg2))
        sub_00000001442C2910(pArg2, &pArg1->n170, &pArg1->n174);
}
