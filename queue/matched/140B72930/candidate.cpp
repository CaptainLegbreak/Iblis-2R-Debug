// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SeedStrc;
struct Object_140B70E20;
struct Object_140B71F00_1;
struct Object_140B722C0;
struct Object_140B72930;
struct Object_140B72930
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};

unsigned int SEED_RollRandomNumber(D2SeedStrc*);   // 0x00000001403A9280
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000140B71DD0(void*, int, void*, int, int, void*);   // 0x0000000140B71DD0
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000140B71FC0(unsigned char, Object_140B71F00_1*, int, void*, int, int);   // 0x0000000140B71FC0
void sub_0000000140B722C0(unsigned char, Object_140B71F00_1*, Object_140B722C0*, Object_140B70E20*, int, long long, int, int);   // 0x0000000140B722C0

// 0x0000000140B72930
void sub_0000000140B72930(unsigned char nArg1, Object_140B72930* pArg2, int nArg3, void* pArg4, int nArg5, int nArg6)
{
    int nLocal1 = !nArg3;
    void* pLocal2 = 0;
    void* pLocal3 = sub_0000000140B71DD0(pArg2, nLocal1, pArg4, nArg5, nArg6, &pLocal2);
    if (pLocal3)
    {
        SEED_RollRandomNumber((D2SeedStrc*)(&pArg2->n30));
        sub_0000000140B722C0(nArg1, (Object_140B71F00_1*)pArg2, (Object_140B722C0*)pLocal2, (Object_140B70E20*)pLocal3, nArg3, (long long)pArg4, nArg5, nArg6);
        return;
    }
    sub_0000000140B71FC0(nArg1, (Object_140B71F00_1*)pArg2, nArg3, pArg4, nArg5, nArg6);
}
