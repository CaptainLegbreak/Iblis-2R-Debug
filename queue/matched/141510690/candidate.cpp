// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1412CE540;
struct Object_1413D3020;
struct Object_141510690;
struct Object_141510690_1;
struct Object_141510690
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};
struct Object_141510690_1
{
    unsigned char n00;                  // 0x00
    unsigned char _unk0x01;
    unsigned short _unk0x02;
    float f04;                          // 0x04
    float f08;                          // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int _unk0x14;
    void* p18;                          // 0x18
    unsigned char n20;                  // 0x20
    unsigned char _unk0x21;
    unsigned short _unk0x22;
    int _unk0x24;
    void* _unk0x28[1];
    unsigned char n30;                  // 0x30
    unsigned char _unk0x31;
    unsigned short _unk0x32;
    int _unk0x34;
};

void* sub_0000000140355620(void*, void*);   // 0x0000000140355620
void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void sub_00000001412CE540(Object_1412CE540*);   // 0x00000001412CE540
void* sub_00000001413D3020(Object_1413D3020*);   // 0x00000001413D3020
void* sub_000000014152A350(void*, void*);   // 0x000000014152A350
void sub_000000014153D640(void*, void*);   // 0x000000014153D640

// 0x0000000141510690
void* sub_0000000141510690(Object_141510690* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n48;
    Object_141510690_1 tLocal2;
    tLocal2.n00 = 0;
    tLocal2.f04 = 0.5f;
    tLocal2.f08 = 50.0f;
    tLocal2.n0C = 8;
    tLocal2.n10 = 3;
    tLocal2.p18 = 0;
    sub_000000014152A350(&tLocal2.n20, 0);
    sub_0000000140355620(&tLocal2.n30, 0);
    sub_000000014153D640(pLocal1, &tLocal2);
    sub_00000001412CE540((Object_1412CE540*)(&tLocal2));
    sub_0000000141079F10(pArg1, nArg2);
    return sub_00000001413D3020((Object_1413D3020*)(&pArg1->n48));
}
