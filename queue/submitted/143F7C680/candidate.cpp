// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143F7C680;
struct Object_143F7C680
{
    char _unk0x00[0x248];
    unsigned char n248;                 // 0x248
};

void sub_00000001404D6190(int, unsigned char);   // 0x00000001404D6190

// 0x0000000143F7C680
void sub_0000000143F7C680(Object_143F7C680* pArg1, unsigned char nArg2)
{
    pArg1->n248 = nArg2;
    if (pArg1->n248)
    {
        sub_00000001404D6190(0, 1);
        return;
    }
    sub_00000001404D6190(1, 1);
}
