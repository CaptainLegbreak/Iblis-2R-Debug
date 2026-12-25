// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143DE10A0;
struct Object_143DE10A0
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x6C];
    int n78;                            // 0x78
};

int sub_000000014199C060();   // 0x000000014199C060
bool sub_000000014199DC00(int);   // 0x000000014199DC00
void sub_0000000143DD7770(void*, int, void*, void*);   // 0x0000000143DD7770

// 0x0000000143DE10A0
void sub_0000000143DE10A0(Object_143DE10A0* pArg1, void* pArg2)
{
    if ((pArg1->n08 == 1 || pArg1->n08 == 2) && !sub_000000014199DC00(sub_000000014199C060()))
    {
        sub_0000000143DD7770(pArg1, 3, 0, 0);
        return;
    }
    if (pArg1->n08 == 2)
    {
        if (pArg1->n78 == 4)
        {
            sub_0000000143DD7770(pArg1, 2, 0, 0);
            return;
        }
        pArg1->n08 = pArg1->n78;
    }
}
