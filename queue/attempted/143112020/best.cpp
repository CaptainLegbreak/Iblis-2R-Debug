// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2Object1409270B0Strc;
struct Object_14101DA30;
struct Object_143112020;
struct Object_143112020
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
};

void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_000000014101DA30(Object_14101DA30*);   // 0x000000014101DA30
D2Object1409270B0Strc* sub_0000000143111FC0(D2Object1409270B0Strc*);   // 0x0000000143111FC0

// 0x0000000143112020
void* sub_0000000143112020(Object_143112020* pArg1)
{
    sub_000000014101DA30((Object_14101DA30*)pArg1);
    VectorConstructorIterator(&pArg1->n18, 32, 32, (void(*)(void*))sub_0000000143111FC0);
    pArg1->p10 = &pArg1->n18;
    return pArg1;
}
