// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1405198F0;
struct Object_140513BF0;
struct Object_140513BF0
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    float f14;                          // 0x14
    float f18;                          // 0x18
};

bool sub_0000000140336790();   // 0x0000000140336790
int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_0000000140512880();   // 0x0000000140512880
bool sub_00000001405136A0();   // 0x00000001405136A0
int sub_00000001405136F0(int);   // 0x00000001405136F0
void sub_0000000140513CE0(int, float, float);   // 0x0000000140513CE0
bool sub_00000001405198F0(Object_1405198F0*, void*);   // 0x00000001405198F0
bool sub_0000000141590B20();   // 0x0000000141590B20

// 0x0000000140513BF0
bool sub_0000000140513BF0(Object_140513BF0* pArg1)
{
    if ((!sub_0000000140336790() && sub_0000000141590B20()) || !sub_00000001405136A0())
    {
        return true;
    }
    void* pLocal1 = sub_0000000140512880();
    float fLocal2 = pArg1->f14;
    float fLocal3 = pArg1->f18;
    unsigned char nLocal4 = (unsigned char)sub_00000001405198F0((Object_1405198F0*)pLocal1, &fLocal2);
    int nLocal5 = nLocal4 ? sub_00000001405136F0(pArg1->n0C) : pArg1->n0C;
    if (sub_0000000140367E00() != nLocal5 || nLocal5 == -1)
    {
        return true;
    }
    sub_0000000140513CE0(pArg1->n10, pArg1->f14, pArg1->f18);
    return true;
}
