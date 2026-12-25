// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001433DDC60(void*);   // 0x00000001433DDC60
int Length(void*);   // 0x00000001433DE010

// 0x00000001433D8460
int sub_00000001433D8460(void* pArg1, unsigned int nArg2)
{
    if (nArg2 < Length(pArg1))
    {
        unsigned short* pLocal1 = (unsigned short*)sub_00000001433DDC60(pArg1);
        if ((pLocal1[(int)nArg2] & 0xFFFFFC00) == 0xDC00 && (int)nArg2 > 0 && (pLocal1[(int)(nArg2 - 1)] & 0xFFFFFC00) == 0xD800)
            --nArg2;
        return nArg2;
    }
    else
        return 0;
}
