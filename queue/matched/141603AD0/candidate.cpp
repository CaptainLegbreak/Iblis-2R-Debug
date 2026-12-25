// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140892770;
struct Object_141603AD0;
struct Object_141603AD0
{
    char _unk0x00[0x588];
    unsigned char n588;                 // 0x588
};

bool sub_0000000140336790();   // 0x0000000140336790
void sub_0000000140892770(Object_140892770*, unsigned char);   // 0x0000000140892770

// 0x0000000141603AD0
void sub_0000000141603AD0(Object_141603AD0* pArg1, unsigned char nArg2)
{
    pArg1->n588 = nArg2;
    if (pArg1->n588 && !sub_0000000140336790())
    {
        sub_0000000140892770((Object_140892770*)pArg1, 0);
    }
}
