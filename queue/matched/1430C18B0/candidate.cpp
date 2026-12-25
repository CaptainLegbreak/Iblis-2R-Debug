// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430C0090;
struct Object_1430C18B0;
struct Object_1430C18B0_1;
struct Object_1430C48A0_1;
struct Object_1430C18B0_1
{
    void* _unk0x00[2];
};
struct Object_1430C18B0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x19F];
    unsigned char n1A8;                     // 0x1A8
    char _unk0x1A9[0x17];
    unsigned char n1C0;                     // 0x1C0
    char _unk0x1C1[0x5F];
    long long n220;                         // 0x220
    char _unk0x228[0x8];
    unsigned char n230;                     // 0x230
};
struct Object_1430C0090
{
    char _unk0x00[0x1A0];
};

extern long long g_000000014AFC4880;   // 0x000000014AFC4880
extern char g_000000014AFC4890[];   // 0x000000014AFC4890
void sub_000000014143FF20(void*);   // 0x000000014143FF20
void sub_0000000142EC0710(void*, void*);   // 0x0000000142EC0710
void* sub_0000000142EF14D0(void*);   // 0x0000000142EF14D0
void* sub_0000000142EF2230(void*);   // 0x0000000142EF2230
void sub_00000001430C0090(Object_1430C0090*, void*);   // 0x00000001430C0090
void* sub_00000001430C3340(void*, void*, void*, void*);   // 0x00000001430C3340
void* sub_00000001430C3490(void*, void*);   // 0x00000001430C3490
void* sub_00000001430C47E0(void*);   // 0x00000001430C47E0
void sub_00000001430C4800(void*);   // 0x00000001430C4800
void* sub_00000001430C48A0(Object_1430C48A0_1*);   // 0x00000001430C48A0

// 0x00000001430C18B0
void sub_00000001430C18B0(Object_1430C18B0* pArg1, void* pArg2)
{
    Object_1430C0090* pLocal1 = (Object_1430C0090*)(&pArg1->n08);
    sub_00000001430C0090(pLocal1, pArg2);
    Object_1430C48A0_1* pLocal2 = (Object_1430C48A0_1*)(&pArg1->n1A8);
    Object_1430C0090* pLocal3 = (Object_1430C0090*)sub_00000001430C47E0(pLocal2);
    for (Object_1430C0090* pLocal4 = (Object_1430C0090*)sub_00000001430C48A0(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        Object_1430C0090* pLocal5 = pLocal3;
        sub_00000001430C0090(pLocal5, pArg2);
    }
    Object_1430C48A0_1* pLocal6 = (Object_1430C48A0_1*)(&pArg1->n1C0);
    Object_1430C0090* pLocal7 = (Object_1430C0090*)sub_00000001430C47E0(pLocal6);
    for (Object_1430C0090* pLocal8 = (Object_1430C0090*)sub_00000001430C48A0(pLocal6); pLocal7 != pLocal8; ++pLocal7)
    {
        Object_1430C0090* pLocal9 = pLocal7;
        sub_00000001430C0090(pLocal9, pArg2);
    }
    sub_0000000142EC0710(pArg2, pArg1->p00);
    sub_00000001430C4800(&pArg1->n1A8);
    sub_00000001430C4800(&pArg1->n1C0);
    if (pArg1->p00)
    {
        g_000000014AFC4880 -= pArg1->n220;
        pArg1->n220 = 0;
        void* pLocal10;
        void* pLocal11 = *(void**)sub_00000001430C3490(&pLocal10, pArg1);
        void* pLocal12 = pLocal11;
        void* pLocal13 = sub_0000000142EF2230(g_000000014AFC4890);
        void* pLocal14 = sub_0000000142EF14D0(g_000000014AFC4890);
        Object_1430C18B0_1 tLocal15;
        sub_00000001430C3340(&tLocal15, pLocal14, pLocal13, pLocal12);
    }
    pArg1->p00 = nullptr;
    sub_000000014143FF20(&pArg1->n230);
}
