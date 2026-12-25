// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000143403A10(void*);   // 0x0000000143403A10
void sub_000000014345A650(void*, void*);   // 0x000000014345A650
void sub_000000014533DD80(unsigned short*, unsigned char*, int);   // 0x000000014533DD80

// 0x000000014345A710
void sub_000000014345A710(void* pArg1, void* pArg2)
{
    if (pArg1 && pArg2)
    {
        int nLocal1 = sub_0000000143403A10(pArg2);
        if (nLocal1 > 20)
            nLocal1 = 20;
        char szLocal2[21];
        sub_000000014533DD80((unsigned short*)pArg2, (unsigned char*)szLocal2, nLocal1);
        szLocal2[nLocal1] = 0;
        sub_000000014345A650(pArg1, szLocal2);
    }
}
