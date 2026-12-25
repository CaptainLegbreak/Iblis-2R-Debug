// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ElementVector_14041C860;
struct Object_1405DA050;
struct Object_1405DA050_1;
struct Object_1405DA050
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x17];
    unsigned char n68;                  // 0x68
};
struct Object_1405DA050_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x17];
    unsigned char n68;                  // 0x68
};

struct D2ElementVector_14041C860
{
    D2ElementVector_14041C860& operator=(D2ElementVector_14041C860 const&);   // 0x000000014041C860
    void* _unk0x00[1];
};
void* Erase(void*, void*);   // 0x00000001403BFE60

// 0x00000001405DA050
void* sub_00000001405DA050(Object_1405DA050* pArg1, Object_1405DA050_1* pArg2)
{
    Erase(&pArg1->n00, &pArg2->n00);
    Erase(&pArg1->n28, &pArg2->n28);
    ((D2ElementVector_14041C860*)(&pArg1->n50))->operator=(*(D2ElementVector_14041C860 const*)(&pArg2->n50));
    pArg1->n68 = pArg2->n68;
    return pArg1;
}
