// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001433FFD80(void*);   // 0x00000001433FFD80
char sub_0000000143401670(int);   // 0x0000000143401670
// iblis: differs its result is read at the size this caller uses
unsigned short sub_0000000143401AC0(void*, int);   // 0x0000000143401AC0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001433FFDF0
unsigned short sub_00000001433FFDF0(int nArg1)
{
    int nLocal1 = 0;
    void* pLocal2 = sub_00000001433FFD80(&nLocal1);
    if (sub_0000000143401670(nLocal1))
        return sub_0000000143401AC0(pLocal2, nArg1);
    else
        return 0;
}
