// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433D1EF0;
struct Object_1433D1EF0_1;
struct Object_1433D1EF0_2;
struct Object_1433D1EF0
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    unsigned int n10;                   // 0x10
    int n14;                            // 0x14
};
struct Object_1433D1EF0_1
{
    char _unk0x00[0x164];
    int n164;                           // 0x164
    int n168;                           // 0x168
};
struct Object_1433D1EF0_2
{
    char _unk0x00[0xC];
    unsigned int n0C;                   // 0x0C
};

bool sub_00000001433CC090(void*, int);   // 0x00000001433CC090
bool sub_00000001433D5050(long long, long long, long long);   // 0x00000001433D5050
bool sub_00000001433D77C0(int, int);   // 0x00000001433D77C0

// 0x00000001433D1EF0
bool sub_00000001433D1EF0(Object_1433D1EF0_1* pArg1, Object_1433D1EF0* pArg2, Object_1433D1EF0_2* pArg3)
{
    unsigned char nLocal1 = 1;
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433CC090(pArg1, pArg2->n00));
    nLocal1 = (unsigned char)(nLocal1 & pArg2->p08 != 0);
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433D77C0(pArg2->n10, pArg1->n164));
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433D5050((void*)(unsigned long long)pArg2->n10, (void*)(unsigned long long)(unsigned int)(pArg2->n14 * pArg1->n168), (void*)(unsigned long long)pArg3->n0C));
    return *(bool*)&nLocal1;
}
