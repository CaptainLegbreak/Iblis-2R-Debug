// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C0D5F0;
struct UNIT;
struct Object_140C0D5F0
{
    char _unk0x00[0xA8];
    int anA8[1];                            // 0xA8
    char _unk0xAC[0x8];
    int anB4[1];                            // 0xB4
};

void sub_0000000140A3FBE0(UNIT*, short, int);   // 0x0000000140A3FBE0
void sub_0000000140A3FD80(UNIT*, short, int);   // 0x0000000140A3FD80
void sub_0000000140A40250(UNIT*, int, int);   // 0x0000000140A40250
void sub_0000000140E79290(void*, void*);   // 0x0000000140E79290
unsigned short sub_0000000140E793E0(void*, int, int, int, int, int);   // 0x0000000140E793E0

// 0x0000000140C0D5F0
int sub_0000000140C0D5F0(UNIT** pArg1, Object_140C0D5F0* pArg2)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    unsigned short nLocal3 = 0;
    unsigned short nLocal4 = 0;
    if (pArg2->anA8[0] < 0)
        nLocal2 = 1;
    else
    {
        if (pArg2->anA8[0] > 0)
            nLocal1 = 1;
        nLocal3 = sub_0000000140E793E0(*pArg1, 1, nLocal1, 1, 1, pArg2->anA8[0]);
        sub_0000000140A3FBE0(*pArg1, nLocal3, 0);
        if (!nLocal3)
            nLocal2 = 1;
    }
    if (nLocal2 == 0 && pArg2->anB4[0] < 0)
    {
    }
    else
    {
        if (pArg2->anB4[0] > 0)
            nLocal2 = 1;
        nLocal4 = sub_0000000140E793E0(*pArg1, 1, nLocal2, 1, 0, pArg2->anB4[0]);
        sub_0000000140A3FD80(*pArg1, nLocal4, 0);
    }
    if (!nLocal3 && !nLocal4)
        return 0;
    sub_0000000140A40250(*pArg1, 16, 0);
    sub_0000000140E79290(*pArg1, pArg2);
    return 1;
}
