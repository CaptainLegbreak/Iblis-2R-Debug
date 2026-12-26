// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1404C78E0;
struct Object_140A6A010;
struct Object_1404D13B0;
struct Object_1404D13B0_1;
struct Object_1404D13B0_2;
struct Object_1404D13B0_3;
struct Object_1404D13B0_4;
struct Object_1404D13B0
{
    long long _unk0x00[3];
};
struct Object_1404D13B0_1
{
    Object_1404D13B0_1() = default; Object_1404D13B0_1(int);
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    unsigned char n0C;                  // 0x0C
    unsigned char _unk0x0D;
    unsigned short _unk0x0E;
    int _unk0x10, _unk0x14, _unk0x18;
};
struct Object_1404D13B0_2
{
    void* _unk0x00[2];
};
struct Object_1404D13B0_3
{
    int _unk0x00[7];
};
struct Object_1404D13B0_4
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};

struct D2FoundPlaceStrc
{
    ~D2FoundPlaceStrc();   // 0x00000001404C8680
    void* _unk0x00[1];
};
bool sub_0000000140336790();   // 0x0000000140336790
void MSG_SendTwoDwords(unsigned char, int, int);   // 0x0000000140481F00
void* sub_00000001404C78E0(Object_1404C78E0*, void*, void*);   // 0x00000001404C78E0
int sub_00000001404D1570(int);   // 0x00000001404D1570
void sub_00000001404D2300(int);   // 0x00000001404D2300
void* sub_00000001404D2760(int);   // 0x00000001404D2760
void* sub_00000001404D28A0(void*, int);   // 0x00000001404D28A0
void* sub_0000000140A6A010(Object_140A6A010*);   // 0x0000000140A6A010

// 0x00000001404D13B0
void sub_00000001404D13B0(int nArg1, unsigned char nArg2, int nArg3, int nArg4)
{
    sub_00000001404D2300(nArg1);
    Object_1404D13B0 tLocal1;
    sub_00000001404D28A0(&tLocal1, nArg4);
    Object_1404D13B0_1 tLocal2;
    tLocal2.n00 = nArg3;
    tLocal2.n04 = nArg4;
    tLocal2.n08 = nArg2;
    Object_1404D13B0_2 tLocal3;
    sub_00000001404C78E0((Object_1404C78E0*)(&tLocal1), &tLocal2.n0C, sub_0000000140A6A010((Object_140A6A010*)(&tLocal3)));
    *(Object_1404D13B0_3*)sub_00000001404D2760(nArg1) = *(Object_1404D13B0_3*)(&tLocal2);
    int nLocal4 = nArg1 << 16 | nArg2 << 15 | *(unsigned short*)&nArg3;
    int nLocal5 = nArg4;
    if (!sub_0000000140336790())
    {
        MSG_SendTwoDwords(72, nLocal4, nLocal5);
    }
    int nLocal6 = 0;
    for (; nLocal6 < 16; ++nLocal6)
    {
        if (nLocal6 != nArg1 && sub_00000001404D1570(nLocal6) == sub_00000001404D1570(nArg1) && ((Object_1404D13B0_4*)sub_00000001404D2760(nLocal6))->n04 == ((Object_1404D13B0_4*)sub_00000001404D2760(nArg1))->n04)
        {
            sub_00000001404D2300(nLocal6);
        }
    }
    ((D2FoundPlaceStrc*)(&tLocal1))->D2FoundPlaceStrc::~D2FoundPlaceStrc();
}
