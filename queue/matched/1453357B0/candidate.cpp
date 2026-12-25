// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned char g_000000014B89C078;   // 0x000000014B89C078
extern int g_000000014B89C07C;   // 0x000000014B89C07C
int sub_00000001417D5050(void*, ...);   // 0x00000001417D5050
int sub_0000000145335500(void*, void*, int);   // 0x0000000145335500
void sub_0000000145335BA0();   // 0x0000000145335BA0

// 0x00000001453357B0
bool sub_00000001453357B0(int* pArg1, int nArg2)
{
    if (nArg2 != 8)
        return false;
    int* pLocal1 = pArg1;
    if (pLocal1[1] == sub_0000000145335500(&pLocal1[0], (void*)4, 0))
    {
        sub_00000001417D5050((void*)"Received Server reset signal!\n");
        g_000000014B89C078 = 1;
        g_000000014B89C07C = sub_0000000145335500(pArg1, (void*)8, 0);
        sub_0000000145335BA0();
        return true;
    }
    return false;
}
