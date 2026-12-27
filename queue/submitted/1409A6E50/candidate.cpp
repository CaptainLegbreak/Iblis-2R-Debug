// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SeedStrc;
struct Object_1409A6E50;
struct D2DrlgStrc;
struct D2DrlgStrc
{
    char _unk0x00[0x880];
    int n880;                               // 0x880
};
struct Object_1409A6E50
{
    int n00;                                // 0x00
    char _unk0x04[0x1C4];
    D2DrlgStrc* p1C8;                   // 0x1C8
    char _unk0x1D0[0x14];
    unsigned char n1E4;                     // 0x1E4
    char _unk0x1E5[0x13];
    int n1F8;                               // 0x1F8
};

void sub_00000001409A8490(void*);   // 0x00000001409A8490
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409A8530(unsigned char, void*);   // 0x00000001409A8530
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140A3EC10(D2SeedStrc*, int);   // 0x0000000140A3EC10
void sub_0000000140B3E9D0(unsigned char, void*);   // 0x0000000140B3E9D0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B5A040(unsigned char, void*);   // 0x0000000140B5A040
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B61CE0(unsigned char, void*);   // 0x0000000140B61CE0
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001409A6E50
void sub_00000001409A6E50(unsigned char nArg1, Object_1409A6E50* pArg2)
{
    sub_0000000140A3EC10((D2SeedStrc*)(&pArg2->n1E4), pArg2->p1C8->n880 + pArg2->n1F8);
    switch (pArg2->n00)
    {
    case 1:
        sub_0000000140B5A040(nArg1, pArg2);
        break;
    case 2:
        sub_0000000140B3E9D0(nArg1, pArg2);
        break;
    case 3:
        sub_0000000140B61CE0(nArg1, pArg2);
    }
    sub_00000001409A8490(pArg2);
    sub_00000001409A8530(nArg1, pArg2);
}
