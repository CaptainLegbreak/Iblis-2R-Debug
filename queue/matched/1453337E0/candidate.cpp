// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1453337E0;
struct Object_1453337E0_1;
struct Object_1453337E0_1;
struct Object_1453337E0_3;
struct Object_1453337E0_4;
struct Object_1453337E0_5;
struct Object_1453337E0_6;
struct Object_1453337E0
{
    int n00;                            // 0x00
    char _unk0x04[0x9C];
};
struct Object_1453337E0_1
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    int n10;                            // 0x10
    char _unk0x14[0x84];
};
struct Object_1453337E0_3
{
    int n00;                            // 0x00
};
struct Object_1453337E0_4
{
    int n00;                            // 0x00
};
struct Object_1453337E0_5
{
    int n00;                            // 0x00
};
struct Object_1453337E0_6
{
    unsigned char n00;                  // 0x00
};

extern "C" void* memset(void*, int, unsigned long long);
void* sub_000000014536AEF0();   // 0x000000014536AEF0

// 0x00000001453337E0
void sub_00000001453337E0(Object_1453337E0_3* pArg1, Object_1453337E0_4* pArg2, Object_1453337E0_5* pArg3, Object_1453337E0_6* pArg4)
{
    Object_1453337E0 tLocal1;
    memset(&tLocal1, 0, 148);
    tLocal1.n00 = 148;
    Object_1453337E0_1 tLocal2;
    tLocal2 = *(Object_1453337E0_1*)sub_000000014536AEF0();
    pArg1->n00 = tLocal2.n04;
    pArg2->n00 = tLocal2.n08;
    pArg3->n00 = tLocal2.n10;
    pArg4->n00 = 2;
}
