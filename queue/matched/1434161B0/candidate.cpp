// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001433FFD80(void*);   // 0x00000001433FFD80
unsigned short sub_0000000143401B80(void*, unsigned int);   // 0x0000000143401B80
// iblis: differs this caller does not show the class behind the pointer
char sub_00000001434171B0(int);   // 0x00000001434171B0
// iblis: differs its result is read at the size this caller uses
char sub_00000001434171E0(void*, unsigned short);   // 0x00000001434171E0

// 0x00000001434161B0
bool sub_00000001434161B0(void* pArg1, int nArg2, int nArg3)
{
    int nLocal1 = 0;
    void* pLocal2 = sub_00000001433FFD80(&nLocal1);
    return sub_00000001434171B0(nLocal1) && sub_00000001434171E0(pLocal2, sub_0000000143401B80(pLocal2, nArg2)) ? true : false;
}
