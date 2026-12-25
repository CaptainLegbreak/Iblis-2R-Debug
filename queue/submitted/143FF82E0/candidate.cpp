// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Owner_00000001413418C0;
struct UISystem;
struct Owner_00000001413418C0
{
    char _unk0x00[0xC0];
    float fC0;                              // 0xC0
    char _unk0xC4[0x8];
    unsigned char nCC;                      // 0xCC
    char _unk0xCD[0x3];
    float fD0;                              // 0xD0
    char _unk0xD4[0x4];
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0x87];
    unsigned char n160;                     // 0x160
    char _unk0x161[0x11F];
    void* p280;                             // 0x280
    unsigned char n288;                     // 0x288
    char _unk0x289[0x3];
    float f28C;                             // 0x28C
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
};

void* sub_000000014037A6E0(void*, void*);   // 0x000000014037A6E0
void* sub_0000000140381DA0(void*, void*);   // 0x0000000140381DA0
void* sub_000000014060B0C0(void*, void*);   // 0x000000014060B0C0
void* sub_0000000140699710(void*);   // 0x0000000140699710
float sub_000000014073C1A0(long long);   // 0x000000014073C1A0
void Update(Owner_00000001413418C0*);   // 0x00000001415B02A0
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00
void* sub_0000000143F77BA0(void*);   // 0x0000000143F77BA0
float sub_0000000143FF8700(void*);   // 0x0000000143FF8700
void sub_0000000143FF8D00(void*);   // 0x0000000143FF8D00
void sub_0000000143FF8E00(void*, float, void*);   // 0x0000000143FF8E00

// 0x0000000143FF82E0
void sub_0000000143FF82E0(Owner_00000001413418C0* pArg1)
{
    sub_0000000143FF8D00(pArg1);
    void* pLocal1 = (void*)TIME_GetNanoseconds();
    void* pLocal2 = sub_0000000143F77BA0((void*)500);
    void* pLocal3 = sub_000000014037A6E0(pLocal1, pArg1->p280);
    float fLocal4 = sub_000000014073C1A0(*(long long*)sub_0000000140381DA0(&pLocal3, &pLocal2));
    if (pArg1->n288)
    {
        float fLocal5 = pArg1->f28C + pArg1->f28C * pArg1->fD0 * fLocal4;
        pArg1->f28C = *(float*)sub_000000014060B0C0(&pArg1->nCC, &fLocal5);
    }
    sub_0000000143FF8E00(pArg1, pArg1->fC0 + pArg1->f28C * fLocal4, pLocal1);
    if (sub_0000000143FF8700(pArg1) >= 1.0f && (sub_0000000140699710(&pArg1->nD8) ? true : false) && (sub_0000000140699710(&pArg1->n160) ? true : false))
        ((UISystem*)(&pArg1->nD8))->Broadcast();
    Update(pArg1);
}
