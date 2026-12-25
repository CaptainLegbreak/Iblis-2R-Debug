// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14359C3D0;
struct Object_14359C3D0_1;
struct Object_14359C3D0_2;
struct Object_14359C3D0_2
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x2C];
    unsigned char n44;                      // 0x44
};
struct Object_14359C3D0_1
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x4F];
    unsigned char n68;                      // 0x68
};
struct Object_14359C3D0
{
    void* _unk0x00[2];
};

void sub_0000000140338810(void*, void*);   // 0x0000000140338810
void* sub_00000001414C0020(void*, void*);   // 0x00000001414C0020
void sub_00000001414C3940(void*);   // 0x00000001414C3940
void* sub_00000001435A0AE0(void*, unsigned int);   // 0x00000001435A0AE0
int sub_00000001435A1E70(void*);   // 0x00000001435A1E70

// 0x000000014359C3D0
void sub_000000014359C3D0(Object_14359C3D0_1* pArg1, void* pArg2)
{
    Object_14359C3D0 tLocal1;
    sub_00000001414C0020(&tLocal1, &pArg1->n18);
    for (unsigned int nLocal2 = 0; nLocal2 < sub_00000001435A1E70(&pArg1->n68); ++nLocal2)
    {
        Object_14359C3D0_2* pLocal3 = *(Object_14359C3D0_2**)sub_00000001435A0AE0(&pArg1->n68, nLocal2);
        if (pLocal3->p10 == pArg2)
        {
            unsigned char nLocal4 = 1;
            sub_0000000140338810(&pLocal3->n44, &nLocal4);
            sub_00000001414C3940(&tLocal1);
            return;
        }
    }
    sub_00000001414C3940(&tLocal1);
}
