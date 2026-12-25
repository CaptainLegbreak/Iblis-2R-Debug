// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000141092A40(void*, void*);   // 0x0000000141092A40
void* sub_000000014109B900();   // 0x000000014109B900
void* sub_0000000141756EA0(void*, void*, void*, int);   // 0x0000000141756EA0
void* sub_00000001417789C0(void*, void*);   // 0x00000001417789C0
void* sub_000000014177C940(void*, void*);   // 0x000000014177C940
void* sub_00000001417836B0(void*);   // 0x00000001417836B0
void* sub_00000001417919E0(void*, void*);   // 0x00000001417919E0
void* sub_0000000141794600(void*, void*);   // 0x0000000141794600

// 0x000000014179C840
void* sub_000000014179C840(void* pArg1, int nArg2)
{
    void* pLocal1;
    sub_000000014177C940(&pLocal1, **(void***)sub_000000014109B900());
    int nLocal2;
    int nLocal3 = *(int*)sub_00000001417789C0(&nLocal2, &nArg2);
    int nLocal4 = nLocal3;
    void* pLocal5;
    void* pLocal6 = *(void**)sub_0000000141794600(&pLocal1, &pLocal5);
    void* pLocal7 = pLocal6;
    void* pLocal8;
    void* pLocal9 = *(void**)sub_00000001417919E0(&pLocal1, &pLocal8);
    void* pLocal10 = pLocal9;
    void* pLocal11;
    sub_0000000141092A40(pArg1, sub_00000001417836B0(sub_0000000141756EA0(&pLocal11, pLocal10, pLocal7, nLocal4)));
    return pArg1;
}
