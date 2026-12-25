// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142ECC8B0;
struct Object_142ECC8B0_1;
struct Object_142ECC8B0;
struct Object_142ECC8B0_3;
struct Object_142ECC8B0
{
    void* _unk0x00[8];
};
struct Object_142ECC8B0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_142ECC8B0_3
{
    void* p00;                          // 0x00
};

void* sub_0000000140352180(void*);   // 0x0000000140352180
void sub_0000000142ECC5E0(void*, void*);   // 0x0000000142ECC5E0
void* sub_0000000142ECCA30(void*);   // 0x0000000142ECCA30

// 0x0000000142ECC8B0
void sub_0000000142ECC8B0(Object_142ECC8B0_1* pArg1, void* pArg2)
{
    Object_142ECC8B0 tLocal1;
    tLocal1 = *(Object_142ECC8B0*)sub_0000000142ECCA30(&pArg1->n08);
    sub_0000000142ECC5E0(&tLocal1, ((Object_142ECC8B0_3*)sub_0000000140352180(pArg2))->p00);
}
