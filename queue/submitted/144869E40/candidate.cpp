// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144869E40;
struct Object_144869E40_1;
struct Object_144869E40_1
{
    char _unk0x00[0x30];
    unsigned char nC0;                      // 0x30
};
struct Object_144869E40
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};

extern char g_0000000148FCBB60[];   // 0x0000000148FCBB60
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000144863FC0(void*, void*, void*, void*);   // 0x0000000144863FC0
void* sub_0000000144864310(void*, void*);   // 0x0000000144864310
void* sub_000000014486AF00(void*, void*);   // 0x000000014486AF00
void* sub_000000014486C150(void*, void*);   // 0x000000014486C150
bool sub_000000014486C3C0(void*);   // 0x000000014486C3C0
void* sub_000000014486C8E0(void*, void*, void*);   // 0x000000014486C8E0
void* sub_000000014486CA30(void*, void*);   // 0x000000014486CA30
void* sub_000000014486CCA0(void*, void*);   // 0x000000014486CCA0
void sub_000000014486CE00(void*);   // 0x000000014486CE00
void* sub_000000014486D160(void*, void*);   // 0x000000014486D160

// 0x0000000144869E40
void* sub_0000000144869E40(Object_144869E40* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_000000014486CCA0(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_0000000144864310(&nLocal3, sub_000000014486C150(pArg1, &nLocal2));
    sub_000000014486CE00(pArg1);
    Object_144869E40_1** pLocal4 = (Object_144869E40_1**)sub_000000014486CA30(pArg1, sub_000000014486AF00(&nLocal1, pArg2));
    Object_144869E40_1** pLocal5 = (Object_144869E40_1**)sub_000000014486C8E0(pArg1, pLocal4, pArg2);
    Object_144869E40_1* pLocal6 = *pLocal5;
    if (!pLocal6)
    {
        pLocal6 = (Object_144869E40_1*)sub_000000014486D160(&nLocal3, (void*)1);
        void* pLocal7 = sub_0000000140335550((void*)96, pLocal6);
        sub_0000000144863FC0(pLocal7, *pLocal4, g_0000000148FCBB60, pArg2);
        *pLocal4 = pLocal6;
        ++pArg1->n10;
        sub_000000014486C3C0(pArg1);
    }
    return &pLocal6->nC0;
}
