// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451339C0;
struct Object_1451339C0_1;
struct Object_1451339C0_2;
struct Object_1451339C0_3;
struct Object_145138700;
struct Object_1451339C0_3
{
    char _unk0x00[0x28];
};
struct Object_1451339C0_2
{
    void* _unk0x00[7];
};
struct Object_1451339C0_1
{
    void* _unk0x00[5];
};
struct Object_1451339C0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

extern char g_0000000149390418[];   // 0x0000000149390418
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
void* sub_00000001403BE2C0(void*);   // 0x00000001403BE2C0
void* sub_0000000140472AD0(void*);   // 0x0000000140472AD0
void* sub_0000000140C728F0(void*);   // 0x0000000140C728F0
void sub_0000000144A675B0(void*);   // 0x0000000144A675B0
void* sub_00000001451343D0(void*, void*);   // 0x00000001451343D0
void* sub_0000000145136920(void*);   // 0x0000000145136920
void* sub_0000000145136960(void*);   // 0x0000000145136960
void* sub_0000000145137620(void*, void*);   // 0x0000000145137620
void* sub_00000001451382E0(void*, void*);   // 0x00000001451382E0
void* sub_0000000145138700(Object_145138700*, void*, int, void*, void*, void*);   // 0x0000000145138700

// 0x00000001451339C0
void* sub_00000001451339C0(Object_1451339C0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_0000000149390418;
    Object_145138700* pLocal1 = (Object_145138700*)sub_0000000140335550((void*)152, &pArg1->n10);
    void* pLocal2 = sub_0000000145136920(pArg6);
    Object_1451339C0_1 tLocal3;
    Object_1451339C0_1* pLocal4 = &tLocal3;
    Object_1451339C0_2 tLocal5;
    Object_1451339C0_2* pLocal6 = &tLocal5;
    void* pLocal7 = sub_00000001451343D0(pLocal4, sub_0000000145137620(pLocal6, sub_0000000145136960(pArg5)));
    Object_1451339C0_3 tLocal8;
    sub_00000001451382E0(&tLocal8, *(void**)sub_0000000140C728F0(pArg4));
    int nLocal9 = *(int*)sub_0000000140472AD0(pArg3);
    void* pLocal10 = sub_00000001403BE2C0(pArg2);
    sub_0000000145138700(pLocal1, pLocal10, nLocal9, &tLocal8, pLocal7, pLocal2);
    sub_0000000144A675B0(&tLocal8);
    return pArg1;
}
