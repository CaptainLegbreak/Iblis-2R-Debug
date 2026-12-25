// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140385C00;
struct Object_14036AED0;
struct Object_14036AED0_1;
struct Object_14036AED0
{
    Object_14036AED0() = default; Object_14036AED0(int);
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned short _unk0x02;
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
};
struct Object_14036AED0_1
{
    int _unk0x00[3];
};

bool sub_0000000140369CC0();   // 0x0000000140369CC0
bool sub_000000014036AEC0();   // 0x000000014036AEC0
unsigned char sub_000000014036B020();   // 0x000000014036B020
int sub_000000014036B170();   // 0x000000014036B170
void* sub_0000000140385C00(Object_140385C00*);   // 0x0000000140385C00

// 0x000000014036AED0
void* sub_000000014036AED0(void* pArg1)
{
    Object_14036AED0 tLocal1;
    sub_0000000140385C00((Object_140385C00*)(&tLocal1));
    tLocal1.n00 = (unsigned char)sub_000000014036AEC0();
    tLocal1.n08 = (unsigned char)sub_0000000140369CC0();
    tLocal1.n01 = sub_000000014036B020();
    tLocal1.n04 = sub_000000014036B170();
    *(Object_14036AED0_1*)pArg1 = *(Object_14036AED0_1*)(&tLocal1);
    return pArg1;
}
