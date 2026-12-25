// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1406BAD40;
struct Object_1406BAD40_1;
struct Object_1406BAD40_2;
struct Object_1406BAD40_3;
struct Object_1406BAD40
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0xF];
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    unsigned char n38;                  // 0x38
};
struct Object_1406BAD40_1
{
    void* _unk0x00[2];
};
struct Object_1406BAD40_2
{
    void* p00;                          // 0x00
};
struct Object_1406BAD40_3
{
    void* _unk0x00[1];
};


// 0x00000001406BAD40
void* sub_00000001406BAD40(Object_1406BAD40* pArg1, void* pArg2, void* pArg3, int nArg4, void* pArg5, void* pArg6, Object_1406BAD40_2* pArg7, unsigned char nArg8)
{
    pArg1->p00 = pArg2;
    *(Object_1406BAD40_1*)(&pArg1->n08) = *(Object_1406BAD40_1*)pArg3;
    pArg1->n18 = nArg4;
    pArg1->p20 = pArg5;
    pArg1->p28 = pArg6;
    *(Object_1406BAD40_3*)&pArg1->p30 = *(Object_1406BAD40_3*)&pArg7->p00;
    pArg1->n38 = nArg8;
    return pArg1;
}
