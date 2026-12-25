// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442B2040;
struct Object_1442B2040
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};

int sub_00000001442C0180(void*, int);   // 0x00000001442C0180

// 0x00000001442B2040
int sub_00000001442B2040(int nArg1, Object_1442B2040* pArg2)
{
    if (nArg1 >= 2)
        ++pArg2->n10;
    int nLocal1 = sub_00000001442C0180(pArg2, 3);
    if (nLocal1 != 7)
    {
        ++pArg2->n10;
        if (nArg1 == 1 || nArg1 == 3)
        {
            pArg2->n10 += 2;
            ++pArg2->n10;
        }
    }
    else if (nArg1 == 1 || nArg1 == 3)
        ++pArg2->n10;
    else
        return 0;
    return 1;
}
