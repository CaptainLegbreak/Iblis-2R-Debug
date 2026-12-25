// The code of 0x0000000141550B40 with other addresses and constants; the names are placeholders.
struct Object_140886E60;
struct Object_140886E60
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                     // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                     // 0x18
    char _unk0x19[0xF];
    unsigned char n28;                     // 0x28
    char _unk0x29[0xF];
    unsigned char n38;                     // 0x38
    char _unk0x39[0xF];
    unsigned char n48;                     // 0x48
    char _unk0x49[0xF];
    unsigned char n58;                     // 0x58
};

void sub_00000001439F39E0(void*);   // 0x00000001439F39E0
namespace std
{
namespace _Locinfo
{
void _Locinfo_dtor(void*);   // 0x00000001439F55A0
}
}
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140886940(void*);   // 0x0000000140886940
void sub_0000000140886940(void*);   // 0x0000000140886940
void sub_0000000140886940(void*);   // 0x0000000140886940
void sub_0000000140886960(void*);   // 0x0000000140886960
void sub_0000000140886940(void*);   // 0x0000000140886940
void sub_0000000140886960(void*);   // 0x0000000140886960

// 0x0000000140886E60
void sub_0000000140886E60(Object_140886E60* pArg1)
{
    std::_Locinfo::_Locinfo_dtor(pArg1);
    sub_0000000140886940(&pArg1->n58);
    sub_0000000140886940(&pArg1->n48);
    sub_0000000140886960(&pArg1->n38);
    sub_0000000140886960(&pArg1->n28);
    sub_0000000140886940(&pArg1->n18);
    sub_0000000140886940(&pArg1->n08);
    sub_00000001439F39E0(&pArg1->n00);
}
