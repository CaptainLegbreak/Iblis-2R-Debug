// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142AD9FE0;
struct Object_142AD9FE0_1;
struct Object_142AD9FE0;
struct Object_142AD9FE0
{
    char _unk0x00[0x10];
    unsigned long long n10;             // 0x10
};
struct Object_142AD9FE0_1
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};


// 0x0000000142AD9FE0
void* sub_0000000142AD9FE0(void* pArg1, void* pArg2, Object_142AD9FE0_1* pArg3)
{
    Object_142AD9FE0 tLocal1;
    tLocal1 = *(Object_142AD9FE0*)(&pArg3->n18);
    pArg2 = (char*)pArg2 + tLocal1.n10 / 0x100000;
    return pArg2;
}
