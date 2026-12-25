// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443B53C0;
struct Object_1443B53C0
{
    char _unk0x00[0x334];
    int n334;                               // 0x334
};

int sub_00000001443B54D0(void*);   // 0x00000001443B54D0
void sub_00000001443B5590(void*, unsigned char, int, int);   // 0x00000001443B5590

// 0x00000001443B53C0
void sub_00000001443B53C0(Object_1443B53C0* pArg1)
{
    int nLocal1;
    int nLocal2;
    if (sub_00000001443B54D0(pArg1))
    {
        nLocal2 = 112;
        nLocal1 = 24;
    }
    else if (pArg1->n334 == 0)
    {
        nLocal2 = 128;
        nLocal1 = 24;
    }
    else
    {
        nLocal2 = 112;
        nLocal1 = 24;
    }
    for (unsigned char nLocal3 = 0; nLocal3 <= 3; ++nLocal3)
    {
        sub_00000001443B5590(pArg1, nLocal3, nLocal1, nLocal2);
    }
}
