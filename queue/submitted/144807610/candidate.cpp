// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144807610;
struct Object_144807610_1;
struct Object_144807610
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_144807610_1
{
    int n00;                            // 0x00
};

void* sub_0000000140472AD0(void*);   // 0x0000000140472AD0
void* sub_000000014052E040(void*);   // 0x000000014052E040
void* sub_000000014060AE50(void*);   // 0x000000014060AE50
void sub_0000000140FE8130(void*, void*, void*);   // 0x0000000140FE8130

// 0x0000000144807610
void* sub_0000000144807610(Object_144807610* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_000000014060AE50(pArg4);
    void* pLocal2 = sub_000000014052E040(pArg3);
    sub_0000000140FE8130(pArg1, pLocal2, pLocal1);
    pArg1->n04 = ((Object_144807610_1*)sub_0000000140472AD0(pArg2))->n00;
    return pArg1;
}
