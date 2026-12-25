// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Owner_00000001413418C0;

bool sub_0000000140336790();   // 0x0000000140336790
int sub_0000000140367E00();   // 0x0000000140367E00
bool sub_000000014039CF30(int);   // 0x000000014039CF30
void sub_00000001404035E0(int, unsigned char);   // 0x00000001404035E0
void sub_00000001406A0690(void*);   // 0x00000001406A0690
namespace Widget { 
void Update(Owner_00000001413418C0*);   // 0x00000001415B02A0
}

// 0x000000014069FE80
void sub_000000014069FE80(void* pArg1)
{
    if (sub_000000014039CF30(sub_0000000140367E00()))
    {
        sub_00000001404035E0(19, 0);
    }
    if (sub_0000000140336790())
    {
        sub_00000001406A0690(pArg1);
    }
    Widget::Update((Owner_00000001413418C0*)pArg1);
}
