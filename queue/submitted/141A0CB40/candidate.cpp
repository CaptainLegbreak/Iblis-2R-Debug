// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141A0CB40;
struct Object_141A0CB40
{
    char _unk0x00[0x98];
    void* p98;                          // 0x98
    int nA0;                            // 0xA0
};


// 0x0000000141A0CB40
void sub_0000000141A0CB40(void* pArg1, void* pArg2, int nArg3)
{
    if (!pArg1)
    {
        return;
    }
    Object_141A0CB40* pLocal1 = (Object_141A0CB40*)pArg1;
    pLocal1->p98 = pArg2;
    pLocal1->nA0 = nArg3;
}
