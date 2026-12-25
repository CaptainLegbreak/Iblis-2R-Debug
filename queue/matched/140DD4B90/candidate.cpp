// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140DD4B90;
struct Object_140DD4B90_1;
struct Object_140DD4B90
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_140DD4B90_1
{
    int _unk0x00[5];
};

void* sub_0000000140DD50F0(void*);   // 0x0000000140DD50F0

// 0x0000000140DD4B90
void* sub_0000000140DD4B90(Object_140DD4B90* pArg1, void* pArg2, void* pArg3)
{
    pArg1->p00 = pArg2;
    *(Object_140DD4B90_1*)(&pArg1->n08) = *(Object_140DD4B90_1*)sub_0000000140DD50F0(pArg3);
    return pArg1;
}
