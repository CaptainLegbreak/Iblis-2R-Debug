// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_0000000143BCC520(void*, void*);   // 0x0000000143BCC520
bool sub_0000000143BCD6D0(void*, unsigned int);   // 0x0000000143BCD6D0
void sub_0000000144B83740(void*, void*);   // 0x0000000144B83740
void sub_0000000144B83940(void*, void*);   // 0x0000000144B83940
int sub_0000000144B83C30(void*);   // 0x0000000144B83C30
int sub_0000000144B92360(void*);   // 0x0000000144B92360

// 0x0000000144B80900
bool sub_0000000144B80900(int nArg1, int nArg2, void* pArg3, void* pArg4)
{
    void* pLocal1;
    if (!sub_0000000143BCC520(pArg3, &pLocal1))
        return false;
    sub_0000000144B83740(pArg4, &pLocal1);
    int nLocal2 = sub_0000000144B83C30(pArg4);
    int nLocal3 = nLocal2 - sub_0000000144B92360(pArg4);
    while (nLocal3 > 0 && sub_0000000143BCD6D0(pArg3, nArg2))
    {
        if (!sub_0000000143BCC520(pArg3, &pLocal1))
            return false;
        sub_0000000144B83940(pArg4, &pLocal1);
        --nLocal3;
    }
    return true;
}
