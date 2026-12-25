// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429AA6C0;
struct Object_1429AA6C0_1;
struct Object_1429AA6C0_2;
struct Object_1429C15F0;
struct Object_1429AA6C0_2
{
    char _unk0x00[0x4];
};
struct Object_1429AA6C0_1
{
    char _unk0x00[0x4];
};
struct Object_1429AA6C0
{
    char _unk0x00[0x4];
    Object_1429AA6C0_1 t04;                 // 0x04
    Object_1429AA6C0_2 t08;                 // 0x08
    bool b0C;                               // 0x0C
};

int sub_0000000140451140(void*, void*, ...);   // 0x0000000140451140
void* sub_00000001429C15F0(Object_1429C15F0*, unsigned short, unsigned short);   // 0x00000001429C15F0

// 0x00000001429AA6C0
void sub_00000001429AA6C0(void* pArg1, void* pArg2, Object_1429AA6C0* pArg3, void* pArg4)
{
    Object_1429AA6C0* pLocal1 = pArg3;
    short nLocal2;
    short nLocal3;
    if (sub_0000000140451140(pArg4, (void*)"Pos=%i,%i", &nLocal2, &nLocal3) == 2)
    {
        int nLocal4;
        pLocal1->t04 = *(Object_1429AA6C0_1*)sub_00000001429C15F0((Object_1429C15F0*)(&nLocal4), nLocal2, nLocal3);
        return;
    }
    if (sub_0000000140451140(pArg4, (void*)"Size=%i,%i", &nLocal2, &nLocal3) == 2)
    {
        int nLocal5;
        pLocal1->t08 = *(Object_1429AA6C0_2*)sub_00000001429C15F0((Object_1429C15F0*)(&nLocal5), nLocal2, nLocal3);
        return;
    }
    int nLocal6;
    if (sub_0000000140451140(pArg4, (void*)"Collapsed=%d", &nLocal6) == 1)
        pLocal1->b0C = nLocal6 != 0;
}
