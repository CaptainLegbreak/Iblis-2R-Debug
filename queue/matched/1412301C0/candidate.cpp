// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1412301C0;
struct Object_1412301C0_1;
struct Object_1412301C0
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};
struct Object_1412301C0_1
{
};

void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void sub_00000001413D2A00(void*);   // 0x00000001413D2A00
void sub_00000001413F5DF0(void*, void*);   // 0x00000001413F5DF0

// 0x00000001412301C0
void sub_00000001412301C0(Object_1412301C0* pArg1, int nArg2)
{
    Object_1412301C0_1 tLocal2 = {};
    void* pLocal1 = &pArg1->n48;
    sub_00000001413F5DF0(pLocal1, &tLocal2);
    sub_0000000141079F10(pArg1, nArg2);
    sub_00000001413D2A00(&pArg1->n48);
}
