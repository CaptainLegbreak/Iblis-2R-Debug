// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ElementVector_14041C860;
struct Object_1448A9370;
struct Object_1448A9370_1;
struct Object_1448A9370
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x2F];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                  // 0x58
};
struct Object_1448A9370_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x2F];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                  // 0x58
};

struct D2ElementVector_14041C860
{
    D2ElementVector_14041C860& operator=(D2ElementVector_14041C860 const&);   // 0x000000014041C860
    void* _unk0x00[1];
};
void* Erase(void*, void*);   // 0x00000001403BFE60
void sub_00000001448A93F0(void*, void*);   // 0x00000001448A93F0

// 0x00000001448A9370
void* sub_00000001448A9370(Object_1448A9370* pArg1, Object_1448A9370_1* pArg2)
{
    sub_00000001448A93F0(&pArg1->n00, &pArg2->n00);
    Erase(&pArg1->n30, &pArg2->n30);
    ((D2ElementVector_14041C860*)(&pArg1->n58))->operator=(*(D2ElementVector_14041C860 const*)(&pArg2->n58));
    return pArg1;
}
