// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140E93C60;
struct Object_140E93C60_1;
struct Object_140E93C60_2;
struct Object_140E93C60
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_140E93C60_1
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_140E93C60_2
{
    void* _unk0x00[6];
};


// 0x0000000140E93C60
void* sub_0000000140E93C60(Object_140E93C60* pArg1, Object_140E93C60_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    *(Object_140E93C60_2*)(&pArg1->n08) = *(Object_140E93C60_2*)(&pArg2->n08);
    return pArg1;
}
