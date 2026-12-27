// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ItemsTxt;
struct D2ItemsTxt
{
    char _unk0x00[0x80];
    int n80;                                // 0x80
};

void* sub_00000001404BA630();   // 0x00000001404BA630
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001408BD760
unsigned char sub_00000001408BD760(void* pArg1, D2ItemsTxt* pArg2)
{
    if (pArg2->n80 == 0x20737361)
    {
        if (!sub_00000001409A5180(sub_00000001404BA630(), 9, 5))
            return 1;
    }
    else if (pArg2->n80 == 0x207A7978)
    {
        if (!sub_00000001409A5180(sub_00000001404BA630(), 20, 5))
            return 1;
    }
    else if (pArg2->n80 == 0x20327274 && (!sub_00000001409A5180(sub_00000001404BA630(), 37, 8) || sub_00000001409A5180(sub_00000001404BA630(), 37, 7)))
        return 1;
    return 0;
}
