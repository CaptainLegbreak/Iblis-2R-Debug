// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_140DC4320;
struct Object_140DC4320_1;
struct Object_140DC4320_2;
struct Object_140DC4320_3;
struct Object_140DC4320
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    Object_140DC4320_2* p10;            // 0x10
};
struct Object_140DC4320_1
{
    Object_140DC4320* p00;              // 0x00
    Object_140DC4320_3* p08;            // 0x08
};
struct Object_140DC4320_2
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    int n08;                            // 0x08
    char _unk0x0C[0x8];
    int n14;                            // 0x14
};
struct Object_140DC4320_3
{
    void* p00;                          // 0x00
};

bool sub_0000000140DBAB70(UNIT*, UNIT*);   // 0x0000000140DBAB70

// 0x0000000140DC4320
bool sub_0000000140DC4320(Object_140DC4320_1* pArg1)
{
    return pArg1->p00->p10 && !pArg1->p00->p10->n00 && pArg1->p00->p10->n08 == -1 && !pArg1->p00->p10->n14 && sub_0000000140DBAB70((UNIT*)pArg1->p08->p00, (UNIT*)pArg1->p00->p08);
}
