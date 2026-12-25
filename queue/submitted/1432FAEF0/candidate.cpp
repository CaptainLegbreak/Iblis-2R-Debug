// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432FAEF0;
struct Object_1432FAEF0_1;
struct Object_1432FAEF0_2;
struct Object_1432FAEF0_3;
struct Object_1432FAEF0_3
{
    char _unk0x00[0x20];
    Object_1432FAEF0_2* p20;                // 0x20
};
struct Object_1432FAEF0_2
{
    char _unk0x00[0x34];
    unsigned int n34;                       // 0x34
};
struct Object_1432FAEF0_1
{
    char _unk0x00[0x68];
    Object_1432FAEF0_3* p68;                // 0x68
};
struct Object_1432FAEF0
{
    void* p00;                              // 0x00
    char _unk0x08[0xE28];
    unsigned char nE30;                     // 0xE30
    char _unk0xE31[0x247];
    unsigned char n1078;                    // 0x1078
    char _unk0x1079[0x2027];
    unsigned char n30A0;                    // 0x30A0
    char _unk0x30A1[0x2027];
    unsigned char n50C8;                    // 0x50C8
    char _unk0x50C9[0x2027];
    unsigned char n70F0;                    // 0x70F0
    char _unk0x70F1[0x2027];
    unsigned char n9118;                    // 0x9118
    char _unk0x9119[0x2027];
    unsigned char nB140;                    // 0xB140
    char _unk0xB141[0x2027];
    unsigned char nD168;                    // 0xD168
    char _unk0xD169[0x1027];
    unsigned char nE190;                    // 0xE190
    char _unk0xE191[0x107F];
    void* pF210;                            // 0xF210
    long long nF218;                        // 0xF218
    void* pF220;                            // 0xF220
};

void sub_0000000143301F10(void*, void*, void*);   // 0x0000000143301F10
void sub_0000000143302900(void*, void*);   // 0x0000000143302900
void* sub_000000014331D740(void*, void*);   // 0x000000014331D740
void sub_000000014332DE40(void*, void*, void*);   // 0x000000014332DE40
void sub_000000014333E810(void*, void*);   // 0x000000014333E810
void sub_000000014333EF60(void*, void*);   // 0x000000014333EF60
void sub_00000001433412D0(void*, void*);   // 0x00000001433412D0
void sub_0000000143349AC0(void*, void*);   // 0x0000000143349AC0
void sub_0000000143349E40(void*, void*);   // 0x0000000143349E40
void sub_000000014334A540(void*, void*);   // 0x000000014334A540
void sub_000000014334A8C0(void*, void*);   // 0x000000014334A8C0
void sub_000000014334AC40(void*, void*);   // 0x000000014334AC40
void sub_000000014334AFC0(void*, void*);   // 0x000000014334AFC0
void sub_000000014334B340(void*, void*, void*);   // 0x000000014334B340

// 0x00000001432FAEF0
void sub_00000001432FAEF0(Object_1432FAEF0* pArg1, Object_1432FAEF0_1* pArg2)
{
    sub_000000014334AFC0(&pArg1->nD168, pArg1->p00);
    sub_000000014334A8C0(&pArg1->n1078, pArg1->p00);
    sub_000000014334A540(&pArg1->n30A0, pArg1->p00);
    sub_0000000143349AC0(&pArg1->n50C8, pArg1->p00);
    sub_0000000143349E40(&pArg1->n70F0, pArg1->p00);
    sub_000000014334AC40(&pArg1->n9118, pArg1->p00);
    sub_000000014334B340(&pArg1->nE190, pArg1->p00, (void*)(~pArg1->nF218));
    sub_00000001433412D0(&pArg1->nE190, (void*)(~pArg1->nF218));
    void* pLocal1;
    sub_0000000143302900(&pArg1->nE190, *(void**)sub_000000014331D740(&pLocal1, pArg1));
    sub_0000000143301F10(&pArg1->nE30, pArg2, pArg1->pF220);
    sub_000000014333E810(&pArg1->nE190, pArg1->p00);
    sub_000000014333EF60(&pArg1->nB140, pArg1->p00);
    Object_1432FAEF0_2* pLocal2 = pArg2->p68->p20;
    if (pLocal2->n34 >= 2)
        sub_000000014332DE40(&pArg1->nB140, pArg1->pF210, (void*)"RW hazard detection: unbound CS SRV");
}
