// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142AA2030;
struct Object_142AA2030_1;
struct Object_142AA2030
{
    char _unk0x00[0x10];
    unsigned long long n10;             // 0x10
};
struct Object_142AA2030_1
{
    char _unk0x00[0x10];
    unsigned long long n10;             // 0x10
};

void sub_0000000140681370(void*, void*);   // 0x0000000140681370

// 0x0000000142AA2030
bool sub_0000000142AA2030(Object_142AA2030* pArg1, Object_142AA2030_1* pArg2)
{
    sub_0000000140681370(pArg1, pArg2);
    return pArg1->n10 < pArg2->n10;
}
