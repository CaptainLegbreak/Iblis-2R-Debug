// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001433DDC60(void*);   // 0x00000001433DDC60
int Length(void*);   // 0x00000001433DE010

// 0x00000001433DDAE0
int sub_00000001433DDAE0(void* pArg1, unsigned int nArg2)
{
    if (nArg2 < Length(pArg1))
        return ((unsigned short*)sub_00000001433DDC60(pArg1))[(int)nArg2];
    else
        return 0xFFFF;
}
