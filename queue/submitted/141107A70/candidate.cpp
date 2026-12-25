// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141107A70;
struct Object_141107A70_1;
struct Object_141107A70
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_141107A70_1
{
    void* _unk0x00[4];
};

void sub_00000001410D5CE0(void*, void*, void*, unsigned char);   // 0x00000001410D5CE0
void sub_0000000141102950(void*, void*);   // 0x0000000141102950
void sub_0000000141120080(void*);   // 0x0000000141120080

// 0x0000000141107A70
void* sub_0000000141107A70(void* pArg1, Object_141107A70* pArg2)
{
    sub_0000000141102950(pArg1, pArg2);
    sub_0000000141120080(pArg1);
    unsigned char nLocal1;
    sub_00000001410D5CE0(pArg1, pArg2->p00, (Object_141107A70_1*)pArg2->p00 + (pArg2->n08), nLocal1);
    return pArg1;
}
