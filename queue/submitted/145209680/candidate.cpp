// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145209680;
struct Object_145209680
{
    char _unk0x00[0x36C];
    int n36C;                               // 0x36C
};

bool sub_000000014520A980(void*, void*);   // 0x000000014520A980
// iblis: differs this caller does not show the class behind the pointer
int sub_000000014520F5F0(void*);   // 0x000000014520F5F0
void* sub_00000001452106A0(void*, void*);   // 0x00000001452106A0

// 0x0000000145209680
unsigned char sub_0000000145209680(Object_145209680* pArg1, void* pArg2)
{
    int nLocal1 = 1;
    int nLocal2;
    if (pArg1->n36C != sub_000000014520F5F0(sub_00000001452106A0(&nLocal2, &nLocal1)))
        return 0;
    return sub_000000014520A980(pArg1, pArg2);
}
