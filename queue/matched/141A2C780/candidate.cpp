// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A2C780;
struct Object_141A2C780_1;
struct Object_141A2C780_1
{
    char _unk0x00[0x8];
    long long n08;                          // 0x08
};
struct Object_141A2C780
{
    char _unk0x00[0x60];
    long long n60;                          // 0x60
    Object_141A2C780_1* p68;                // 0x68
};

int sub_0000000141A26660(void*, void*, void*);   // 0x0000000141A26660
void* sub_0000000141A27100(void*);   // 0x0000000141A27100

// 0x0000000141A2C780
int sub_0000000141A2C780(Object_141A2C780* pArg1, long long* pArg2, void* pArg3)
{
    if (pArg1->n60 >= 0 || !pArg1->p68)
        return -1;
    Object_141A2C780_1* pLocal1 = pArg1->p68;
    int nLocal2 = sub_0000000141A26660(pLocal1, pArg2, pArg3);
    if (nLocal2 < 0)
        return nLocal2;
    if (nLocal2 == 0)
        return 2;
    long long nLocal3 = pArg1->p68->n08;
    long long nLocal4 = (long long)sub_0000000141A27100(pArg1->p68);
    if (nLocal4 < 0)
        return -2;
    *pArg2 = nLocal3 + nLocal4;
    pArg1->n60 = *pArg2;
    pArg1->p68 = nullptr;
    return 2;
}
