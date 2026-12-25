// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


bool sub_00000001404CE3B0(int);   // 0x00000001404CE3B0
void sub_000000014053B970(int, int, int, int, unsigned char, int);   // 0x000000014053B970
void* sub_000000014069E3F0(void*, void*);   // 0x000000014069E3F0

// one object in the frame
struct Group_140892FB0_1
{
    Group_140892FB0_1() = default;
    Group_140892FB0_1(int);
    int nLocal1;
    int nLocal2;
    int nLocal3;
    int nLocal4;
};

// 0x0000000140892FB0
void sub_0000000140892FB0(void* pArg1, int nArg2)
{
    Group_140892FB0_1 tGroup1;

    sub_000000014069E3F0(pArg1, &tGroup1.nLocal1);
    sub_000000014053B970(tGroup1.nLocal1, tGroup1.nLocal2, tGroup1.nLocal3, tGroup1.nLocal4, (unsigned char)sub_00000001404CE3B0(nArg2), 0);
}
