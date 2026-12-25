// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000143AAECE0(int);   // 0x0000000143AAECE0
void sub_00000001443EB510(void*, int, int);   // 0x00000001443EB510
void sub_0000000144482AD0(void*, int, int);   // 0x0000000144482AD0

// 0x0000000144487050
void sub_0000000144487050(void* pArg1, int nArg2)
{
    if (nArg2 != 0)
    {
        sub_0000000144482AD0(pArg1, 1, 128);
        sub_00000001443EB510(pArg1, sub_0000000143AAECE0(nArg2), 4);
        if (nArg2 < 0)
            sub_0000000144482AD0(pArg1, 1, 128);
        else
            sub_0000000144482AD0(pArg1, 0, 128);
        return;
    }
    sub_0000000144482AD0(pArg1, 0, 128);
}
