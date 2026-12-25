// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014106B4B0(void*);   // 0x000000014106B4B0
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
void sub_0000000142995CA0(int, int);   // 0x0000000142995CA0
float sub_0000000142995E00(int);   // 0x0000000142995E00
void* sub_0000000142B45180(void*);   // 0x0000000142B45180
bool sub_0000000142B45330(void*);   // 0x0000000142B45330
void* sub_0000000142D75F90(void*);   // 0x0000000142D75F90

// 0x0000000142B29A30
float sub_0000000142B29A30(void* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    if (sub_0000000142B45330(sub_000000014106B4B0(pArg2)))
    {
        sub_0000000142995CA0(0, -65281);
        nLocal1 = 1;
    }
    else
        nLocal1 = 0;
    unsigned char nLocal2 = nLocal1;
    void* pLocal3 = sub_000000014033DC20(sub_0000000142B45180(sub_000000014106B4B0(pArg2)));
    long long nLocal4 = (unsigned long long)(long long)sub_0000000142D75F90(sub_000000014106B4B0(pArg2)) / 0x100000;
    void* pLocal5 = pArg3;
    sub_000000014294E2D0((void*)"Ready: %s Refs: %2zu VRAM: %4zu mb  Asset: %s", sub_0000000142B45330(sub_000000014106B4B0(pArg2)) ? (void*)"N" : (void*)"Y", pLocal5, nLocal4, pLocal3);
    if (nLocal2)
        return sub_0000000142995E00(1);
}
