// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142E80A80;
struct Object_142E80A80_1;
struct Object_142E80A80
{
    void* p00;                          // 0x00
    unsigned int n08;                   // 0x08
};
struct Object_142E80A80_1
{
    void* _unk0x00[117];
};

void sub_00000001430C1AF0(void*, void*, unsigned char);   // 0x00000001430C1AF0

// 0x0000000142E80A80
void sub_0000000142E80A80(Object_142E80A80* pArg1, void* pArg2)
{
    void* pLocal1 = (Object_142E80A80_1*)pArg1->p00 + pArg1->n08;
    sub_00000001430C1AF0(pLocal1, pArg2, 9);
}
