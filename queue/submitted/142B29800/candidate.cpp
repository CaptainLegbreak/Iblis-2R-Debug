// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000141119B50(void*);   // 0x0000000141119B50
bool sub_0000000141119F20(void*);   // 0x0000000141119F20
void* sub_000000014152EB20(void*);   // 0x000000014152EB20
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
void sub_0000000142995CA0(int, int);   // 0x0000000142995CA0
float sub_0000000142995E00(int);   // 0x0000000142995E00

// 0x0000000142B29800
float sub_0000000142B29800(void* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    if (sub_0000000141119F20(sub_000000014152EB20(pArg2)))
    {
        sub_0000000142995CA0(0, -65281);
        nLocal1 = 1;
    }
    else
        nLocal1 = 0;
    unsigned char nLocal2 = nLocal1;
    void* pLocal3 = sub_000000014033DC20(sub_0000000141119B50(sub_000000014152EB20(pArg2)));
    void* pLocal4 = pArg3;
    sub_000000014294E2D0((void*)"Ready: %s Refs: %2zu  Asset: %s", sub_0000000141119F20(sub_000000014152EB20(pArg2)) ? (void*)"N" : (void*)"Y", pLocal4, pLocal3);
    if (nLocal2)
        return sub_0000000142995E00(1);
}
