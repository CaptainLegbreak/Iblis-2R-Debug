// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142F06630;
struct Object_142F06630_1;
struct Object_142F06630
{
    void* _unk0x00[2];
};
struct Object_142F06630_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};


// 0x0000000142F06630
void* sub_0000000142F06630(Object_142F06630_1* pArg1, void* pArg2, void* pArg3)
{
    *(Object_142F06630*)pArg1 = *(Object_142F06630*)pArg2;
    *(Object_142F06630*)(&pArg1->n10) = *(Object_142F06630*)pArg3;
    return pArg1;
}
