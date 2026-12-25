// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14304A5C0;
struct Object_143057120;
struct Object_143036A00;
struct Object_143036A00_1;
struct Object_143036A00_1;
struct Object_143036A00_3;
struct Object_143036A00_4;
struct Object_143036A00
{
    char _unk0x00[0x1E8];
    unsigned char n1E8;                 // 0x1E8
    char _unk0x1E9[0x17];
    unsigned char n200;                 // 0x200
};
struct Object_143036A00_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x4];
};
struct Object_143036A00_3
{
    int _unk0x00[3];
};
struct Object_143036A00_4
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000142D6FA90(void*);   // 0x0000000142D6FA90
void* sub_0000000142F57640(void*);   // 0x0000000142F57640
void* sub_000000014304A5C0(Object_14304A5C0*, void*);   // 0x000000014304A5C0
void* sub_0000000143057120(Object_143057120*, void*, unsigned long long);   // 0x0000000143057120
void* sub_000000014305C9A0(void*, void*);   // 0x000000014305C9A0

// 0x0000000143036A00
void* sub_0000000143036A00(Object_143036A00* pArg1, void* pArg2, void* pArg3)
{
    if (pArg3 >= sub_0000000142F57640(&pArg1->n1E8))
    {
        sub_000000014304A5C0((Object_14304A5C0*)pArg2, &pArg1->n200);
        return pArg2;
    }
    void* pLocal1 = &pArg1->n1E8;
    Object_143036A00_1 tLocal2;
    tLocal2 = *(Object_143036A00_1*)sub_000000014305C9A0(pLocal1, pArg3);
    sub_0000000143057120((Object_143057120*)pArg2, (Object_143036A00_3*)sub_0000000142D6FA90(&pArg1->n200) + tLocal2.n00, (unsigned long long)(&((Object_143036A00_4*)((long long)tLocal2.n04))->n00));
    return pArg2;
}
