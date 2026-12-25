// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14141CB10;
struct Object_14141CB10_1;
struct Object_14141CB10_1
{
    char _unk0x00[0xC0];
    unsigned char nC0;                      // 0xC0
};
struct Object_14141CB10
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};

extern char g_0000000145E8096F[];   // 0x0000000145E8096F
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014060CBE0(void*, void*);   // 0x000000014060CBE0
void* sub_000000014060DD90(void*, void*);   // 0x000000014060DD90
void* sub_000000014141A8C0(void*, void*, void*, void*);   // 0x000000014141A8C0
void* sub_000000014141AA30(void*, void*);   // 0x000000014141AA30
void* sub_000000014141DBE0(void*, void*);   // 0x000000014141DBE0
bool sub_000000014141DC50(void*);   // 0x000000014141DC50
void* sub_000000014141E030(void*, void*, void*);   // 0x000000014141E030
void* sub_000000014141E0F0(void*, void*);   // 0x000000014141E0F0
void sub_000000014141E600(void*);   // 0x000000014141E600
void* sub_000000014141EA40(void*, void*);   // 0x000000014141EA40

// 0x000000014141CB10
void* sub_000000014141CB10(Object_14141CB10* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_000000014060DD90(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_000000014141AA30(&nLocal3, sub_000000014141DBE0(pArg1, &nLocal2));
    sub_000000014141E600(pArg1);
    Object_14141CB10_1** pLocal4 = (Object_14141CB10_1**)sub_000000014141E0F0(pArg1, sub_000000014060CBE0(&nLocal1, pArg2));
    Object_14141CB10_1** pLocal5 = (Object_14141CB10_1**)sub_000000014141E030(pArg1, pLocal4, pArg2);
    Object_14141CB10_1* pLocal6 = *pLocal5;
    if (!pLocal6)
    {
        pLocal6 = (Object_14141CB10_1*)sub_000000014141EA40(&nLocal3, (void*)1);
        void* pLocal7 = sub_0000000140335550((void*)200, pLocal6);
        sub_000000014141A8C0(pLocal7, *pLocal4, g_0000000145E8096F, pArg2);
        *pLocal4 = pLocal6;
        ++pArg1->n10;
        sub_000000014141DC50(pArg1);
    }
    return &pLocal6->nC0;
}
