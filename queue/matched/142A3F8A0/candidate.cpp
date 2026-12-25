// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000142A2B430(void*, unsigned char);   // 0x0000000142A2B430
void sub_0000000142A3DE90(void*);   // 0x0000000142A3DE90
void sub_0000000142A3DF00(void*);   // 0x0000000142A3DF00

// 0x0000000142A3F8A0
void sub_0000000142A3F8A0(void* pArg1, char* pArg2)
{
    sub_0000000142A3DF00(pArg1);
    while (*pArg2)
    {
        unsigned char nLocal1;
        if (*pArg2 >= 48 && *pArg2 <= 57)
            nLocal1 = (unsigned char)(*pArg2 - 48);
        else if (*pArg2 >= 97 && *pArg2 <= 102)
            nLocal1 = (unsigned char)(*pArg2 - 87);
        else if (*pArg2 >= 65 && *pArg2 <= 70)
            nLocal1 = (unsigned char)(*pArg2 - 55);
        else
            nLocal1 = 0;
        unsigned char nLocal2 = (unsigned char)(nLocal1 << 4);
        ++pArg2;
        if (!*pArg2)
            break;
        if (*pArg2 >= 48 && *pArg2 <= 57)
            nLocal1 = (unsigned char)(*pArg2 - 48);
        else if (*pArg2 >= 97 && *pArg2 <= 102)
            nLocal1 = (unsigned char)(*pArg2 - 87);
        else if (*pArg2 >= 65 && *pArg2 <= 70)
            nLocal1 = (unsigned char)(*pArg2 - 55);
        else
            nLocal1 = 0;
        nLocal2 |= nLocal1;
        ++pArg2;
        sub_0000000142A2B430(pArg1, nLocal2);
    }
    sub_0000000142A3DE90(pArg1);
}
