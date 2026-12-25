// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* SStrCatSafe(void*, void*, void*);   // 0x00000001403ED400
bool sub_00000001437E3F90(int, void*, int);   // 0x00000001437E3F90
// iblis: differs its result is read at the size this caller uses

// 0x00000001437E40C0
void* sub_00000001437E40C0(void* pArg1, int nArg2, unsigned char* pArg3, int nArg4)
{
    pArg3[0] = 0;
    if (!(nArg2 & 0x10))
        sub_00000001437E3F90(nArg2, pArg3, nArg4);
    return SStrCatSafe(pArg3, pArg1, (void*)(unsigned long long)(unsigned int)nArg4);
}
