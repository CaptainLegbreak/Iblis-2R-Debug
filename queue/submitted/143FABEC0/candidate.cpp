// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


bool sub_00000001406418F0(void*, void*, void*);   // 0x00000001406418F0
bool sub_0000000140642710(void*, unsigned char);   // 0x0000000140642710
void* sub_0000000143F1D4A0(void*);   // 0x0000000143F1D4A0

// 0x0000000143FABEC0
unsigned char sub_0000000143FABEC0(void* pArg1, void* pArg2, void* pArg3)
{
    if (sub_0000000140642710(pArg3, 1))
    {
        return 0;
    }
    unsigned char nLocal1 = 0;
    void* pLocal2 = sub_0000000143F1D4A0(pArg1);
    if (pLocal2)
    {
        nLocal1 = (unsigned char)sub_00000001406418F0(pLocal2, pArg2, pArg3);
    }
    return (unsigned char)nLocal1;
}
