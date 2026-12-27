// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Owner_00000001413418C0;
struct Object_141697C40;
struct Object_141697C40
{
    char _unk0x00[0x6B5];
    unsigned char n6B5;                 // 0x6B5
};

namespace Widget { 
void Update(Owner_00000001413418C0*);   // 0x00000001415B02A0
}
int sub_00000001436F0CA0(int);   // 0x00000001436F0CA0

// 0x0000000141697C40
void sub_0000000141697C40(Object_141697C40* pArg1)
{
    if (pArg1->n6B5 && !sub_00000001436F0CA0(1))
    {
        pArg1->n6B5 = 0;
    }
    Widget::Update((Owner_00000001413418C0*)pArg1);
}
