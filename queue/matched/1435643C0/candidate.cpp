// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_143563520;
struct Object_143563520_1;
struct Object_143564580;
struct Object_143564580_1;
struct Object_1435643C0;
struct Object_1435643C0_1;
struct Object_1435643C0_2;
struct Object_1435643C0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                  // 0x18
};
struct Object_1435643C0_1
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
    char _unk0x15[0x2B];
};
struct Object_1435643C0_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

struct Temp_1435662F0
{
    Temp_1435662F0(void*);   // 0x0000000143566140
    // iblis: differs a constructor
    ~Temp_1435662F0();   // 0x00000001435662F0
    alignas(8) char aData[8];
};
Temp_1435662F0 Made_143566110(void*);   // 0x0000000143566110
bool bcIsStrNullOrEmpty(char*);   // 0x0000000140362310
unsigned char sub_0000000143563520(Object_143563520_1**, Object_143563520*, void*, unsigned char);   // 0x0000000143563520
bool sub_0000000143564580(Object_143564580_1*, Object_143564580*, void*);   // 0x0000000143564580
void* sub_0000000143565A60(void*, void*);   // 0x0000000143565A60
void sub_0000000143566380(void*, void*);   // 0x0000000143566380
void sub_00000001435663E0(void*, void*);   // 0x00000001435663E0
bool sub_0000000143566420(void*);   // 0x0000000143566420
void sub_00000001437AC830(void*);   // 0x00000001437AC830
void sub_00000001437AC860(void*);   // 0x00000001437AC860

// 0x00000001435643C0
bool sub_00000001435643C0(Object_1435643C0* pArg1, void* pArg2, void* pArg3)
{
    if (bcIsStrNullOrEmpty((char*)pArg2))
    {
        sub_00000001435663E0(pArg3, &pArg1->n10);
        return false;
    }
    Object_1435643C0_1 tLocal2;
    E8 nLocal1 = (E8)sub_0000000143563520((Object_143563520_1**)pArg1, (Object_143563520*)pArg2, &tLocal2, 1);
    if (nLocal1 != E8())
    {
        return *(bool*)&nLocal1;
    }
    sub_00000001437AC830(&pArg1->n08);
    Object_1435643C0_2* pLocal3 = (Object_1435643C0_2*)sub_0000000143565A60(&pArg1->n18, &tLocal2.n14);
    sub_0000000143566380(pArg3, (void*)&(const Temp_1435662F0&)(pLocal3 ? Temp_1435662F0(&pLocal3->n10) : Made_143566110(0)));
    sub_00000001437AC860(&pArg1->n08);
    if (sub_0000000143566420(pArg3))
    {
        return false;
    }
    return sub_0000000143564580((Object_143564580_1*)pArg1, (Object_143564580*)(&tLocal2), pArg3);
}
