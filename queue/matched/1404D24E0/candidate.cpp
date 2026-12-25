// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404D24E0;
struct Object_1404D24E0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

extern int g_0000000149D5FFF0;   // 0x0000000149D5FFF0
int sub_0000000140367E00();   // 0x0000000140367E00
bool sub_000000014039CF30(int);   // 0x000000014039CF30
int sub_00000001404AA320(int*);   // 0x00000001404AA320
bool sub_00000001404D1770(int, unsigned char);   // 0x00000001404D1770
void* sub_00000001404D2760(int);   // 0x00000001404D2760
int sub_00000001404D27F0(int);   // 0x00000001404D27F0
int sub_00000001404D38A0(void*);   // 0x00000001404D38A0
bool sub_00000001404D48B0(int*);   // 0x00000001404D48B0

// 0x00000001404D24E0
void sub_00000001404D24E0(int nArg1)
{
    if (sub_000000014039CF30(sub_0000000140367E00()) || nArg1 == 0)
        return;
    int nLocal1 = sub_00000001404D38A0(&nArg1);
    nArg1 = sub_00000001404AA320(&nArg1);
    int nLocal2 = -1;
    int nLocal3 = g_0000000149D5FFF0 + nLocal1;
    for (int nLocal4 = 0; nLocal4 < 16; ++nLocal4)
    {
        nLocal3 &= 15;
        if (sub_00000001404D48B0((int*)sub_00000001404D2760(nLocal3)) && !((Object_1404D24E0*)sub_00000001404D2760(nLocal3))->n08 && sub_00000001404D27F0(nLocal3))
        {
            nLocal2 = nLocal3;
            --nArg1;
            if (nArg1 == 0)
                break;
        }
        nLocal3 += nLocal1;
    }
    if (nLocal2 != -1)
        sub_00000001404D1770(nLocal2, 0);
}
