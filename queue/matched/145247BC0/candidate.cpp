// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145247BC0;
struct Object_145247BC0_1;
struct Object_145247BC0_2;
struct Object_145247BC0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                  // 0x18
};
struct Object_145247BC0_1
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                  // 0x18
};
struct Object_145247BC0_2
{
    void* _unk0x00[2];
};

void* sub_0000000140C8B2D0(void*, void*);   // 0x0000000140C8B2D0

// 0x0000000145247BC0
void* sub_0000000145247BC0(Object_145247BC0* pArg1, Object_145247BC0_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    *(Object_145247BC0_2*)(&pArg1->n08) = *(Object_145247BC0_2*)(&pArg2->n08);
    void* pLocal1 = &pArg1->n18;
    sub_0000000140C8B2D0(pLocal1, &pArg2->n18);
    return pArg1;
}
