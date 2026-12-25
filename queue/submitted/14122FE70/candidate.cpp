// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1413D23E0;
struct Object_14122FE70;
struct Object_14122FE70_1;
struct Object_14122FE70
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};
struct Object_14122FE70_1
{
    int _unk0x00[9];
};

void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void* sub_00000001413D23E0(Object_1413D23E0*);   // 0x00000001413D23E0
void sub_00000001413F5CF0(void*, void*);   // 0x00000001413F5CF0

// 0x000000014122FE70
void* sub_000000014122FE70(Object_14122FE70* pArg1, int nArg2)
{
    Object_14122FE70_1 tLocal2 = {};
    void* pLocal1 = &pArg1->n48;
    sub_00000001413F5CF0(pLocal1, &tLocal2);
    sub_0000000141079F10(pArg1, nArg2);
    return sub_00000001413D23E0((Object_1413D23E0*)(&pArg1->n48));
}
