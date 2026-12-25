// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_0000000148A40D20[];   // 0x0000000148A40D20
void sub_00000001443EB510(void*, int, int);   // 0x00000001443EB510
void sub_00000001444FC190(void*, int, int);   // 0x00000001444FC190
int sub_00000001444FC3C0(void*, unsigned char);   // 0x00000001444FC3C0

// 0x00000001444FCF40
void sub_00000001444FCF40(void* pArg1, void* pArg2, unsigned char* pArg3, unsigned char nArg4, unsigned char nArg5, int* pArg6)
{
    int nLocal1 = sub_00000001444FC3C0(pArg2, *pArg3);
    int nLocal2 = sub_00000001444FC3C0(pArg2, nArg4);
    int nLocal3 = ((unsigned int)(g_0000000148A40D20[255 - nArg5] - g_0000000148A40D20[(unsigned long long)(unsigned int)nArg5] + 128) >> 8) + 6;
    if (nLocal1 - nLocal2 > nLocal3)
    {
        *pArg3 = nArg4;
        sub_00000001444FC190(pArg1, 1, nArg5);
        sub_00000001443EB510(pArg1, nArg4 >> 1, 7);
        *pArg6 = 1;
        return;
    }
    sub_00000001444FC190(pArg1, 0, nArg5);
}
