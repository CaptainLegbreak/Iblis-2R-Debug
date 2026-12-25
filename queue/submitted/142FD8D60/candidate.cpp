// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142FD8D60;
struct Object_142FD8D60
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    unsigned char n19;                  // 0x19
    unsigned char n1A;                  // 0x1A
};

bool sub_0000000142FD8C90(void*);   // 0x0000000142FD8C90

// 0x0000000142FD8D60
void sub_0000000142FD8D60(Object_142FD8D60* pArg1)
{
    if (sub_0000000142FD8C90(pArg1))
    {
        pArg1->n18 = 1;
        pArg1->n19 = 0;
        pArg1->n1A = 0;
    }
}
