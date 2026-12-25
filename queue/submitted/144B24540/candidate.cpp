// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* sub_00000001403620A0(void*, void*);   // 0x00000001403620A0
void* sub_0000000140396840(void*);   // 0x0000000140396840
bool sub_0000000144B244C0(void*, void*, int, void*, void*);   // 0x0000000144B244C0

// 0x0000000144B24540
unsigned char sub_0000000144B24540(void* pArg1, void* pArg2, int nArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = 0;
    unsigned char nLocal2 = (unsigned char)sub_0000000144B244C0(pArg1, sub_0000000140396840(pArg2), nArg3, &pLocal1, pArg5);
    if (!nLocal2 && pLocal1)
    {
        sub_00000001403620A0(pArg4, pLocal1);
    }
    return (unsigned char)nLocal2;
}
