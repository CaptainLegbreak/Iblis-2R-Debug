// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140EB9970;
struct Object_140EB9970_1;
struct Object_140EB9970_2;
struct Object_140EB9970
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_140EB9970_1
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_140EB9970_2
{
    void* _unk0x00[3];
};


// 0x0000000140EB9970
void* sub_0000000140EB9970(Object_140EB9970* pArg1, Object_140EB9970_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    *(Object_140EB9970_2*)(&pArg1->n08) = *(Object_140EB9970_2*)(&pArg2->n08);
    return pArg1;
}
