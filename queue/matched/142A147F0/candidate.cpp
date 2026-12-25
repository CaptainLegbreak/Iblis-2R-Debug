// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A14570;

bool sub_0000000142A14420(void*);   // 0x0000000142A14420
unsigned char sub_0000000142A14570(Object_142A14570*);   // 0x0000000142A14570
bool sub_0000000142A145E0(void*);   // 0x0000000142A145E0
bool sub_0000000142A14650(void*);   // 0x0000000142A14650

// 0x0000000142A147F0
bool sub_0000000142A147F0(void* pArg1)
{
    unsigned char nLocal1 = 1;
    if (nLocal1)
    {
        nLocal1 = (unsigned char)sub_0000000142A14420(pArg1);
    }
    if (nLocal1)
    {
        nLocal1 = sub_0000000142A14570((Object_142A14570*)pArg1);
    }
    if (nLocal1)
    {
        nLocal1 = (unsigned char)sub_0000000142A145E0(pArg1);
    }
    if (nLocal1)
    {
        nLocal1 = (unsigned char)sub_0000000142A14650(pArg1);
    }
    return *(bool*)&nLocal1;
}
