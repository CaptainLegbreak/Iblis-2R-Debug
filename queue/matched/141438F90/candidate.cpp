// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141438F90;
struct Object_141438F90_1;
struct Object_141438F90
{
    int _unk0x00[3];
};
struct Object_141438F90_1
{
    float f00;                          // 0x00
    unsigned char n04;                  // 0x04
    char _unk0x05[0xB];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xB];
    unsigned char n1C;                  // 0x1C
    char _unk0x1D[0xB];
};

void sub_0000000141438E40(float, float, void*, void*);   // 0x0000000141438E40
void sub_000000014143A900(void*, void*, void*, int);   // 0x000000014143A900
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350

extern Object_141438F90 g_0000000145EC52D8;   // 0x0000000145EC52D8
// iblis: differs the types here are placeholders, and the code is the same
extern Object_141438F90 g_0000000145EC52F8;   // 0x0000000145EC52F8
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000141438F90
void sub_0000000141438F90(float fArg1, float fArg2, void* pArg3, void* pArg4)
{
    sub_0000000141438E40(fArg1, fArg2, pArg3, pArg4);
    sub_0000000141438E40(-fArg1, fArg2, pArg3, pArg4);
    Object_141438F90_1 tLocal1;
    *(Object_141438F90*)(&tLocal1.n04) = *(Object_141438F90*)pArg4;
    tLocal1.f00 = fArg2;
    *(Object_141438F90*)(&tLocal1.n10) = g_0000000145EC52F8;
    *(Object_141438F90*)(&tLocal1.n1C) = g_0000000145EC52D8;
    void* pLocal2 = sub_0000000142B78350();
    sub_000000014143A900(pLocal2, pArg3, &tLocal1, 1);
}
