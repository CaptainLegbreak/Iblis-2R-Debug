// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned char g_0000000148419820[];   // 0x0000000148419820
int sub_0000000143B98930(void*);   // 0x0000000143B98930
bool sub_0000000143B99D20(void*);   // 0x0000000143B99D20
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143BA6540
int sub_0000000143BA6540(void* pArg1)
{
    for (int nLocal1 = 0; nLocal1 < 8; ++nLocal1)
    {
        if (sub_0000000143B99D20(pArg1) != g_0000000148419820[nLocal1])
            return sub_0000000143B98930((void*)"bad png sig");
    }
    return 1;
}
