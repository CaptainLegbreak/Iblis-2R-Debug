// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000142A0F870(void*, void*, void*, void*);   // 0x0000000142A0F870
void sub_00000001437D78E0(int, void*, int, int, void*, unsigned char, int, void*);   // 0x00000001437D78E0
// iblis: differs the function keeps 4 parameters
void sub_00000001437D8E20(void*, void*, void*, int);   // 0x00000001437D8E20
void* sub_00000001437DC470(void*);   // 0x00000001437DC470

// 0x00000001437DA240
void sub_00000001437DA240(int nArg1, void* pArg2, int nArg3, void* pArg4, void* pArg5, unsigned char nArg6, int nArg7, void* pArg8)
{
    char szLocal1[2048];
    sub_0000000142A0F870(szLocal1, (void*)0x7FF, pArg4, pArg5);
    szLocal1[0x7FF] = 0;
    sub_00000001437D8E20(pArg8, szLocal1, pArg2, nArg3);
    sub_00000001437D78E0(nArg1, pArg2, nArg3, 2, szLocal1, nArg6, nArg7, sub_00000001437DC470(pArg8));
}
