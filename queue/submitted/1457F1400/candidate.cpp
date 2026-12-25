// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457F1400;
struct Object_1457F1400_1;
struct Object_1457F1400_2;
struct Object_1457F1400_2
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};
struct Object_1457F1400_1
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};
struct Object_1457F1400
{
    Object_1457F1400_2* p00;                // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[1];
};

extern char g_00000001494ABD63[];   // 0x00000001494ABD63
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014579B190(void*, void*);   // 0x000000014579B190
void* sub_000000014579CD00(void*, void*);   // 0x000000014579CD00
void* sub_00000001457EE590(void*, void*, void*);   // 0x00000001457EE590
void* sub_00000001457F2E00(void*, void*, void*, void*);   // 0x00000001457F2E00
void* sub_00000001457F3610(void*, void*, void*);   // 0x00000001457F3610
void* sub_00000001457F3FB0(void*, void*);   // 0x00000001457F3FB0

// 0x00000001457F1400
void* sub_00000001457F1400(void* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_000000014579B190(&nLocal2, sub_000000014579CD00(pArg1, &nLocal1));
    Object_1457F1400 tLocal3;
    sub_00000001457F3610(pArg1, &tLocal3, pArg2);
    if (tLocal3.p08)
    {
        Object_1457F1400_1* pLocal4 = (Object_1457F1400_1*)sub_00000001457F3FB0(&nLocal2, (void*)1);
        void* pLocal5 = sub_0000000140335550((void*)96, pLocal4);
        sub_00000001457EE590(pLocal5, g_00000001494ABD63, pArg2);
        sub_00000001457F2E00(pArg1, tLocal3.p00, tLocal3.p08, pLocal4);
        return &pLocal4->n58;
    }
    else
        return &tLocal3.p00->n58;
}
