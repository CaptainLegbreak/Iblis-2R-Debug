// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145249040;
struct Object_145249040_1;
struct Object_145249040_2;
struct Object_145249040_3;
struct Object_145249040
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0x1F];
    unsigned char n30;                  // 0x30
};
struct Object_145249040_1
{
    void* p00;                          // 0x00
};
struct Object_145249040_2
{
    void* _unk0x00[4];
};
struct Object_145249040_3
{
    void* _unk0x00[2];
};


// 0x0000000145249040
void* sub_0000000145249040(Object_145249040* pArg1, void* pArg2, Object_145249040_1* pArg3, void* pArg4, void* pArg5)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = pArg3->p00;
    *(Object_145249040_2*)(&pArg1->n10) = *(Object_145249040_2*)pArg4;
    *(Object_145249040_3*)(&pArg1->n30) = *(Object_145249040_3*)pArg5;
    return pArg1;
}
