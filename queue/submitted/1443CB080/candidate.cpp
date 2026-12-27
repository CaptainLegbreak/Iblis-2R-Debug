// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443CB080;
struct Object_1443CB080_1;
struct Object_1443CB080_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xB];
};
struct Object_1443CB080
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    char _unk0x02[0x4];
    unsigned char n06;                  // 0x06
    unsigned char n07;                  // 0x07
    unsigned char a08[12];
    Object_1443CB080_1 a14[1];
};

bool read_intra_mode_y(void*, void*, void*, int);   // 0x00000001443C9960
// iblis: differs the types here are placeholders, and the code is the same
bool sub_00000001443C9A10(void*, void*, void*, unsigned char);   // 0x00000001443C9A10
// iblis: differs the types here are placeholders, and the code is the same

extern unsigned char size_group_lookup[];   // 0x0000000148A32940

// 0x00000001443CB080
void sub_00000001443CB080(void* pArg1, void* pArg2, Object_1443CB080* pArg3, void* pArg4)
{
    unsigned char nLocal1 = pArg3->n00;
    switch (nLocal1)
    {
    case 0:
    {
        int nLocal2 = 0;
        for (; nLocal2 < 4; ++nLocal2)
        {
            pArg3->a14[nLocal2].n00 = (unsigned char)read_intra_mode_y(pArg1, pArg2, pArg4, 0);
        }
        pArg3->n01 = pArg3->a14[3].n00;
        break;
    }
    case 1:
    {
        unsigned char nLocal3 = (unsigned char)read_intra_mode_y(pArg1, pArg2, pArg4, 0);
        pArg3->a14[2].n00 = nLocal3;
        pArg3->a14[0].n00 = nLocal3;
        unsigned char nLocal4 = (unsigned char)read_intra_mode_y(pArg1, pArg2, pArg4, 0);
        pArg3->n01 = nLocal4;
        pArg3->a14[3].n00 = nLocal4;
        pArg3->a14[1].n00 = nLocal4;
        break;
    }
    case 2:
    {
        unsigned char nLocal5 = (unsigned char)read_intra_mode_y(pArg1, pArg2, pArg4, 0);
        pArg3->a14[1].n00 = nLocal5;
        pArg3->a14[0].n00 = nLocal5;
        unsigned char nLocal6 = (unsigned char)read_intra_mode_y(pArg1, pArg2, pArg4, 0);
        pArg3->n01 = nLocal6;
        pArg3->a14[3].n00 = nLocal6;
        pArg3->a14[2].n00 = nLocal6;
        break;
    }
    default:
        pArg3->n01 = (unsigned char)read_intra_mode_y(pArg1, pArg2, pArg4, size_group_lookup[nLocal1]);
    }
    pArg3->n06 = (unsigned char)sub_00000001443C9A10(pArg1, pArg2, pArg4, pArg3->n01);
    pArg3->n07 = 3;
    pArg3->a08[0] = 0;
    pArg3->a08[1] = 255;
}
