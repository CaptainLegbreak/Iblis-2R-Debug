// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142C86550;
struct Object_142C86550_1;
struct Object_142C86550
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_142C86550_1
{
    void* _unk0x00[131];
};

void sub_00000001412BC810(void*, void*);   // 0x00000001412BC810
void sub_00000001413CB9B0(void*);   // 0x00000001413CB9B0
void sub_0000000142BF90A0(void*, void*, void*, unsigned char);   // 0x0000000142BF90A0

// 0x0000000142C86550
void* sub_0000000142C86550(void* pArg1, Object_142C86550* pArg2)
{
    sub_00000001412BC810(pArg1, pArg2);
    sub_00000001413CB9B0(pArg1);
    unsigned char nLocal1;
    sub_0000000142BF90A0(pArg1, pArg2->p00, (Object_142C86550_1*)pArg2->p00 + (pArg2->n08), nLocal1);
    return pArg1;
}
