// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14174C990;
struct Object_14174C990_1;
struct Object_14174C990
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};
struct Object_14174C990_1
{
    int _unk0x00;
};

int sub_000000014066A710(void*);   // 0x000000014066A710
void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void sub_00000001413D2BC0(void*);   // 0x00000001413D2BC0
void sub_00000001417984F0(void*, void*);   // 0x00000001417984F0

// 0x000000014174C990
void sub_000000014174C990(Object_14174C990* pArg1, int nArg2)
{
    Object_14174C990_1 tLocal3 = {};
    int nLocal1 = sub_000000014066A710((void*)"");
    void* pLocal2 = &pArg1->n48;
    sub_00000001417984F0(pLocal2, &tLocal3);
    sub_0000000141079F10(pArg1, nArg2);
    sub_00000001413D2BC0(&pArg1->n48);
}
