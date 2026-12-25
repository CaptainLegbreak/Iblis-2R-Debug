// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432FA9E0;
struct Object_1432FA9E0_1;
struct Object_1432FA9E0_2;
struct Object_1432FA9E0_3;
struct Object_1432FA9E0_4;
struct Object_143303F80;
struct Object_14333EA80_1;
struct Object_1432FA9E0_4
{
    char _unk0x00[0x20];
    Object_1432FA9E0_3* p20;                // 0x20
};
struct Object_1432FA9E0_3
{
    char _unk0x00[0x34];
    unsigned int n34;                       // 0x34
};
struct Object_1432FA9E0_2
{
    char _unk0x00[0x68];
    Object_1432FA9E0_4* p68;                // 0x68
};
struct Object_1432FA9E0_1
{
    char _unk0x00[0x10];
};
struct Object_1432FA9E0
{
    void* p00;                              // 0x00
    char _unk0x08[0x6C];
    unsigned int n74;                       // 0x74
    char _unk0x78[0x1C0];
    Object_1432FA9E0_1 at238[1];            // 0x238
    char _unk0x248[0x70];
    unsigned char n2B8;                     // 0x2B8
    char _unk0x2B9[0xB];
    unsigned int n2C4;                      // 0x2C4
    unsigned char n2C8;                     // 0x2C8
    char _unk0x2C9[0x247];
    unsigned char n510;                     // 0x510
    char _unk0x511[0x247];
    unsigned char n758;                     // 0x758
    char _unk0x759[0x247];
    unsigned char n9A0;                     // 0x9A0
    char _unk0x9A1[0x247];
    unsigned char nBE8;                     // 0xBE8
    char _unk0xBE9[0x48F];
    unsigned char n1078;                    // 0x1078
    char _unk0x1079[0x2027];
    unsigned char n30A0;                    // 0x30A0
    char _unk0x30A1[0x2027];
    unsigned char n50C8;                    // 0x50C8
    char _unk0x50C9[0x2027];
    unsigned char n70F0;                    // 0x70F0
    char _unk0x70F1[0x2027];
    unsigned char n9118;                    // 0x9118
    char _unk0x9119[0x404F];
    unsigned char nD168;                    // 0xD168
    char _unk0xD169[0x204F];
    void* pF1B8;                            // 0xF1B8
    void* pF1C0;                            // 0xF1C0
    void* pF1C8;                            // 0xF1C8
    long long nF1D0;                        // 0xF1D0
    void* pF1D8;                            // 0xF1D8
    void* pF1E0;                            // 0xF1E0
    void* pF1E8;                            // 0xF1E8
    void* pF1F0;                            // 0xF1F0
    void* pF1F8;                            // 0xF1F8
    void* pF200;                            // 0xF200
    void* pF208;                            // 0xF208
};

void sub_0000000143301450(void*, void*, void*);   // 0x0000000143301450
void sub_0000000143301700(void*, void*, void*);   // 0x0000000143301700
void sub_00000001433019B0(void*, void*, void*);   // 0x00000001433019B0
void sub_0000000143301C60(void*, void*, void*);   // 0x0000000143301C60
void sub_00000001433021C0(void*, void*, void*);   // 0x00000001433021C0
void sub_0000000143302720(void*, void*);   // 0x0000000143302720
void sub_0000000143303F80(Object_143303F80*, void*);   // 0x0000000143303F80
void sub_0000000143304160(void*, void*);   // 0x0000000143304160
void sub_0000000143304340(void*, void*);   // 0x0000000143304340
void sub_0000000143304520(void*, void*);   // 0x0000000143304520
void sub_0000000143304700(void*, void*);   // 0x0000000143304700
void sub_00000001433048E0(void*, void*);   // 0x00000001433048E0
void sub_0000000143304AC0(void*, void*);   // 0x0000000143304AC0
void sub_0000000143304CA0(void*, void*);   // 0x0000000143304CA0
void sub_0000000143304E80(void*, void*);   // 0x0000000143304E80
void sub_0000000143305060(void*, void*);   // 0x0000000143305060
void* sub_000000014331D590(void*, void*);   // 0x000000014331D590
void sub_000000014332DB00(void*, void*, void*);   // 0x000000014332DB00
void sub_000000014332DCA0(void*, void*, void*);   // 0x000000014332DCA0
void sub_000000014332DFE0(void*, void*, void*);   // 0x000000014332DFE0
void sub_000000014332E180(void*, void*, void*);   // 0x000000014332E180
void sub_000000014332E320(void*, void*, void*);   // 0x000000014332E320
void sub_000000014333EA80(Object_14333EA80_1*, void*);   // 0x000000014333EA80
void sub_000000014333ECF0(void*, void*);   // 0x000000014333ECF0
void sub_000000014333F1D0(void*, void*);   // 0x000000014333F1D0
void sub_000000014333F440(void*, void*);   // 0x000000014333F440
void sub_000000014333F6B0(void*, void*);   // 0x000000014333F6B0
void sub_000000014333F920(void*, void*);   // 0x000000014333F920
bool sub_0000000143340FE0(void*);   // 0x0000000143340FE0
void sub_00000001433414E0(void*, void*);   // 0x00000001433414E0
void sub_000000014334B630(void*, void*, void*);   // 0x000000014334B630

// 0x00000001432FA9E0
void sub_00000001432FA9E0(Object_1432FA9E0* pArg1, Object_1432FA9E0_2* pArg2)
{
    for (unsigned int nLocal1 = 0; nLocal1 < pArg1->n74; ++nLocal1)
    {
        Object_1432FA9E0_1* pLocal2 = &pArg1->at238[(unsigned long long)nLocal1];
        sub_0000000143304E80(&pArg1->n1078, pLocal2);
        sub_0000000143304CA0(&pArg1->n30A0, pLocal2);
        sub_00000001433048E0(&pArg1->n50C8, pLocal2);
        sub_0000000143304AC0(&pArg1->n70F0, pLocal2);
        sub_0000000143305060(&pArg1->n9118, pLocal2);
    }
    if (sub_0000000143340FE0(&pArg1->n2B8) && (pArg1->n2C4 >> 31 & 1) == 1)
    {
        sub_0000000143304520(&pArg1->n1078, &pArg1->n2B8);
        sub_0000000143304340(&pArg1->n30A0, &pArg1->n2B8);
        sub_0000000143303F80((Object_143303F80*)(&pArg1->n50C8), &pArg1->n2B8);
        sub_0000000143304160(&pArg1->n70F0, &pArg1->n2B8);
        sub_0000000143304700(&pArg1->n9118, &pArg1->n2B8);
    }
    sub_000000014334B630(&pArg1->nD168, pArg1->p00, (void*)(~pArg1->nF1D0));
    sub_00000001433414E0(&pArg1->nD168, (void*)(~pArg1->nF1D0));
    void* pLocal3;
    sub_0000000143302720(&pArg1->nD168, *(void**)sub_000000014331D590(&pLocal3, pArg1));
    sub_00000001433021C0(&pArg1->n2C8, pArg2, pArg1->pF1C0);
    sub_0000000143301C60(&pArg1->n510, pArg2, pArg1->pF1D8);
    sub_0000000143301450(&pArg1->n758, pArg2, pArg1->pF1E8);
    sub_0000000143301700(&pArg1->n9A0, pArg2, pArg1->pF1F8);
    sub_00000001433019B0(&pArg1->nBE8, pArg2, pArg1->pF208);
    sub_000000014333F920(&pArg1->nD168, pArg1->p00);
    sub_000000014333F440(&pArg1->n1078, pArg1->p00);
    sub_000000014333F1D0(&pArg1->n30A0, pArg1->p00);
    sub_000000014333EA80((Object_14333EA80_1*)(&pArg1->n50C8), pArg1->p00);
    sub_000000014333ECF0(&pArg1->n70F0, pArg1->p00);
    sub_000000014333F6B0(&pArg1->n9118, pArg1->p00);
    Object_1432FA9E0_3* pLocal4 = pArg2->p68->p20;
    if (pLocal4->n34 >= 2)
    {
        sub_000000014332E180(&pArg1->n1078, pArg1->pF1B8, (void*)"RW hazard detection: unbound VS SRV");
        sub_000000014332DFE0(&pArg1->n30A0, pArg1->pF1C8, (void*)"RW hazard detection: unbound PS SRV");
        sub_000000014332DB00(&pArg1->n50C8, pArg1->pF1E0, (void*)"RW hazard detection: unbound HS SRV");
        sub_000000014332DCA0(&pArg1->n70F0, pArg1->pF1F0, (void*)"RW hazard detection: unbound DS SRV");
        sub_000000014332E320(&pArg1->n9118, pArg1->pF200, (void*)"RW hazard detection: unbound GS SRV");
    }
}
