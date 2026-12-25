// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1417BA330;
struct Object_1417BA330_1;
struct Object_1417BA330_2;
struct Object_1417BA330
{
    Object_1417BA330_2* p00;            // 0x00
    Object_1417BA330_1* p08;            // 0x08
};
struct Object_1417BA330_1
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};
struct Object_1417BA330_2
{
    char _unk0x00[0x90];
    unsigned char n90;                  // 0x90
};

extern char g_0000000149A23E00[];   // 0x0000000149A23E00
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
bool sub_00000001417B5B30(void*, void*, void*, void*);   // 0x00000001417B5B30

// 0x00000001417BA330
bool sub_00000001417BA330(Object_1417BA330* pArg1, ...)
{
    void* pLocal1 = &pArg1->p08->n04;
    void* pLocal2 = sub_000000014033DC20(&pArg1->p00->n90);
    return sub_00000001417B5B30(g_0000000149A23E00, (void*)"Can't associate multiple entities with the same skill!", &pLocal2, pLocal1);
}
