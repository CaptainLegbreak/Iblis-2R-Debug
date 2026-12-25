// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142F3F150;
struct Object_142F3F150_1;
struct Object_142F3F150
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_142F3F150_1
{
    void* _unk0x00[2];
};


// 0x0000000142F3F150
void* sub_0000000142F3F150(Object_142F3F150* pArg1, void* pArg2, void* pArg3)
{
    pArg1->p00 = pArg2;
    *(Object_142F3F150_1*)(&pArg1->n08) = *(Object_142F3F150_1*)pArg3;
    return pArg1;
}
