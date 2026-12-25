// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433DE4D0;
struct Object_14346A3E0;
struct Object_1434AC390;
struct Object_1434AC390
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

void* sub_00000001433D9EE0(Object_1433DE4D0*, char, unsigned short*, int);   // 0x00000001433D9EE0
void* sub_000000014346A3E0(Object_14346A3E0*, void*, void*, int*);   // 0x000000014346A3E0

// 0x00000001434AC390
void* sub_00000001434AC390(Object_1434AC390* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    int nLocal1 = 0;
    void* pLocal2 = sub_000000014346A3E0((Object_14346A3E0*)pArg1->p08, pArg3, &nLocal1, (int*)pArg4);
    sub_00000001433D9EE0((Object_1433DE4D0*)pArg2, 1, (unsigned short*)pLocal2, nLocal1);
    return pArg2;
}
