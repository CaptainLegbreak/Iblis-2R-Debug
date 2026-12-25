// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A291D0;
struct Object_141A291D0
{
    char _unk0x00[0x78];
    void* p78;                              // 0x78
    void* p80;                              // 0x80
    char _unk0x88[0x18];
    void* pA0;                              // 0xA0
    int nA8;                                // 0xA8
    char _unk0xAC[0x4];
    int nB0;                                // 0xB0
};

void* sub_0000000141A29370(void*);   // 0x0000000141A29370
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000141A35AB0(void*);   // 0x0000000141A35AB0

// 0x0000000141A291D0
int sub_0000000141A291D0(Object_141A291D0* pArg1)
{
    if (pArg1->pA0 || pArg1->nB0 != 0 || pArg1->nA8 != 0)
        return -1;
    long long nLocal1 = (long long)sub_0000000141A29370(pArg1);
    if (nLocal1 < 0)
        return (int)nLocal1;
    if (nLocal1 > 0)
        return -3;
    if (!pArg1->p78 || !pArg1->p80)
        return -2;
    for (;;)
    {
        int nLocal2 = sub_0000000141A35AB0(pArg1);
        if (nLocal2 < 0)
            return nLocal2;
        if (nLocal2 >= 1)
            return 0;
    }
}
