// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B0F150;
struct Object_140B0F150_1;
struct Object_140B0F150_2;
struct Object_140B0F150
{
    char _unk0x00[0xF0];
    unsigned char nF0;                  // 0xF0
};
struct Object_140B0F150_1
{
    char _unk0x00[0xF0];
    unsigned char nF0;                  // 0xF0
};
struct Object_140B0F150_2
{
    void* _unk0x00[30];
};


// 0x0000000140B0F150
void* sub_0000000140B0F150(Object_140B0F150_1* pArg1, void* pArg2, Object_140B0F150* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_140B0F150*)(&pArg3->nF0), pArg1 = (Object_140B0F150_1*)(&pArg1->nF0))
    {
        *(Object_140B0F150_2*)pArg3 = *(Object_140B0F150_2*)pArg1;
    }
    return pArg3;
}
