// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001433DDC60(void*);   // 0x00000001433DDC60
int Length(void*);   // 0x00000001433DE010

// 0x00000001433D84F0
int sub_00000001433D84F0(void* pArg1, unsigned int nArg2)
{
    unsigned int nLocal1 = Length(pArg1);
    if (nArg2 < nLocal1)
    {
        unsigned short* pLocal2 = (unsigned short*)sub_00000001433DDC60(pArg1);
        if ((int)nArg2 > 0 && ((int)nArg2 < (int)nLocal1 || (int)nLocal1 < 0) && (pLocal2[(int)(nArg2 - 1)] & 0xFFFFFC00) == 0xD800 && (pLocal2[(int)nArg2] & 0xFFFFFC00) == 0xDC00)
            ++nArg2;
        return nArg2;
    }
    else
        return nLocal1;
}
