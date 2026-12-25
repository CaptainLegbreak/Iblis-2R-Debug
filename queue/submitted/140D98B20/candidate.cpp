// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140D98B20;
struct Object_140D98B20_1;
struct Object_140D98B20_2;
struct Object_140D98B20_2
{
    void* _unk0x00[3];
};
struct Object_140D98B20_1
{
    void* _unk0x00[3];
};
struct Object_140D98B20
{
    long long n00;                          // 0x00
    void** p08;                             // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140564F50(void*, void*);   // 0x0000000140564F50
void* sub_000000014059C1B0(void*, void*);   // 0x000000014059C1B0
void* sub_0000000140D97070(void*, void*, void*);   // 0x0000000140D97070
void* sub_0000000140D97180(void*, void*);   // 0x0000000140D97180
void* sub_0000000140D971A0(void*, void*, void*);   // 0x0000000140D971A0
void* sub_0000000140D97470(void*);   // 0x0000000140D97470
void* sub_0000000140D97680(void*, void*, void*, void*);   // 0x0000000140D97680
void* sub_0000000140D98640(void*, void*);   // 0x0000000140D98640
bool sub_0000000140D98670(void*);   // 0x0000000140D98670
void* sub_0000000140D987F0(void*, void*, void*);   // 0x0000000140D987F0
void* sub_0000000140D988B0(void*, void*);   // 0x0000000140D988B0
void sub_0000000140D98940(void*);   // 0x0000000140D98940
void* sub_0000000140D989E0(void*, void*);   // 0x0000000140D989E0

// 0x0000000140D98B20
void* sub_0000000140D98B20(Object_140D98B20* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    sub_000000014059C1B0(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_0000000140D97180(&nLocal3, sub_0000000140D98640(pArg1, &nLocal2));
    void* pLocal4 = sub_0000000140564F50(&nLocal1, sub_0000000140D97470(pArg3));
    sub_0000000140D98940(pArg1);
    void* pLocal5 = sub_0000000140D988B0(pArg1, pLocal4);
    void** pLocal6 = (void**)sub_0000000140D987F0(pArg1, pLocal5, sub_0000000140D97470(pArg3));
    void* pLocal7 = *pLocal6;
    if (pLocal7 && 0 != 1)
    {
        unsigned char nLocal8 = 0;
        Object_140D98B20_1 tLocal9;
        sub_0000000140D971A0(pArg2, sub_0000000140D97680(&tLocal9, pLocal7, pLocal5, &pArg1->p08[pArg1->n00]), &nLocal8);
        return pArg2;
    }
    void* pLocal10 = sub_0000000140D989E0(&nLocal3, (void*)1);
    void* pLocal11 = sub_0000000140335550((void*)24, pLocal10);
    sub_0000000140D97070(pLocal11, pLocal7, pArg3);
    *pLocal6 = pLocal10;
    ++pArg1->n10;
    if (sub_0000000140D98670(pArg1))
        pLocal5 = sub_0000000140D988B0(pArg1, pLocal4);
    unsigned char nLocal12 = 1;
    Object_140D98B20_2 tLocal13;
    sub_0000000140D971A0(pArg2, sub_0000000140D97680(&tLocal13, pLocal10, pLocal5, &pArg1->p08[pArg1->n00]), &nLocal12);
    return pArg2;
}
