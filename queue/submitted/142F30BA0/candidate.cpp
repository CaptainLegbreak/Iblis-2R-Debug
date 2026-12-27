// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014110FCC0(void*);   // 0x000000014110FCC0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000141119B50(void*);   // 0x0000000141119B50
void* sub_0000000141119BC0(void*);   // 0x0000000141119BC0
void* sub_0000000141554220(void*, int);   // 0x0000000141554220
int bcStrCmp(void*, void*);   // 0x00000001437763E0
// iblis: differs the types here are placeholders, and the code is the same
void* bcGetBaseName(void*);   // 0x000000014378F040

// 0x0000000142F30BA0
bool sub_0000000142F30BA0(void** pArg1, int* pArg2, int* pArg3)
{
    void* pLocal1 = *pArg1;
    void** pLocal2 = (void**)sub_0000000141554220(pLocal1, *pArg2);
    void* pLocal3 = *pArg1;
    void** pLocal4 = (void**)sub_0000000141554220(pLocal3, *pArg3);
    void* pLocal5 = sub_0000000141119BC0(*pLocal2);
    void* pLocal6 = sub_0000000141119BC0(*pLocal4);
    void* pLocal7 = sub_000000014033DC20(sub_0000000141119B50(sub_000000014110FCC0(pLocal5)));
    void* pLocal8 = sub_000000014033DC20(sub_0000000141119B50(sub_000000014110FCC0(pLocal6)));
    pLocal7 = bcGetBaseName(pLocal7);
    pLocal8 = bcGetBaseName(pLocal8);
    return bcStrCmp(pLocal7, pLocal8) < 0;
}
