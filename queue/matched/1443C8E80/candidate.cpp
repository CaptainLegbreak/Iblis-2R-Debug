// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443C8E80;
struct Object_1443C8E80
{
    short n00;                              // 0x00
    short n02;                              // 0x02
};

int sub_00000001443C8980(void*);   // 0x00000001443C8980

// 0x00000001443C8E80
void sub_00000001443C8E80(Object_1443C8E80* pArg1, int nArg2)
{
    int nLocal1 = nArg2 != 0 && sub_00000001443C8980(pArg1) ? 1 : 0;
    if (nLocal1 == 0)
    {
        if (pArg1->n00 & 1)
            pArg1->n00 += pArg1->n00 > 0 ? -1 : 1;
        if (pArg1->n02 & 1)
            pArg1->n02 += pArg1->n02 > 0 ? -1 : 1;
    }
}
