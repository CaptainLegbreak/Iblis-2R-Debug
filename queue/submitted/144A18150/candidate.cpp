// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_144A18150;
struct Object_144A18150
{
    char _unk0x00[0x68];
    unsigned char n68;                  // 0x68
};
struct Interface_144A18150
{
    virtual void vf0(int);
};


// 0x0000000144A18150
void sub_0000000144A18150(Object_144A18150* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_144A18150*)(&pArg1->n68))
    {
        ((Interface_144A18150*)pArg1)->vf0(0);
    }
}
