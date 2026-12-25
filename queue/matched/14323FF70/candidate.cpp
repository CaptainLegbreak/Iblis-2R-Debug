// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14323FF70;
struct Object_14323FF70_1;
struct Object_14323FF70_2;
struct Object_14323FF70_2
{
    char _unk0x00[0xC];
    unsigned int n0C;                       // 0x0C
    char _unk0x10[0x8];
    short n18;                              // 0x18
    char _unk0x1A[0x46];
    short n60;                              // 0x60
};
struct Object_14323FF70_1
{
    char _unk0x00[0x18];
    Object_14323FF70_2* p18;                // 0x18
    char _unk0x20[0x8];
    Object_14323FF70* p28;                  // 0x28
    char _unk0x30[0x29];
    unsigned char n59;                      // 0x59
};
struct Object_14323FF70
{
    short n00;                              // 0x00
    short n02;                              // 0x02
    char _unk0x04[0x14];
    short* p18;                             // 0x18
};

int sub_00000001431FD530(void*, int, int);   // 0x00000001431FD530

// 0x000000014323FF70
int sub_000000014323FF70(Object_14323FF70_1* pArg1)
{
    Object_14323FF70* pLocal1 = pArg1->p28;
    if (!pLocal1)
    {
        do
        {
        } while (0);
        return 3;
    }
    if (!pArg1->n59)
    {
        ++pLocal1->n00;
        return 0;
    }
    int nLocal2 = 0 != 1 && (0 || pArg1->p18->n18 + pArg1->p18->n60 + 1 <= pArg1->p18->n0C) ? 0 : sub_00000001431FD530(pArg1->p18, 0, 1);
    if (nLocal2 == 0)
    {
        if (pLocal1->n00 > 0)
            pLocal1->p18[pLocal1->n00 - 1] = (short)(pLocal1->n02 - 1);
        ++pLocal1->n00;
    }
    return nLocal2;
}
