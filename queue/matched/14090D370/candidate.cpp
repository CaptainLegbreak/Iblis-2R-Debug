// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140910040(void*, void*);   // 0x0000000140910040
void* sub_00000001409246E0(unsigned char);   // 0x00000001409246E0

// 0x000000014090D370
int sub_000000014090D370(unsigned char nArg1, unsigned char nArg2)
{
    void* pLocal1 = sub_00000001409246E0(nArg1);
    return *(int*)sub_0000000140910040(pLocal1, (void*)(unsigned long long)(unsigned int)nArg2);
}
