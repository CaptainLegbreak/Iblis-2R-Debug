// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140352A80(void*, void*, void*);   // 0x0000000140352A80
void* sub_000000014042D110();   // 0x000000014042D110
void* sub_000000014042D1D0();   // 0x000000014042D1D0
void sub_000000014042E530(int);   // 0x000000014042E530
bool sub_0000000140481490();   // 0x0000000140481490
void sub_0000000142A48110(void*, int);   // 0x0000000142A48110
bool sub_0000000142E78070(void*, void*);   // 0x0000000142E78070

// 0x000000014042C060
void sub_000000014042C060()
{
    void* pLocal1 = nullptr;
    unsigned char nLocal2 = 0;
    int nLocal3 = sub_0000000142E78070(&pLocal1, &nLocal2) - 1;
    int nLocal4 = 3;
    int nLocal5 = 0;
    nLocal3 = *(int*)sub_0000000140352A80(&nLocal3, &nLocal5, &nLocal4);
    if (sub_0000000140481490())
        nLocal3 = 5;
    void* pLocal6 = sub_000000014042D110();
    int nLocal7 = nLocal3;
    sub_0000000142A48110(pLocal6, nLocal7);
    sub_000000014042E530(nLocal3);
    if (pLocal1 > (void*)0x100000000)
    {
        void* pLocal8 = sub_000000014042D1D0();
        sub_0000000142A48110(pLocal8, 2);
        return;
    }
    if (pLocal1 > (void*)0x80000000)
    {
        void* pLocal9 = sub_000000014042D1D0();
        sub_0000000142A48110(pLocal9, 1);
        return;
    }
    void* pLocal10 = sub_000000014042D1D0();
    sub_0000000142A48110(pLocal10, 0);
}
