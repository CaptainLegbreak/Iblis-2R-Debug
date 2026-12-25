// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145A51E30;
struct Object_145A51E30_1;
struct Object_145A51E30
{
    char _unk0x00[0x80];
    void* p80;                          // 0x80
    Object_145A51E30_1* p88;            // 0x88
};
struct Object_145A51E30_1
{
    char n00;                           // 0x00
};

bool sub_0000000145A53C00(void*);   // 0x0000000145A53C00

// 0x0000000145A51E30
bool sub_0000000145A51E30(Object_145A51E30* pArg1)
{
    while (pArg1->p88 != pArg1->p80)
    {
        char nLocal1 = (char)sub_0000000145A53C00(pArg1);
        if (nLocal1 == 42 && pArg1->p88->n00 == 47)
        {
            break;
        }
    }
    return (char)sub_0000000145A53C00(pArg1) == 47;
}
