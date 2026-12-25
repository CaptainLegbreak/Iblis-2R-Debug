// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141A34C00;
struct Object_141A34C00
{
    char _unk0x00[0x68];
    void* p68;                          // 0x68
};

void* sub_0000000141A35740(void*, int);   // 0x0000000141A35740

// 0x0000000141A34C00
void sub_0000000141A34C00(Object_141A34C00* pArg1)
{
    void* pLocal1 = pArg1->p68;
    void* pLocal2;
    if (pLocal1)
    {
        pLocal2 = sub_0000000141A35740(pLocal1, 1);
    }
    else
    {
        pLocal2 = 0;
    }
    pArg1->p68 = 0;
}
