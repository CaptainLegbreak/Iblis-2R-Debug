// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142F7C770;
struct Object_142F7C770_1;
struct Object_142F7C770_2;
struct Object_142F7C770
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
};
struct Object_142F7C770_1
{
    int n00;                            // 0x00
};
struct Object_142F7C770_2
{
    void* _unk0x00[2];
};


// 0x0000000142F7C770
void* sub_0000000142F7C770(Object_142F7C770* pArg1, Object_142F7C770_1* pArg2, void* pArg3)
{
    pArg1->n00 = pArg2->n00;
    *(Object_142F7C770_2*)(&pArg1->n08) = *(Object_142F7C770_2*)pArg3;
    return pArg1;
}
