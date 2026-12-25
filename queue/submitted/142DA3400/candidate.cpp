// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DA3400;
struct Object_142DDE020;
struct Object_142DDE060;
struct Object_142DA3400
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x4F];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x7];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x27];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x1F];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x7];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x110BF];
    unsigned char n11180;                   // 0x11180
};

void sub_000000014033AB80(void*);   // 0x000000014033AB80
// iblis: differs a destructor, called for a part of the object
void VectorDestructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B9D0
void sub_0000000140356950(void*);   // 0x0000000140356950
void sub_0000000142DDE020(Object_142DDE020*);   // 0x0000000142DDE020
void sub_0000000142DDE060(Object_142DDE060*);   // 0x0000000142DDE060
void sub_0000000142DE25A0(void*);   // 0x0000000142DE25A0
void sub_0000000142DE28A0(void*);   // 0x0000000142DE28A0
void sub_0000000142DE2900(void*);   // 0x0000000142DE2900
void sub_0000000142DE2A20(void*);   // 0x0000000142DE2A20
void sub_0000000142DE2CE0(void*);   // 0x0000000142DE2CE0

// 0x0000000142DA3400
void sub_0000000142DA3400(Object_142DA3400* pArg1)
{
    sub_0000000142DDE020((Object_142DDE020*)(&pArg1->n11180));
    sub_0000000142DDE060((Object_142DDE060*)(&pArg1->nC0));
    sub_000000014033AB80(&pArg1->nB8);
    sub_0000000142DE2CE0(&pArg1->n98);
    VectorDestructorIterator(&pArg1->n70, 8, 3, (void(*)(void*))sub_0000000142DE2A20);
    sub_0000000140356950(&pArg1->n68);
    sub_0000000142DE25A0(&pArg1->n18);
    sub_0000000142DE2900(&pArg1->n10);
    sub_0000000142DE28A0(&pArg1->n08);
}
