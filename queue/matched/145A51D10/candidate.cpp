// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145A51D10;
struct Object_145A51D10
{
    char _unk0x00[0x88];
    void* p88;                              // 0x88
    void* p90;                              // 0x90
    char _unk0x98[0x32];
    unsigned char nCA;                      // 0xCA
};

bool sub_0000000145A51E30(void*);   // 0x0000000145A51E30
bool sub_0000000145A51EC0(void*);   // 0x0000000145A51EC0
bool sub_0000000145A53C00(void*);   // 0x0000000145A53C00
void sub_0000000145A53E40(void*, void*, void*, int);   // 0x0000000145A53E40
bool sub_0000000145A54250(void*, void*);   // 0x0000000145A54250

// 0x0000000145A51D10
bool sub_0000000145A51D10(Object_145A51D10* pArg1)
{
    void* pLocal1 = (char*)pArg1->p88 - 1;
    char cLocal2 = sub_0000000145A53C00(pArg1);
    bool bLocal3 = false;
    if (cLocal2 == 42)
        bLocal3 = sub_0000000145A51E30(pArg1);
    else if (cLocal2 == 47)
        bLocal3 = sub_0000000145A51EC0(pArg1);
    if (!bLocal3)
        return false;
    if (pArg1->nCA)
    {
        int nLocal4 = 0;
        if (pArg1->p90 && !sub_0000000145A54250(pArg1->p90, pLocal1) && (cLocal2 != 42 || !sub_0000000145A54250(pLocal1, pArg1->p88)))
            nLocal4 = 1;
        sub_0000000145A53E40(pArg1, pLocal1, pArg1->p88, nLocal4);
    }
    return true;
}
