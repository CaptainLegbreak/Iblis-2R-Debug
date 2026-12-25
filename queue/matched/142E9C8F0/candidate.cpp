// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142E9C8F0;
struct Object_142E9C8F0_1;
struct Object_142E9C8F0
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};
struct Object_142E9C8F0_1
{
    void* _unk0x00[2];
    unsigned char n10;                  // 0x10
    char _unk0x11;
    short _unk0x12;
    int _unk0x14;
};

void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void sub_0000000142EA27D0(void*);   // 0x0000000142EA27D0
void sub_0000000142EA3640(void*);   // 0x0000000142EA3640
void sub_0000000142EAA520(void*);   // 0x0000000142EAA520
void sub_0000000142EAD6D0(void*, void*);   // 0x0000000142EAD6D0

// 0x0000000142E9C8F0
void sub_0000000142E9C8F0(Object_142E9C8F0* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n48;
    Object_142E9C8F0_1 tLocal2;
    sub_0000000142EA27D0(&tLocal2);
    tLocal2.n10 = 1;
    sub_0000000142EAD6D0(pLocal1, &tLocal2);
    sub_0000000142EA3640(&tLocal2);
    sub_0000000141079F10(pArg1, nArg2);
    sub_0000000142EAA520(&pArg1->n48);
}
