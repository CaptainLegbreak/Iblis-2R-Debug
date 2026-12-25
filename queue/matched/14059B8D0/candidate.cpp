// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14059B8D0;
struct Object_14059B8D0_1;
struct Object_14059B8D0_1
{
    char _unk0x00[0x10];
    unsigned char nC0;                      // 0x10
};
struct Object_14059B8D0
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};

extern char g_0000000145C3930D[];   // 0x0000000145C3930D
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014059ADD0(void*, void*, void*, void*);   // 0x000000014059ADD0
void* sub_000000014059AE80(void*, void*);   // 0x000000014059AE80
void* sub_0000000140564F50(void*, void*);   // 0x0000000140564F50
void* sub_000000014059BE60(void*, void*);   // 0x000000014059BE60
bool sub_000000014059BE90(void*);   // 0x000000014059BE90
void* sub_000000014059C060(void*, void*, void*);   // 0x000000014059C060
void* sub_000000014059C120(void*, void*);   // 0x000000014059C120
void* sub_000000014059C1B0(void*, void*);   // 0x000000014059C1B0
void sub_000000014059C1D0(void*);   // 0x000000014059C1D0
void* sub_000000014059C270(void*, void*);   // 0x000000014059C270

// 0x000000014059B8D0
void* sub_000000014059B8D0(Object_14059B8D0* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_000000014059C1B0(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_000000014059AE80(&nLocal3, sub_000000014059BE60(pArg1, &nLocal2));
    sub_000000014059C1D0(pArg1);
    Object_14059B8D0_1** pLocal4 = (Object_14059B8D0_1**)sub_000000014059C120(pArg1, sub_0000000140564F50(&nLocal1, pArg2));
    Object_14059B8D0_1** pLocal5 = (Object_14059B8D0_1**)sub_000000014059C060(pArg1, pLocal4, pArg2);
    Object_14059B8D0_1* pLocal6 = *pLocal5;
    if (!pLocal6)
    {
        pLocal6 = (Object_14059B8D0_1*)sub_000000014059C270(&nLocal3, (void*)1);
        void* pLocal7 = sub_0000000140335550((void*)40, pLocal6);
        sub_000000014059ADD0(pLocal7, *pLocal4, g_0000000145C3930D, pArg2);
        *pLocal4 = pLocal6;
        ++pArg1->n10;
        sub_000000014059BE90(pArg1);
    }
    return &pLocal6->nC0;
}
