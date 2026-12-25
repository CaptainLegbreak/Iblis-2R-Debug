// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140381710(void*);   // 0x0000000140381710
void* sub_00000001406F7620(void*);   // 0x00000001406F7620
void* sub_000000014074B3C0(void*);   // 0x000000014074B3C0
void* sub_000000014156DD30(void*, void*);   // 0x000000014156DD30
void* sub_0000000141572D70(void*);   // 0x0000000141572D70
void* sub_0000000141574D40(void*, void*, int, int, void*, unsigned char);   // 0x0000000141574D40
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x0000000141573220
void* sub_0000000141573220(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    void* pLocal1 = operator new(0x4B8);
    void* pLocal2;
    if (pLocal1)
    {
        unsigned char nLocal3 = *(unsigned char*)sub_0000000141572D70(pArg6);
        void* pLocal4 = *(void**)sub_000000014074B3C0(pArg5);
        int nLocal5 = *(int*)sub_0000000140381710(pArg4);
        int nLocal6 = *(int*)sub_0000000140381710(pArg3);
        void* pLocal7 = sub_00000001406F7620(pArg2);
        pLocal2 = sub_0000000141574D40(pLocal1, pLocal7, nLocal6, nLocal5, pLocal4, nLocal3);
    }
    else
        pLocal2 = nullptr;
    sub_000000014156DD30(pArg1, pLocal2);
    return pArg1;
}
