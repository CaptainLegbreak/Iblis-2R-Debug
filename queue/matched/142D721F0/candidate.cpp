// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D63300_Arg1;
struct Object_142D63300_Arg2;
struct Object_142D721F0;
struct Object_142D721F0_1;
struct Object_142D721F0_2;
struct Object_142D721F0_3;
struct Object_142D721F0_4;
struct Object_142D63300_Arg2
{
    char _unk0x00[0x20];
};
struct Object_142D63300_Arg1
{
    char _unk0x00[0x20];
};
struct Object_142D721F0_4
{
    void* _unk0x00[4];
};
struct Object_142D721F0_3
{
    void* _unk0x00[4];
};
struct Object_142D721F0_2
{
    void* _unk0x00[4];
};
struct Object_142D721F0_1
{
    void* _unk0x00[4];
};
struct Object_142D721F0
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                      // 0x30
    char _unk0x31[0xF];
    unsigned char n40;                      // 0x40
};

bool sub_000000014068A150(void*, int);   // 0x000000014068A150
void* sub_00000001406E6980(void*);   // 0x00000001406E6980
void* sub_0000000142CE82F0(void*, void*);   // 0x0000000142CE82F0
void* sub_0000000142CE8530(void*, void*);   // 0x0000000142CE8530
bool sub_0000000142D63300(Object_142D63300_Arg1, Object_142D63300_Arg2, int);   // 0x0000000142D63300
void* sub_0000000142D64EC0(void*);   // 0x0000000142D64EC0
void* sub_0000000142D64EF0(void*);   // 0x0000000142D64EF0
void* sub_0000000142D64F30(void*);   // 0x0000000142D64F30
void* sub_0000000142D66780(void*, void*);   // 0x0000000142D66780

// 0x0000000142D721F0
bool sub_0000000142D721F0(Object_142D721F0* pArg1)
{
    int nLocal1 = *(int*)sub_00000001406E6980(&pArg1->n20);
    int nLocal2;
    int nLocal3 = *(int*)sub_0000000142D66780(&nLocal2, &nLocal1);
    int nLocal4 = nLocal3;
    void* pLocal5 = &pArg1->n30;
    Object_142D721F0_1 tLocal6;
    Object_142D721F0_2 tLocal7;
    tLocal7 = *(Object_142D721F0_2*)sub_0000000142CE8530(pLocal5, &tLocal6);
    Object_142D721F0_2 tLocal8;
    tLocal8 = tLocal7;
    void* pLocal9 = &pArg1->n30;
    Object_142D721F0_3 tLocal10;
    Object_142D721F0_4 tLocal11;
    tLocal11 = *(Object_142D721F0_4*)sub_0000000142CE82F0(pLocal9, &tLocal10);
    Object_142D721F0_4 tLocal12;
    tLocal12 = tLocal11;
    void* pLocal13;
    void* pLocal14;
    void* pLocal15;
    int nLocal16;
    int nLocal17;
    int nLocal18;
    return sub_0000000142D63300(*(Object_142D63300_Arg1*)(&tLocal12), *(Object_142D63300_Arg2*)(&tLocal8), nLocal4) && !(pLocal15 = *(void**)sub_0000000142D64EF0(&pArg1->n40), (nLocal18 = nLocal1, sub_000000014068A150(pLocal15, nLocal18))) && !(pLocal14 = *(void**)sub_0000000142D64EC0(&pArg1->n40), (nLocal17 = nLocal1, sub_000000014068A150(pLocal14, nLocal17))) && !(pLocal13 = *(void**)sub_0000000142D64F30(&pArg1->n40), (nLocal16 = nLocal1, sub_000000014068A150(pLocal13, nLocal16)));
}
