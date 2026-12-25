// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141A06570;
struct Object_141A06570
{
    int n00;                            // 0x00
    int _unk0x04;
    void* _unk0x08[1];
};

int sub_0000000141A064F0(void*, int*, unsigned char*);   // 0x0000000141A064F0

// 0x0000000141A06570
int sub_0000000141A06570(unsigned long long nArg1, void* pArg2, int nArg3, unsigned char nArg4)
{
    Object_141A06570 tLocal1;
    tLocal1.n00 = nArg3;
    for (; (void*)nArg1 != pArg2; ++nArg1)
    {
        tLocal1.n00 = sub_0000000141A064F0(&nArg4, (int*)(&tLocal1), (unsigned char*)nArg1);
    }
    return tLocal1.n00;
}
