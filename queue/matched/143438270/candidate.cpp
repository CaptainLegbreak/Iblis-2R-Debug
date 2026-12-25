// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143438270;
struct Object_143438470;
struct Object_143438270
{
    char _unk0x00[0x1D0];
    void* p1D0;                             // 0x1D0
    void* p1D8;                             // 0x1D8
};

void sub_000000014342CF10(void*, void*, void*, void*, void*);   // 0x000000014342CF10
void* sub_0000000143434CB0(int, void*, int, void*, void*);   // 0x0000000143434CB0
char sub_0000000143437920(int);   // 0x0000000143437920
unsigned char sub_0000000143438470(void*, void*, void*, Object_143438470*);   // 0x0000000143438470
void* sub_000000014345D370(void*, void*, void*, void*, void*, void*);   // 0x000000014345D370
void* sub_0000000145348750(void*);   // 0x0000000145348750

// 0x0000000143438270
void sub_0000000143438270(Object_143438270* pArg1, void* pArg2, void* pArg3, int* pArg4)
{
    if (sub_0000000143437920(*pArg4))
        return;
    pArg1->p1D0 = sub_000000014345D370(pArg2, (void*)"nrm", pArg3, (void*)sub_0000000143438470, pArg1, pArg4);
    if (sub_0000000143437920(*pArg4))
        return;
    int* pLocal1 = (int*)sub_0000000145348750(pArg1->p1D0);
    int* pLocal2 = pLocal1;
    int nLocal3 = pLocal2[0] / 4;
    if (nLocal3 <= 13)
    {
        *pArg4 = 3;
        return;
    }
    int nLocal4 = pLocal2[0];
    int nLocal5 = pLocal2[1];
    pArg1->p1D8 = sub_0000000143434CB0(0, (void*)((long long)pLocal1 + (long long)nLocal4), nLocal5 - nLocal4, nullptr, pArg4);
    if (sub_0000000143437920(*pArg4))
        return;
    nLocal4 = nLocal5;
    nLocal5 = pLocal2[2];
    long long nLocal6 = (long long)pLocal1 + (long long)nLocal4;
    nLocal4 = nLocal5;
    long long nLocal7 = (long long)pLocal1 + (long long)nLocal4;
    sub_000000014342CF10(pArg1, pLocal2, pArg1->p1D8, (void*)nLocal6, (void*)nLocal7);
}
