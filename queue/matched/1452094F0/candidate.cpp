// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452094F0;
struct Object_1452094F0
{
    char _unk0x00[0x36C];
    int n36C;                               // 0x36C
};

bool sub_000000014520A530(void*);   // 0x000000014520A530
int sub_000000014520F5F0(void*);   // 0x000000014520F5F0
void* sub_00000001452106A0(void*, void*);   // 0x00000001452106A0

// 0x00000001452094F0
unsigned char sub_00000001452094F0(Object_1452094F0* pArg1)
{
    int nLocal1 = 1;
    int nLocal2;
    if (pArg1->n36C == sub_000000014520F5F0(sub_00000001452106A0(&nLocal2, &nLocal1)))
        return 1;
    int nLocal3 = 2;
    int nLocal4;
    if (pArg1->n36C == sub_000000014520F5F0(sub_00000001452106A0(&nLocal4, &nLocal3)))
        return 0;
    if (sub_000000014520A530(pArg1))
    {
        int nLocal5 = 1;
        int nLocal6;
        pArg1->n36C = sub_000000014520F5F0(sub_00000001452106A0(&nLocal6, &nLocal5));
        return 1;
    }
    else
    {
        int nLocal7 = 2;
        int nLocal8;
        pArg1->n36C = sub_000000014520F5F0(sub_00000001452106A0(&nLocal8, &nLocal7));
        return 0;
    }
}
