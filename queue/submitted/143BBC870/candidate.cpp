// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000143BBC5F0(float);   // 0x0000000143BBC5F0
void* sub_0000000143BBC790(int, float);   // 0x0000000143BBC790
// iblis: differs its result is read at the size this caller uses

// 0x0000000143BBC870
int sub_0000000143BBC870(float fArg1, int nArg2, int nArg3, int nArg4)
{
    if (sub_0000000143BBC5F0(fArg1))
        return nArg4;
    else
        return nArg3 + (int)sub_0000000143BBC790(nArg2, fArg1) * 2;
}
