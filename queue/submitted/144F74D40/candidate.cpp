// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000144F74D40
int sub_0000000144F74D40(unsigned char* pArg1)
{
    int nLocal1 = 0;
    do
    {
    } while (0);
    do
    {
        pArg1 = (unsigned char*)((long long)pArg1 + (long long)(pArg1[1] << 8 | pArg1[2]));
        ++nLocal1;
    } while (*pArg1 == 119);
    do
    {
    } while (0);
    return nLocal1;
}
