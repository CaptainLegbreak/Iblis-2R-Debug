// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall ntohl(int);
struct Object_142A2A120;
struct Object_142A2A120
{
    unsigned char n00;                  // 0x00
};

int sub_00000001419A2920(void*, void*, ...);   // 0x00000001419A2920

// 0x0000000142A2A120
int sub_0000000142A2A120(Object_142A2A120* pArg1, unsigned int nArg2)
{
    nArg2 = ntohl(nArg2);
    return sub_00000001419A2920(&pArg1->n00, (void*)"%d.%d.%d.%d", nArg2 >> 24 & 255, nArg2 >> 16 & 255, nArg2 >> 8 & 255, nArg2 & 255);
}
