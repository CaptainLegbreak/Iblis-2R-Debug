// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141230380;
struct Object_141230380_1;
struct Object_141230380_2;
struct Object_141230380
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};
struct Object_141230380_1
{
    char _unk0x00[0x58];
    int n58;                            // 0x58
    unsigned char n5C;                  // 0x5C
    char _unk0x5D[0x13];
};
struct Object_141230380_2
{
    int _unk0x00[3];
};

void* D2DebugString(void*);   // 0x00000001405715E0
void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void sub_00000001412CE580(void*);   // 0x00000001412CE580
void sub_00000001413D32C0(void*);   // 0x00000001413D32C0
void sub_00000001413F5EB0(void*, void*);   // 0x00000001413F5EB0

extern Object_141230380_2 g_0000000145E49358;   // 0x0000000145E49358
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000141230380
void sub_0000000141230380(Object_141230380* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n48;
    Object_141230380_1 tLocal2;
    D2DebugString(&tLocal2);
    tLocal2.n58 = -1;
    *(Object_141230380_2*)(&tLocal2.n5C) = g_0000000145E49358;
    sub_00000001413F5EB0(pLocal1, &tLocal2);
    sub_00000001412CE580(&tLocal2);
    sub_0000000141079F10(pArg1, nArg2);
    sub_00000001413D32C0(&pArg1->n48);
}
