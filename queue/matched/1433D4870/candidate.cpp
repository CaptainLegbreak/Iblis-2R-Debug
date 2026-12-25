// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_1433D4870;
struct Object_1433D4870_1;
struct Object_1433D4870_2;
struct Object_1433D4870_3;
struct Object_1433D4870_4;
struct Object_1433D4870_5;
struct Object_1433D4870
{
    char _unk0x00[0x1AB];
    E8 n1AB;                            // 0x1AB
};
struct Object_1433D4870_1
{
    void* p00;                          // 0x00
    unsigned int n08;                   // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
    unsigned int n18;                   // 0x18
    unsigned int n1C;                   // 0x1C
    int n20;                            // 0x20
    char _unk0x24[0x4];
    void* p28;                          // 0x28
    unsigned int n30;                   // 0x30
    unsigned int n34;                   // 0x34
    int n38;                            // 0x38
    char _unk0x3C[0x4];
    void* p40;                          // 0x40
    unsigned int n48;                   // 0x48
    unsigned int n4C;                   // 0x4C
    int n50;                            // 0x50
    unsigned int n54;                   // 0x54
    unsigned int n58;                   // 0x58
    unsigned int n5C;                   // 0x5C
};
struct Object_1433D4870_2
{
    char _unk0x00[0xC];
    unsigned int n0C;                   // 0x0C
};
struct Object_1433D4870_3
{
    char _unk0x00[0xC];
    unsigned int n0C;                   // 0x0C
};
struct Object_1433D4870_4
{
    char _unk0x00[0xC];
    unsigned int n0C;                   // 0x0C
};
struct Object_1433D4870_5
{
    char _unk0x00[0xC];
    unsigned int n0C;                   // 0x0C
};

bool sub_00000001433D5050(long long, long long, long long);   // 0x00000001433D5050
bool sub_00000001433D77C0(int, int);   // 0x00000001433D77C0

// 0x00000001433D4870
bool sub_00000001433D4870(Object_1433D4870* pArg1, Object_1433D4870_1* pArg2, Object_1433D4870_2* pArg3, Object_1433D4870_3* pArg4, Object_1433D4870_4* pArg5, Object_1433D4870_5* pArg6)
{
    unsigned char nLocal1 = 1;
    nLocal1 &= pArg1->n1AB >= (E8)1;
    nLocal1 &= pArg2->p00 != 0;
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433D77C0(pArg2->n08, 64));
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433D5050((unsigned long long)pArg2->n08, 32, (unsigned long long)pArg3->n0C));
    nLocal1 &= pArg2->p10 != 0;
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433D77C0(pArg2->n18, 64));
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433D77C0(pArg2->n1C, 32));
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433D77C0(pArg2->n20, 32));
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433D5050((unsigned long long)pArg2->n18, (unsigned long long)pArg2->n1C, (unsigned long long)pArg4->n0C));
    nLocal1 &= pArg2->p28 != 0;
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433D77C0(pArg2->n30, 64));
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433D77C0(pArg2->n34, 32));
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433D77C0(pArg2->n38, 32));
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433D5050((unsigned long long)pArg2->n30, (unsigned long long)pArg2->n34, (unsigned long long)pArg5->n0C));
    if (pArg2->p40)
    {
        nLocal1 = (unsigned char)(nLocal1 & sub_00000001433D77C0(pArg2->n48, 64));
        nLocal1 = (unsigned char)(nLocal1 & sub_00000001433D77C0(pArg2->n4C, 32));
        nLocal1 = (unsigned char)(nLocal1 & sub_00000001433D77C0(pArg2->n50, 32));
        nLocal1 = (unsigned char)(nLocal1 & sub_00000001433D5050((unsigned long long)pArg2->n48, (unsigned long long)pArg2->n4C, (unsigned long long)pArg6->n0C));
    }
    unsigned long long nLocal2 = (unsigned long long)pArg2->n54 * (unsigned long long)pArg2->n58 * (unsigned long long)pArg2->n5C;
    nLocal1 &= nLocal2 <= 0x40000000;
    return *(bool*)&nLocal1;
}
