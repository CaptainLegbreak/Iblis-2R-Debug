// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1457EEB60;
struct Object_1457EEB60
{
    long long _unk0x00[7];
};

void* sub_000000014337AD30(void*);   // 0x000000014337AD30
void* sub_000000014337AD40(void*, void*, void*);   // 0x000000014337AD40
void sub_000000014337E900(void*);   // 0x000000014337E900
void* MoveFrom(void*, void*);   // 0x0000000144B3E9D0
void* sub_00000001452AB180(void*, void*);   // 0x00000001452AB180

// 0x00000001457EEB60
void* sub_00000001457EEB60(void* pArg1, void* pArg2, void* pArg3)
{
    int nLocal3;
    Object_1457EEB60 tLocal2;
    void* pLocal1 = sub_000000014337AD40(&tLocal2, pArg2, sub_000000014337AD30(&nLocal3));
    MoveFrom(pArg1, sub_00000001452AB180(pLocal1, pArg3));
    sub_000000014337E900(&tLocal2);
    return pArg1;
}
