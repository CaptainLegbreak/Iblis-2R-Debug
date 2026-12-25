// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001433DDC60(void*);   // 0x00000001433DDC60
void sub_00000001433DE0D0(void*, void*, void*);   // 0x00000001433DE0D0
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001434053B0(void*, unsigned int, int);   // 0x00000001434053B0

// 0x00000001433DADD0
void* sub_00000001433DADD0(void* pArg1, int nArg2, int nArg3, int nArg4)
{
    sub_00000001433DE0D0(pArg1, &nArg3, &nArg4);
    short* pLocal1 = (short*)sub_00000001433DDC60(pArg1);
    short* pLocal2 = (short*)sub_00000001434053B0(&pLocal1[nArg3], nArg2, nArg4);
    if (!pLocal2)
        return (void*)0xFFFFFFFF;
    else
        return (void*)(pLocal2 - pLocal1);
}
