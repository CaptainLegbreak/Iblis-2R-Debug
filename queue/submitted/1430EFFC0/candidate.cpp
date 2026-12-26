// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1430C0770;
struct Object_1430EFFC0;
struct Object_1430EFFC0_1;
struct Object_1430EFFC0_2;
struct Object_1430EFFC0_3;
struct Object_1430EFFC0_4;
struct Object_1430EFFC0_5;
struct Object_1430EFFC0_6;
struct Object_1430EFFC0_7;
struct Object_1430EFFC0_8;
struct Object_1430EFFC0_8;
struct Object_1430EFFC0_10;
struct Object_1430EFFC0
{
    char _unk0x00[0x1D8];
    int n1D8;                           // 0x1D8
    int n1DC;                           // 0x1DC
};
struct Object_1430EFFC0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1430EFFC0_2
{
    long long _unk0x00[5];
};
struct Object_1430EFFC0_3
{
    long long _unk0x00[2];
};
struct Object_1430EFFC0_4
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x38F];
};
struct Object_1430EFFC0_5
{
    void* _unk0x00[5];
};
#pragma pack(push, 4)
struct alignas(4) Object_1430EFFC0_6
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
#pragma pack(pop)
struct Object_1430EFFC0_7
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_1430EFFC0_8
{
    void* _unk0x00[2];
};
struct Object_1430EFFC0_10
{
    char _unk0x00[0x1700];
    unsigned char n1700;                // 0x1700
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* c_str(void*);   // 0x000000014033DC20
void* Format(void*, void*, ...);   // 0x00000001404109E0
int sub_0000000141023070(int, int);   // 0x0000000141023070
struct Size_1430EFFC0
{
    int w, h;
};
struct Format_1430F1F50
{
    Format_1430F1F50(unsigned char);   // 0x00000001430F1F50
    // iblis: differs a constructor
    Format_1430F1F50(const Format_1430F1F50&);
    void* _unk0x00[5];
};
struct Target_1430C0770
{
    void* sub_00000001430C0770(void*, Size_1430EFFC0, int, int, unsigned char, unsigned char, void*, void*, unsigned char, Format_1430F1F50, Object_1430EFFC0_3, bool, bool);   // 0x00000001430C0770
    // iblis: differs a member function; two structs are passed by value
    void* p00;
};
double sub_00000001430F2440(float, int);   // 0x00000001430F2440

// 0x00000001430EFFC0
void sub_00000001430EFFC0(Object_1430EFFC0_10* pArg1, Object_1430EFFC0_7* pArg2, Object_1430EFFC0* pArg3)
{
    int nLocal1 = pArg3->n1D8;
    int nLocal2 = pArg3->n1DC;
    Object_1430EFFC0_1 tLocal9 = {};
    int nLocal3 = 0;
    for (; (unsigned int)nLocal3 < 6; ++nLocal3)
    {
        Object_1430EFFC0_2 tLocal4;
        InlineString16(&tLocal4);
        Format(&tLocal4, (void*)"Bloom Mip %i", nLocal3);
        ((Target_1430C0770*)&((Object_1430EFFC0_4*)pArg1)[nLocal3].n18)->sub_00000001430C0770(pArg2->p10, Size_1430EFFC0{ (int)(nLocal1 * sub_00000001430F2440(0.5f, nLocal3 + 1)), (int)(nLocal2 * sub_00000001430F2440(0.5f, nLocal3 + 1)) }, nLocal3, sub_0000000141023070(1, 4), 9, 41, &pArg1->n1700, c_str(&tLocal4), 2, Format_1430F1F50(tLocal9.n00), Object_1430EFFC0_3{}, true, false);
        FreeBuffer(*(Buffer*)(&tLocal4));
    }
}
