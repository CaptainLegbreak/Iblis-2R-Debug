// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_0000000140A4A830(void*, unsigned short);   // 0x0000000140A4A830
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000140A50780(void*, void*);   // 0x0000000140A50780

// 0x0000000140A50980
void sub_0000000140A50980(void* pArg1, void* pArg2, int nArg3, unsigned int nArg4)
{
    if (nArg3 == 0 || nArg4 <= 96)
    {
        sub_0000000140A4A830(pArg1, sub_0000000140A50780(pArg2, (void*)10));
        return;
    }
    if (sub_0000000140A50780(pArg2, (void*)1))
    {
        sub_0000000140A4A830(pArg1, (unsigned short)(sub_0000000140A50780(pArg2, (void*)2) + 99));
        return;
    }
    sub_0000000140A4A830(pArg1, sub_0000000140A50780(pArg2, (void*)2));
}
