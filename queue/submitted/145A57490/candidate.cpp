// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001452985A0(void*, void*);   // 0x00000001452985A0
void* sub_00000001452A3360(void*);   // 0x00000001452A3360
void* sub_00000001452A34B0(void*);   // 0x00000001452A34B0
void* sub_00000001452A3510(void*);   // 0x00000001452A3510
void* sub_00000001452A3570(void*);   // 0x00000001452A3570
void sub_00000001452A4330(void*, void*, void*);   // 0x00000001452A4330
void sub_0000000145A554C0(void*, void*);   // 0x0000000145A554C0
void* sub_0000000145A56100(void**, void*);   // 0x0000000145A56100
void* sub_0000000145A565A0(void*, void*, void*);   // 0x0000000145A565A0
void sub_0000000145A58050(void*);   // 0x0000000145A58050
void* sub_0000000145A58090(void*, void*);   // 0x0000000145A58090
void* sub_0000000145A58500(void*);   // 0x0000000145A58500

// 0x0000000145A57490
void sub_0000000145A57490(void* pArg1, unsigned long long nArg2)
{
    unsigned char nLocal1;
    sub_00000001452985A0(&nLocal1, sub_00000001452A3360(pArg1));
    unsigned long long nLocal2 = *(void**)sub_00000001452A3510(pArg1) > nullptr ? *(unsigned long long*)sub_00000001452A3510(pArg1) : 1;
    while (nLocal2 - *(long long*)sub_00000001452A3510(pArg1) < nArg2 || nLocal2 < 8)
    {
        if ((unsigned long long)(long long)sub_0000000145A58500(pArg1) / 2 - nLocal2 < nLocal2)
            sub_0000000145A58050(pArg1);
        nLocal2 <<= 1;
    }
    nArg2 = nLocal2 - *(long long*)sub_00000001452A3510(pArg1);
    unsigned long long nLocal3 = *(unsigned long long*)sub_00000001452A3570(pArg1) / 2;
    void** pLocal4 = (void**)sub_0000000145A58090(&nLocal1, (void*)(*(long long*)sub_00000001452A3510(pArg1) + nArg2));
    void* pLocal5 = &pLocal4[nLocal3];
    void*** pLocal6 = (void***)sub_00000001452A34B0(pArg1);
    void* pLocal7 = &(*pLocal6)[*(long long*)sub_00000001452A3510(pArg1)];
    void* pLocal8 = &(*(void***)sub_00000001452A34B0(pArg1))[nLocal3];
    pLocal5 = sub_0000000145A565A0(pLocal8, pLocal7, pLocal5);
    if (nLocal3 <= nArg2)
    {
        void* pLocal9 = &(*(void***)sub_00000001452A34B0(pArg1))[nLocal3];
        void* pLocal10 = *(void**)sub_00000001452A34B0(pArg1);
        pLocal5 = sub_0000000145A565A0(pLocal10, pLocal9, pLocal5);
        sub_0000000145A56100((void**)pLocal5, (void*)(nArg2 - nLocal3));
        sub_0000000145A56100(pLocal4, (void*)nLocal3);
    }
    else
    {
        void* pLocal11 = &(*(void***)sub_00000001452A34B0(pArg1))[nArg2];
        void* pLocal12 = *(void**)sub_00000001452A34B0(pArg1);
        sub_0000000145A565A0(pLocal12, pLocal11, pLocal5);
        void* pLocal13 = &(*(void***)sub_00000001452A34B0(pArg1))[nLocal3];
        void* pLocal14 = &(*(void***)sub_00000001452A34B0(pArg1))[nArg2];
        pLocal5 = sub_0000000145A565A0(pLocal14, pLocal13, pLocal4);
        sub_0000000145A56100((void**)pLocal5, (void*)nArg2);
    }
    void*** pLocal15 = (void***)sub_00000001452A34B0(pArg1);
    void* pLocal16 = &(*pLocal15)[*(long long*)sub_00000001452A3510(pArg1)];
    void* pLocal17 = &(*(void***)sub_00000001452A34B0(pArg1))[nLocal3];
    sub_0000000145A554C0(pLocal17, pLocal16);
    if (*(void**)sub_00000001452A34B0(pArg1))
    {
        void* pLocal18 = *(void**)sub_00000001452A3510(pArg1);
        void* pLocal19 = *(void**)sub_00000001452A34B0(pArg1);
        sub_00000001452A4330(&nLocal1, pLocal19, pLocal18);
    }
    *(void***)sub_00000001452A34B0(pArg1) = pLocal4;
    long long* pLocal20 = (long long*)sub_00000001452A3510(pArg1);
    *pLocal20 = *pLocal20 + nArg2;
}
