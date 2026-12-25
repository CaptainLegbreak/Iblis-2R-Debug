// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419D4B90;
struct Object_1419D4B90_1;
struct Object_1419D4B90
{
    char _unk0x00[0x8];
    Object_1419D4B90_1* p08;            // 0x08
};
struct Object_1419D4B90_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

int sub_0000000140343C50(void*, int);   // 0x0000000140343C50

// 0x00000001419D4B90
bool sub_00000001419D4B90(Object_1419D4B90* pArg1)
{
    return pArg1->p08 ? !sub_0000000140343C50(&pArg1->p08->n08, 5) : true;
}
