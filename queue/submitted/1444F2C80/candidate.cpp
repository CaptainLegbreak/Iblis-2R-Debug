// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444F2C80;
struct Object_1444F2C80
{
    char _unk0x00[0x168];
    int n168;                               // 0x168
    int n16C;                               // 0x16C
    int n170;                               // 0x170
    int n174;                               // 0x174
};

void sub_000000014450DA10(void*, int);   // 0x000000014450DA10
void sub_000000014450DB20(void*, int, int);   // 0x000000014450DB20

// 0x00000001444F2C80
void sub_00000001444F2C80(Object_1444F2C80* pArg1, void* pArg2)
{
    int nLocal1 = pArg1->n168 == pArg1->n170 && pArg1->n16C == pArg1->n174 ? 0 : 1;
    sub_000000014450DA10(pArg2, nLocal1);
    if (nLocal1 != 0)
    {
        sub_000000014450DB20(pArg2, pArg1->n170 - 1, 16);
        sub_000000014450DB20(pArg2, pArg1->n174 - 1, 16);
    }
}
