// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140F66A80(void*, void*);   // 0x0000000140F66A80
bool Peek(void*);   // 0x0000000140F6A9A0
bool sub_0000000140F6AAC0(void*);   // 0x0000000140F6AAC0

// 0x0000000140F5D350
void sub_0000000140F5D350(void* pArg1)
{
    void* pLocal1;
    sub_0000000140F66A80(&pLocal1, pArg1);
    void* pLocal2 = pLocal1;
    char cLocal3;
    while ((cLocal3 = Peek(pLocal2)) == 32 || cLocal3 == 10 || cLocal3 == 13 || cLocal3 == 9)
    {
        sub_0000000140F6AAC0(pLocal2);
    }
}
