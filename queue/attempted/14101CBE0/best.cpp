// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2Object1404B0BD0Strc;
struct Object_14101CC50;
struct Object_14101CBE0;
struct Object_14101CBE0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x8];
    unsigned char n18;                  // 0x18
};

void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
D2Object1404B0BD0Strc* sub_000000014101CB80(D2Object1404B0BD0Strc*);   // 0x000000014101CB80
void* sub_000000014101CC50(Object_14101CC50*);   // 0x000000014101CC50

// 0x000000014101CBE0
void* sub_000000014101CBE0(Object_14101CBE0* pArg1)
{
    sub_000000014101CC50((Object_14101CC50*)pArg1);
    VectorConstructorIterator(&pArg1->n18, 16, 8, (void(*)(void*))sub_000000014101CB80);
    pArg1->p08 = &pArg1->n18;
    return pArg1;
}
