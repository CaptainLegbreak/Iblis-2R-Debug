// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B2B620;
struct Object_140B2B620
{
    char _unk0x00[0xEC];
    unsigned char nEC;                      // 0xEC
};

int DataTablesGetNumLevels(unsigned char);   // 0x000000014038E480
void* DATATBLS_GetLevelsTxtRecord(unsigned char, int);   // 0x00000001409AF180

// 0x0000000140B2B620
int sub_0000000140B2B620(unsigned char nArg1, int nArg2, unsigned short* pArg3)
{
    *pArg3 = 255;
    if (nArg2 < DataTablesGetNumLevels(nArg1) && nArg2 > 0)
    {
        Object_140B2B620* pLocal1 = (Object_140B2B620*)DATATBLS_GetLevelsTxtRecord(nArg1, nArg2);
        if (pLocal1)
        {
            *pArg3 = (unsigned short)pLocal1->nEC;
            if (*pArg3 != 255)
                return 1;
        }
    }
    return 0;
}
