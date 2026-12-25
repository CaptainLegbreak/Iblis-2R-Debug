// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B2B6B0;
struct Object_140B2B6B0_1;
struct Object_140B2B6B0
{
    int n00;                            // 0x00
};
struct Object_140B2B6B0_1
{
    char _unk0x00[0xEC];
    unsigned char nEC;                  // 0xEC
};

int DataTablesGetNumLevels(unsigned char);   // 0x000000014038E480
void* DATATBLS_GetLevelsTxtRecord(unsigned char, int);   // 0x00000001409AF180

// 0x0000000140B2B6B0
int sub_0000000140B2B6B0(unsigned char nArg1, unsigned short nArg2, Object_140B2B6B0* pArg3)
{
    pArg3->n00 = 0;
    if (nArg2 < 255)
    {
        int nLocal1 = 1;
        for (; nLocal1 < DataTablesGetNumLevels(nArg1); ++nLocal1)
        {
            Object_140B2B6B0_1* pLocal2 = (Object_140B2B6B0_1*)DATATBLS_GetLevelsTxtRecord(nArg1, nLocal1);
            if (pLocal2->nEC == nArg2)
            {
                pArg3->n00 = nLocal1;
                return 1;
            }
        }
    }
    return 0;
}
