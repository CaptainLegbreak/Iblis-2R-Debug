// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall ntohl(int);
struct Object_142A2A1B0;
struct Object_142A2A1B0
{
    unsigned char n00;                  // 0x00
};

int sub_00000001419A2920(void*, void*, ...);   // 0x00000001419A2920
void sub_0000000142A2B180(void*);   // 0x0000000142A2B180

// 0x0000000142A2A1B0
int sub_0000000142A2A1B0(Object_142A2A1B0* pArg1, unsigned int nArg2, unsigned short nArg3)
{
    if (false)
    {
        sub_0000000142A2B180(&nArg3);
    }
    nArg2 = ntohl(nArg2);
    return sub_00000001419A2920(&pArg1->n00, (void*)"%d.%d.%d.%d:%d", nArg2 >> 24 & 255, nArg2 >> 16 & 255, nArg2 >> 8 & 255, nArg2 & 255, nArg3);
}
