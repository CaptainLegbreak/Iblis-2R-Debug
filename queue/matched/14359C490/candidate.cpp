// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14359C490;
struct Object_14359C490_1;
struct Object_14359C490_1
{
    char _unk0x00[0x44];
    unsigned char n44;                      // 0x44
};
struct Object_14359C490
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x4F];
    unsigned char n68;                      // 0x68
};

void sub_0000000140338810(void*, void*);   // 0x0000000140338810
void* sub_00000001414C0020(void*, void*);   // 0x00000001414C0020
void sub_00000001414C3940(void*);   // 0x00000001414C3940
void* sub_00000001435A0AE0(void*, unsigned int);   // 0x00000001435A0AE0
int sub_00000001435A1E70(void*);   // 0x00000001435A1E70

// 0x000000014359C490
void sub_000000014359C490(Object_14359C490* pArg1)
{
    void* pLocal1;
    sub_00000001414C0020(&pLocal1, &pArg1->n18);
    for (unsigned int nLocal2 = 0; nLocal2 < sub_00000001435A1E70(&pArg1->n68); ++nLocal2)
    {
        unsigned char nLocal3 = 1;
        sub_0000000140338810(&(*(Object_14359C490_1**)sub_00000001435A0AE0(&pArg1->n68, nLocal2))->n44, &nLocal3);
    }
    sub_00000001414C3940(&pLocal1);
}
