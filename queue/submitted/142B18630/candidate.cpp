// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2Record141374A40Strc;
struct Object_142B18630;
struct Object_142B18630_1;
struct Object_142B18630_2;
struct Object_142B18630;
struct Object_142B18630
{
    int _unk0x00[3];
};
struct Object_142B18630_1
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
    char _unk0x49[0xB];
    unsigned char n54;                  // 0x54
};
struct Object_142B18630_2
{
    void* _unk0x00[1];
    int _unk0x08;
    unsigned char n0C;                  // 0x0C
    unsigned char _unk0x0D;
    unsigned short _unk0x0E;
    void* _unk0x10[1];
};

void** sub_00000001406E8540(D2Record141374A40Strc*);   // 0x00000001406E8540
void sub_00000001410CA130(void*, void*, void*, int);   // 0x00000001410CA130
// iblis: differs the types here are placeholders, and the code is the same
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350

extern Object_142B18630 g_0000000147913AA8;   // 0x0000000147913AA8

// 0x0000000142B18630
void sub_0000000142B18630(void* pArg1, void* pArg2, Object_142B18630_1* pArg3)
{
    Object_142B18630_2 tLocal1;
    *(Object_142B18630*)(&tLocal1) = *(Object_142B18630*)(&pArg3->n48);
    *(Object_142B18630*)(&tLocal1.n0C) = *(Object_142B18630*)(&pArg3->n54);
    Object_142B18630 tLocal2;
    tLocal2 = g_0000000147913AA8;
    void* pLocal3 = sub_0000000142B78350();
    void* pLocal4 = sub_00000001406E8540((D2Record141374A40Strc*)pArg2);
    sub_00000001410CA130(pLocal3, pLocal4, &tLocal1, 0);
}
