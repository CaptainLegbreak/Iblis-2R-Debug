// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct Object_140ED6430;
struct Object_140ED6430_1;
struct Object_140ED6430_2;
struct ROOM;
struct UNIT;
struct Object_140ED6430_2
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
    int n48;                                // 0x48
};
struct Object_140ED6430_1
{
    char _unk0x00[0x90];
    short an90[1];                          // 0x90
    char _unk0x92[0x4];
    short an96[1];                          // 0x96
    char _unk0x98[0x4];
    short an9C[1];                          // 0x9C
};
struct Object_140ED6430
{
    Object_140ED6430_2* p00;                // 0x00
    char _unk0x08[0x18];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    Object_140ED6430_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                 // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};

ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_0000000140ADD550(unsigned char, void*, int);   // 0x0000000140ADD550
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000140ADECE0(unsigned char, short);   // 0x0000000140ADECE0
void* sub_0000000140CA3EF0(void*, void*, int, int, int, int, int, unsigned short);   // 0x0000000140CA3EF0
void sub_0000000140CC97A0(D2GameStrc*, UNIT*, int, int, int);   // 0x0000000140CC97A0
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
int sub_0000000140D8C3A0(void*, void*, void*, int, void*, void*, int);   // 0x0000000140D8C3A0

// 0x0000000140ED6430
void sub_0000000140ED6430(D2GameStrc* pArg1, UNIT* pArg2, Object_140ED6430* pArg3)
{
    int nLocal1 = pArg3->n20;
    Object_140ED6430_1* pLocal2 = pArg3->p28;
    Object_140ED6430_2* pLocal3 = pArg3->p00;
    unsigned char nLocal4 = pArg3->n38;
    if (pLocal3->n44 == 0)
        pLocal3->n48 = pLocal2->an90[(unsigned long long)(unsigned int)nLocal4];
    if (nLocal1 > pLocal2->an96[(unsigned long long)(unsigned int)nLocal4])
    {
        sub_0000000140CC9980(pArg1, pArg2, 15);
        return;
    }
    if (pLocal3->n48 <= 0)
    {
        sub_0000000140CC97A0(pArg1, pArg2, 0, 0, 0);
        return;
    }
    if (pLocal3->n44 > pArg1->dwGameFrame)
    {
        sub_0000000140CC9980(pArg1, pArg2, 15);
        return;
    }
    ROOM* pLocal5 = UnitGetRoom(pArg2);
    int nLocal6 = sub_0000000140ADECE0(pArg1->nDataSet, 96);
    unsigned char nLocal7 = pArg1->nDataSet;
    int nLocal8 = sub_0000000140ADD550(nLocal7, pLocal5, nLocal6);
    void* pLocal9;
    int nLocal10;
    int nLocal11;
    if (sub_0000000140D8C3A0(pArg1, pLocal5, nullptr, nLocal8, &nLocal10, &nLocal11, 0) && (pLocal9 = sub_0000000140CA3EF0(pArg1, pLocal5, nLocal10, nLocal11, nLocal8, 1, 2, 66)))
    {
        --pLocal3->n48;
        pLocal3->n44 = pLocal2->an9C[(unsigned long long)(unsigned int)nLocal4] + pArg1->dwGameFrame;
    }
    sub_0000000140CC9980(pArg1, pArg2, 15);
}
