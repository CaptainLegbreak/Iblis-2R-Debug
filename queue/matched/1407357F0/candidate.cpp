// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1407357F0;
struct Object_1407357F0_1;
struct Object_1407357F0
{
    short n00;                          // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_1407357F0_1
{
    char _unk0x00[0x12E];
    short n12E;                         // 0x12E
};

int sub_0000000140A41060(unsigned char, int, int);   // 0x0000000140A41060

// 0x00000001407357F0
int sub_00000001407357F0(Object_1407357F0* pArg1, Object_1407357F0_1* pArg2)
{
    return sub_0000000140A41060(pArg1->n02, pArg2->n12E, pArg1->n00);
}
