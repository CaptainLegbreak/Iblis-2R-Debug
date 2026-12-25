// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A73320_Arg1;
struct Object_142A73320_Arg2;
struct Object_142AB8960;
struct Object_142AB8960_1;
struct Object_142AB8960_2;
struct Object_142AB8960_3;
struct Object_142AB8960_4;
struct Object_142A73320_Arg2
{
    char _unk0x00[0x20];
};
struct Object_142A73320_Arg1
{
    char _unk0x00[0x20];
};
struct Object_142AB8960_4
{
    void* _unk0x00[4];
};
struct Object_142AB8960_3
{
    void* _unk0x00[4];
};
struct Object_142AB8960_2
{
    void* _unk0x00[4];
};
struct Object_142AB8960_1
{
    void* _unk0x00[4];
};
struct Object_142AB8960
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x7];
    unsigned char n38;                      // 0x38
};

bool sub_000000014068A150(void*, int);   // 0x000000014068A150
void* sub_00000001406E6980(void*);   // 0x00000001406E6980
void* sub_0000000141125F40(void*, void*);   // 0x0000000141125F40
void* sub_0000000141126210(void*, void*);   // 0x0000000141126210
bool sub_0000000142A73320(Object_142A73320_Arg1, Object_142A73320_Arg2, int);   // 0x0000000142A73320
void* sub_0000000142A8AD70(void*);   // 0x0000000142A8AD70
void* sub_0000000142A8AD90(void*);   // 0x0000000142A8AD90
void* sub_0000000142A8ADB0(void*);   // 0x0000000142A8ADB0
void* sub_0000000142A982D0(void*, void*);   // 0x0000000142A982D0

// 0x0000000142AB8960
bool sub_0000000142AB8960(Object_142AB8960* pArg1)
{
    int nLocal1 = *(int*)sub_00000001406E6980(&pArg1->n20);
    int nLocal2;
    int nLocal3 = *(int*)sub_0000000142A982D0(&nLocal2, &nLocal1);
    int nLocal4 = nLocal3;
    void* pLocal5 = &pArg1->n30;
    Object_142AB8960_1 tLocal6;
    Object_142AB8960_2 tLocal7;
    tLocal7 = *(Object_142AB8960_2*)sub_0000000141126210(pLocal5, &tLocal6);
    Object_142AB8960_2 tLocal8;
    tLocal8 = tLocal7;
    void* pLocal9 = &pArg1->n30;
    Object_142AB8960_3 tLocal10;
    Object_142AB8960_4 tLocal11;
    tLocal11 = *(Object_142AB8960_4*)sub_0000000141125F40(pLocal9, &tLocal10);
    Object_142AB8960_4 tLocal12;
    tLocal12 = tLocal11;
    void* pLocal13;
    void* pLocal14;
    void* pLocal15;
    int nLocal16;
    int nLocal17;
    int nLocal18;
    return sub_0000000142A73320(*(Object_142A73320_Arg1*)(&tLocal12), *(Object_142A73320_Arg2*)(&tLocal8), nLocal4) && !(pLocal15 = *(void**)sub_0000000142A8AD90(&pArg1->n38), (nLocal18 = nLocal1, sub_000000014068A150(pLocal15, nLocal18))) && !(pLocal14 = *(void**)sub_0000000142A8AD70(&pArg1->n38), (nLocal17 = nLocal1, sub_000000014068A150(pLocal14, nLocal17))) && !(pLocal13 = *(void**)sub_0000000142A8ADB0(&pArg1->n38), (nLocal16 = nLocal1, sub_000000014068A150(pLocal13, nLocal16)));
}
