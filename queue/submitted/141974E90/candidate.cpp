// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_141974E90;
struct Object_141974E90
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Interface_141974E90
{
    virtual void vf0(int);
};

void sub_0000000141974FA0(void*);   // 0x0000000141974FA0
unsigned short sub_0000000141977B70(void*);   // 0x0000000141977B70

// 0x0000000141974E90
void sub_0000000141974E90(Object_141974E90* pArg1)
{
    if (!(short)sub_0000000141977B70(&pArg1->n28))
    {
        ((Interface_141974E90*)pArg1)->vf0(0);
        sub_0000000141974FA0(pArg1);
    }
}
