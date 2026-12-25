// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14152CF20;
struct Object_1415105B0;
struct Object_1415105B0_1;
struct Object_1415105B0_2;
struct Object_1415105B0
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};
struct Object_1415105B0_1
{
    unsigned char n00;                  // 0x00
    unsigned char _unk0x01;
    unsigned short _unk0x02;
    int _unk0x04;
    void* _unk0x08[1];
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    void* _unk0x18[19];
};
struct Object_1415105B0_2
{
    long long _unk0x00[2];
};

void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void* sub_00000001414C0B70(void*, void*);   // 0x00000001414C0B70
void sub_00000001414C2BD0(void*);   // 0x00000001414C2BD0
void sub_000000014152CF20(Object_14152CF20*);   // 0x000000014152CF20
void sub_0000000141539240(void*);   // 0x0000000141539240
void sub_000000014153D600(void*, void*);   // 0x000000014153D600

// 0x00000001415105B0
void sub_00000001415105B0(Object_1415105B0* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n48;
    Object_1415105B0_1 tLocal2;
    tLocal2.n00 = 0;
    sub_00000001414C2BD0(&tLocal2.n10);
    Object_1415105B0_2 tLocal3;
    sub_00000001414C0B70(&tLocal3, 0);
    sub_000000014153D600(pLocal1, &tLocal2);
    sub_000000014152CF20((Object_14152CF20*)(&tLocal2));
    sub_0000000141079F10(pArg1, nArg2);
    sub_0000000141539240(&pArg1->n48);
}
