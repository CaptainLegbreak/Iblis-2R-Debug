// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2PresetRegionStrc;
struct Object_140B41770_1;
struct Object_140B41770_1
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
};
struct D2PresetRegionStrc
{
    char _unk0x00[0x10];
    Object_140B41770_1* ptFile;         // 0x10
};

void sub_00000001409D1630(int*, int*);   // 0x00000001409D1630
void sub_0000000140B416E0(unsigned char, void*, int, int, int);   // 0x0000000140B416E0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140B41770
void sub_0000000140B41770(unsigned char nArg1, D2PresetRegionStrc* pArg2, int nArg3, int nArg4)
{
    int nLocal1 = nArg3;
    int nLocal2 = nArg4;
    int nLocal3 = 0;
    int nLocal4 = nArg4 + pArg2->ptFile->n18;
    sub_00000001409D1630(&nLocal1, &nLocal2);
    sub_00000001409D1630(&nLocal3, &nLocal4);
    while (nLocal2 < nLocal4)
    {
        sub_0000000140B416E0(nArg1, pArg2, nLocal1, nLocal2, 65);
        nLocal2 += 40;
    }
}
