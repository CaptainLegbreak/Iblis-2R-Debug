// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SeedStrc;
struct UNIT;
struct Object_1406595A0;
struct Object_1406595A0
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    char _unk0x10[0x118];
    int n128;                           // 0x128
    char _unk0x12C[0xC];
    long long n138;                     // 0x138
};

void sub_00000001403A02E0(void*);   // 0x00000001403A02E0
int sub_0000000140491090(void*, int);   // 0x0000000140491090
void sub_00000001404B0A10(UNIT*);   // 0x00000001404B0A10
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40

// 0x00000001406595A0
bool OBJECT_AnimCycleUpdate(Object_1406595A0* pArg1)
{
    if (!pArg1->n128)
    {
        pArg1->n138 = (long long)sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg1), 64);
        pArg1->n128 = 1;
    }
    if (!(pArg1->n138 % 64) && pArg1->n0C != 1)
    {
        pArg1->n0C = 1;
        sub_00000001403A02E0(pArg1);
    }
    ++pArg1->n138;
    if (pArg1->n0C == 2)
    {
        unsigned long long nLocal1 = (long long)sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg1), 64);
        void* pLocal2 = (void*)pArg1->n138;
        pArg1->n138 = (long long)((char*)pLocal2 + nLocal1);
        pArg1->n0C = 0;
        sub_00000001403A02E0(pArg1);
    }
    sub_00000001404B0A10((UNIT*)pArg1);
    return true;
}
