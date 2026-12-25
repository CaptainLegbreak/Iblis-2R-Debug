// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_000000014ABD789C;   // 0x000000014ABD789C
void sub_0000000140490CA0(void*);   // 0x0000000140490CA0
void* sub_0000000140491150(void*);   // 0x0000000140491150
void sub_0000000140FFFD60(void*, void*, void*);   // 0x0000000140FFFD60
void sub_00000001416CD400(void*, int, int, void*);   // 0x00000001416CD400
bool sub_00000001416CE2C0(void*, void*);   // 0x00000001416CE2C0
int sub_0000000143701630();   // 0x0000000143701630

// 0x00000001416CCC30
void sub_00000001416CCC30(void* pArg1)
{
    int nLocal1 = sub_0000000143701630();
    if ((unsigned int)(nLocal1 - g_000000014ABD789C) < 1000 && !pArg1)
        return;
    int nLocal2 = 0;
    int nLocal3 = 0;
    void* pLocal4;
    sub_0000000140FFFD60(&pLocal4, &nLocal2, &nLocal3);
    if (sub_00000001416CE2C0(&pLocal4, nullptr))
    {
        int nLocal5 = nLocal3;
        int nLocal6 = nLocal2;
        void* pLocal7 = sub_0000000140491150(&pLocal4);
        sub_00000001416CD400(pLocal7, nLocal6, nLocal5, pArg1);
    }
    g_000000014ABD789C = nLocal1;
    sub_0000000140490CA0(&pLocal4);
}
