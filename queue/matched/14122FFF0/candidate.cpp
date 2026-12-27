// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1413D24C0;
struct Object_14122FFF0;
struct Object_14122FFF0_1;
struct Object_14122FFF0_2;
struct Object_14122FFF0
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};
struct Object_14122FFF0_1
{
    char _unk0x00[0x58];
    int n58;                            // 0x58
    unsigned char n5C;                  // 0x5C
    char _unk0x5D[0xB];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x7];
};
struct Object_14122FFF0_2
{
    int _unk0x00[3];
};

struct Element_1411C4850
{
    ~Element_1411C4850();   // 0x00000001412CE2C0
    void* _unk0x00[1];
};
void* D2DebugString(void*);   // 0x00000001405715E0
void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void* sub_00000001413D24C0(Object_1413D24C0*);   // 0x00000001413D24C0
void* sub_00000001413F5D70(void*, void*);   // 0x00000001413F5D70

extern Object_14122FFF0_2 g_0000000145E49358;   // 0x0000000145E49358
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014122FFF0
void* sub_000000014122FFF0(Object_14122FFF0* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n48;
    Object_14122FFF0_1 tLocal2;
    D2DebugString(&tLocal2);
    tLocal2.n58 = -1;
    *(Object_14122FFF0_2*)(&tLocal2.n5C) = g_0000000145E49358;
    tLocal2.n68 = 1;
    sub_00000001413F5D70(pLocal1, &tLocal2);
    ((Element_1411C4850*)(&tLocal2))->Element_1411C4850::~Element_1411C4850();
    sub_0000000141079F10(pArg1, nArg2);
    return sub_00000001413D24C0((Object_1413D24C0*)(&pArg1->n48));
}
