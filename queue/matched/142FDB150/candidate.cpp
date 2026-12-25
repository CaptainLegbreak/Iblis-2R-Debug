// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142FDB150;
struct Object_142FDB150_1;
struct Object_142FDB150_2;
struct Object_142FDB150
{
    void* _unk0x00[8];
};
struct Object_142FDB150_1
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x3F];
    unsigned char n88;                  // 0x88
    char _unk0x89[0x3F];
    unsigned char nC8;                  // 0xC8
    char _unk0xC9[0xB];
    unsigned char nD4;                  // 0xD4
};
struct Object_142FDB150_2
{
    int _unk0x00[3];
};


// 0x0000000142FDB150
void sub_0000000142FDB150(Object_142FDB150_1* pArg1)
{
    *(Object_142FDB150*)(&pArg1->n48) = *(Object_142FDB150*)(&pArg1->n88);
    *(Object_142FDB150_2*)(&pArg1->nC8) = *(Object_142FDB150_2*)(&pArg1->nD4);
}
