// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct LootFilterString;
struct UNIT;
struct Object_140854510;
struct Object_140854510_1;
struct Object_140854510
{
    int n00;                            // 0x00
};
struct Object_140854510_1
{
    long long _unk0x00[4];
};

void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* sub_0000000140851A30(UNIT*);   // 0x0000000140851A30
void* sub_0000000140851B90(UNIT*);   // 0x0000000140851B90
int sub_0000000140852510(int, int, void*);   // 0x0000000140852510
void sub_0000000140853940(unsigned char, UNIT*, int*, int*, int*, int, int, void*, int, UNIT*);   // 0x0000000140853940
// iblis: differs the caller passes 4 bytes

// 0x0000000140854510
void SKILLDESC_DrawOtherHandDamage(unsigned char nArg1, void* pArg2, void* pArg3, void* pArg4, void*, void* pArg6, void*, Object_140854510* pArg8)
{
    if (!pArg3 || !pArg4)
    {
        return;
    }
    int nLocal1 = 0;
    int nLocal2 = 0;
    pArg8->n00 = 0;
    void* pLocal3 = sub_0000000140851A30((UNIT*)pArg2);
    if (pLocal3)
    {
        sub_0000000140853940(nArg1, (UNIT*)pArg2, &nLocal1, &nLocal2, (int*)pArg8, 0, 0, pArg3, 0, (UNIT*)pLocal3);
        sub_0000000140851B90((UNIT*)pArg2);
        Object_140854510_1 tLocal4;
        sub_0000000140852510(nLocal1, nLocal2, &tLocal4);
        sub_0000000140387B90((LootFilterString*)pArg6, &tLocal4);
    }
}
