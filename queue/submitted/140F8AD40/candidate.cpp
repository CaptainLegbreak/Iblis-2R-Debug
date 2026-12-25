// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140F8AD40;
struct Object_140F8AD40_1;
struct Object_140F8AD40_2;
struct Object_140F8AD40
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
    char _unk0x29[0xF];
    unsigned char n38;                  // 0x38
};
struct Object_140F8AD40_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
    char _unk0x29[0xF];
    unsigned char n38;                  // 0x38
};
struct Object_140F8AD40_2
{
    void* _unk0x00[2];
};

void* Erase(void*, void*);   // 0x00000001403BFE60

// 0x0000000140F8AD40
void* sub_0000000140F8AD40(Object_140F8AD40* pArg1, Object_140F8AD40_1* pArg2)
{
    Erase(&pArg1->n00, &pArg2->n00);
    *(Object_140F8AD40_2*)(&pArg1->n28) = *(Object_140F8AD40_2*)(&pArg2->n28);
    *(Object_140F8AD40_2*)(&pArg1->n38) = *(Object_140F8AD40_2*)(&pArg2->n38);
    return pArg1;
}
