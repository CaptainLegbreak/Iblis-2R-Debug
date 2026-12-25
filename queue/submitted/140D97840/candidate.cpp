// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140D97840;
struct Object_140D97840_1;
struct Object_140D97840_1
{
    char _unk0x00[0xC];
    unsigned char nC0;                      // 0x0C
};
struct Object_140D97840
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};

extern char g_0000000145D571AF[];   // 0x0000000145D571AF
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140D970D0(void*, void*, void*, void*);   // 0x0000000140D970D0
void* sub_0000000140D97180(void*, void*);   // 0x0000000140D97180
void* sub_0000000140564F50(void*, void*);   // 0x0000000140564F50
void* sub_0000000140D98640(void*, void*);   // 0x0000000140D98640
bool sub_0000000140D98670(void*);   // 0x0000000140D98670
void* sub_0000000140D987F0(void*, void*, void*);   // 0x0000000140D987F0
void* sub_0000000140D988B0(void*, void*);   // 0x0000000140D988B0
void* sub_000000014059C1B0(void*, void*);   // 0x000000014059C1B0
void sub_0000000140D98940(void*);   // 0x0000000140D98940
void* sub_0000000140D989E0(void*, void*);   // 0x0000000140D989E0

// 0x0000000140D97840
void* sub_0000000140D97840(Object_140D97840* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_000000014059C1B0(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_0000000140D97180(&nLocal3, sub_0000000140D98640(pArg1, &nLocal2));
    sub_0000000140D98940(pArg1);
    Object_140D97840_1** pLocal4 = (Object_140D97840_1**)sub_0000000140D988B0(pArg1, sub_0000000140564F50(&nLocal1, pArg2));
    Object_140D97840_1** pLocal5 = (Object_140D97840_1**)sub_0000000140D987F0(pArg1, pLocal4, pArg2);
    Object_140D97840_1* pLocal6 = *pLocal5;
    if (!pLocal6)
    {
        pLocal6 = (Object_140D97840_1*)sub_0000000140D989E0(&nLocal3, (void*)1);
        void* pLocal7 = sub_0000000140335550((void*)24, pLocal6);
        sub_0000000140D970D0(pLocal7, *pLocal4, g_0000000145D571AF, pArg2);
        *pLocal4 = pLocal6;
        ++pArg1->n10;
        sub_0000000140D98670(pArg1);
    }
    return &pLocal6->nC0;
}
