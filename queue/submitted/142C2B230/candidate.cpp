// 0x0000000142C2B230  Source/D2Render/renderer.cpp

struct Object_142C2B230;
struct Object_142C2B230
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};
struct Class_1435009C0_0
{
    Class_1435009C0_0();               // 0x000000014052EE80
    long long _unk0x00[23];
};
struct Object_142C2B230_2
{
    long long _unk0x00[23];
};
struct Object_142C2B230_1
{
    long long n00;                      // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    char _unk0x14[4];
    Object_142C2B230_2 t18;             // 0x18
};

void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void sub_00000001412CE930(void*);   // 0x00000001412CE930
void* sub_00000001413D4280(void*);   // 0x00000001413D4280
void* sub_000000014149D120(void*, void*);   // 0x000000014149D120
void* sub_0000000142C87030(void*);   // 0x0000000142C87030

// 0x0000000142C2B230
void sub_0000000142C2B230(Object_142C2B230* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n48;
    Object_142C2B230_1 tLocal2;
    sub_0000000142C87030(&tLocal2);
    tLocal2.n08 = 0;
    tLocal2.n0C = 0;
    tLocal2.n10 = 0;
    ((Class_1435009C0_0*)&tLocal2.t18)->Class_1435009C0_0::Class_1435009C0_0();
    sub_000000014149D120(pLocal1, &tLocal2);
    sub_00000001412CE930(&tLocal2);
    sub_0000000141079F10(pArg1, nArg2);
    sub_00000001413D4280(&pArg1->n48);
}
