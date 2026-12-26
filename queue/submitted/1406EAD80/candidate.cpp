// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1406EAD80;
struct Object_1406EAD80_1;
struct Object_1406EAD80_2;
struct Object_1406EAD80_3;
struct Object_1406EAD80_4;
struct Object_1406EAD80_5;
struct Object_1406EAD80_6;
struct Object_1406EAD80
{
    unsigned char n00;                  // 0x00
};
struct Object_1406EAD80_1
{
    void* _unk0x00[3];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[1];
    unsigned char n28;                  // 0x28
    unsigned char _unk0x29;
    unsigned short _unk0x2A;
    int _unk0x2C;
    void* _unk0x30[1];
    void* p38;                          // 0x38
    void* p40;                          // 0x40
};
struct Object_1406EAD80_2
{
    void* p00;                          // 0x00
};
struct Object_1406EAD80_3
{
    unsigned char n00;                  // 0x00
};
struct Object_1406EAD80_4
{
    void* p00;                          // 0x00
};
struct Object_1406EAD80_5
{
    long long _unk0x00[2];
};
struct Object_1406EAD80_6
{
    unsigned char n00;                  // 0x00
    unsigned char _unk0x01;
    unsigned short _unk0x02;
    int _unk0x04;
};

void* sub_00000001406DC920(void*);   // 0x00000001406DC920
void* sub_00000001406DC960(void*);   // 0x00000001406DC960
void sub_00000001406DD660(void*, unsigned char);   // 0x00000001406DD660
void* sub_00000001406E3180(void*, void*, void*);   // 0x00000001406E3180

extern "C" void __stosb(unsigned char*, unsigned char, unsigned long long);
#pragma intrinsic(__stosb)

struct Frame_1406EAD80_1
{
    Object_1406EAD80 tLocal2;
    unsigned char nLocal1;
    unsigned char nLocal3;
    Object_1406EAD80_1 tLocal4;
};

// 0x00000001406EAD80
void sub_00000001406EAD80(Object_1406EAD80_3* pArg1)
{
    Frame_1406EAD80_1 tFrame1;
    __stosb((unsigned char*)(&tFrame1.tLocal2), 0, 1);
    tFrame1.nLocal1 = tFrame1.tLocal2.n00;
    tFrame1.nLocal3 = tFrame1.nLocal1;
    tFrame1.tLocal4.p38 = ((Object_1406EAD80_2*)sub_00000001406DC920(&pArg1->n00))->p00;
    tFrame1.tLocal4.p40 = ((Object_1406EAD80_4*)sub_00000001406DC960(&pArg1->n00))->p00;
    *(Object_1406EAD80_5*)(&tFrame1.tLocal4) = *(Object_1406EAD80_5*)sub_00000001406E3180(&tFrame1.tLocal4.n28, &tFrame1.tLocal4.p38, (void*)(&tFrame1 + 1));
    *(Object_1406EAD80_5*)(&tFrame1.tLocal4.n18) = *(Object_1406EAD80_5*)(&tFrame1.tLocal4);
    sub_00000001406DD660(&tFrame1.tLocal4.n18, tFrame1.nLocal3);
}
