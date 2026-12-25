// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444EEB50;
struct Object_1444EEB50
{
    long long n00;                          // 0x00
    void* p08;                              // 0x08
};

void sub_00000001401FA900();   // 0x00000001401FA900
void* sub_00000001444F29C0(void*, void*);   // 0x00000001444F29C0
void sub_00000001444F3270(void*, void*);   // 0x00000001444F3270
void* sub_00000001444F35B0(void*, void*);   // 0x00000001444F35B0
void* sub_000000014450D9B0(void*);   // 0x000000014450D9B0
int sub_000000014450DB20(void*, int, int);   // 0x000000014450DB20
// iblis: differs the result is used here

// 0x00000001444EEB50
void sub_00000001444EEB50(void* pArg1, long long nArg2, long long* pArg3)
{
    long long nLocal1 = nArg2;
    Object_1444EEB50 tLocal2;
    tLocal2.n00 = nLocal1;
    tLocal2.p08 = nullptr;
    sub_00000001444F3270(pArg1, &tLocal2);
    Object_1444EEB50 tLocal3;
    tLocal3 = tLocal2;
    sub_000000014450DB20(&tLocal2, 0, 16);
    long long nLocal4 = (long long)sub_000000014450D9B0(&tLocal2);
    nLocal1 += nLocal4;
    sub_00000001401FA900();
    long long nLocal5 = (long long)sub_00000001444F35B0(pArg1, (void*)nLocal1);
    nLocal1 += nLocal5;
    sub_000000014450DB20(&tLocal3, (int)nLocal5, 16);
    nLocal1 += (long long)sub_00000001444F29C0(pArg1, (void*)nLocal1);
    *pArg3 = nLocal1 - nArg2;
}
