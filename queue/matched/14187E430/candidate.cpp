// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_000000014187DD80(void*, void*);   // 0x000000014187DD80
void* sub_000000014187DED0(void*);   // 0x000000014187DED0
bool sub_000000014187DEF0(unsigned char);   // 0x000000014187DEF0
void sub_000000014187E170(void*, void*, unsigned char);   // 0x000000014187E170

// 0x000000014187E430
void sub_000000014187E430(void* pArg1, void* pArg2, unsigned char nArg3)
{
    sub_000000014187DD80(&pArg1, &pArg2);
    bool bLocal1 = sub_000000014187DEF0(nArg3);
    bool bLocal2 = bLocal1;
    bool bLocal3 = bLocal2;
    void* pLocal4 = sub_000000014187DED0(&pArg2);
    void* pLocal5 = sub_000000014187DED0(&pArg1);
    sub_000000014187E170(pLocal5, pLocal4, bLocal3);
}
