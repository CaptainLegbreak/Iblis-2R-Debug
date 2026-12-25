// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Pool_1412635A0;
struct sljit_compiler;
struct sljit_compiler
{
    int n00;                                // 0x00
    char _unk0x04[0x64];
    long long n68;                          // 0x68
};

void* sub_0000000144F6E650(Pool_1412635A0*, unsigned long long);   // 0x0000000144F6E650
void* sub_0000000144F6E740(sljit_compiler*, unsigned long long);   // 0x0000000144F6E740
void sub_0000000144F6E970(void*, void*, int);   // 0x0000000144F6E970
int sub_0000000144F719E0(sljit_compiler*, int);   // 0x0000000144F719E0

// 0x0000000144F6D1C0
void* sub_0000000144F6D1C0(sljit_compiler* pArg1, int nArg2)
{
    do
    {
        if (pArg1->n00 != 0)
            return nullptr;
    } while (0);
    void* pLocal1 = sub_0000000144F6E740(pArg1, 32);
    do
    {
        if (!pLocal1)
        {
            pArg1->n00 = 2;
            return nullptr;
        }
    } while (0);
    sub_0000000144F6E970(pLocal1, pArg1, nArg2 & 0x1000);
    nArg2 &= 255;
    if (nArg2 >= 27)
    {
        do
        {
            if (sub_0000000144F719E0(pArg1, nArg2))
                return nullptr;
        } while (0);
    }
    pArg1->n68 = (long long)(nArg2 >= 24 ? 13 : 15) + pArg1->n68;
    unsigned char* pLocal2 = (unsigned char*)sub_0000000144F6E650((Pool_1412635A0*)pArg1, 2);
    do
    {
        if (!pLocal2)
        {
            pArg1->n00 = 2;
            return nullptr;
        }
    } while (0);
    *pLocal2 = 0;
    ++pLocal2;
    *pLocal2 = (unsigned char)(nArg2 + 2);
    ++pLocal2;
    return pLocal1;
}
