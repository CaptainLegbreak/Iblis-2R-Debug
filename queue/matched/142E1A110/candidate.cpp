// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E1A110;
struct Object_142E1A110
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000142DE6450(void*, unsigned int);   // 0x0000000142DE6450
int sub_0000000142DF34F0(void*);   // 0x0000000142DF34F0
bool sub_0000000142E14A80(void**);   // 0x0000000142E14A80
bool sub_0000000142E1C680(void*, unsigned int);   // 0x0000000142E1C680

// 0x0000000142E1A110
unsigned char sub_0000000142E1A110(Object_142E1A110* pArg1, unsigned int nArg2)
{
    if (nArg2 <= sub_0000000142DF34F0(pArg1))
        return 1;
    unsigned int nLocal1 = sub_0000000142DF34F0(pArg1);
    void* pLocal2 = &pArg1->n08;
    if (!sub_0000000142E1C680(pLocal2, nArg2))
        return 0;
    for (unsigned int nLocal3 = nLocal1; nLocal3 < sub_0000000142DF34F0(pArg1); ++nLocal3)
    {
        void* pLocal4;
        if (!sub_0000000142E14A80((void**)(pLocal4 = &pArg1->n08, sub_0000000142DE6450(pLocal4, nLocal3))))
            return 0;
    }
    return 1;
}
