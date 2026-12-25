// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014037A720(void*, void*, void*);   // 0x000000014037A720
void* sub_00000001403981F0(void*);   // 0x00000001403981F0
void* sub_00000001408A7800(void*);   // 0x00000001408A7800
void* sub_0000000141017B20(void*, void*);   // 0x0000000141017B20
void* sub_0000000144B0BA40(void*, void*, int);   // 0x0000000144B0BA40
void* sub_0000000144B0D810(void*, void*);   // 0x0000000144B0D810

// 0x0000000144B0D850
void* sub_0000000144B0D850(void* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1;
    sub_00000001403981F0(&pLocal1);
    void* pLocal2;
    sub_000000014037A720(&pLocal2, &pLocal1, pArg2);
    void* pLocal3;
    sub_00000001408A7800(&pLocal3);
    void* pLocal4;
    sub_0000000144B0D810(&pLocal3, sub_0000000141017B20(&pLocal4, &pLocal2));
    sub_0000000144B0BA40(pArg1, &pLocal3, nArg3);
    return pArg1;
}
