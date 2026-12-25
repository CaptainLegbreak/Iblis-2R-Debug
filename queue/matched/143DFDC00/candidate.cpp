// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct D2ClientGlobalsStrc;
struct Object_143DCE2C0_1;
struct Object_143DFDC00;
struct Object_143DFDC00_1;
struct Object_143DFDC00_2;
struct Object_143DFDC00_3;
struct Object_143DFDC00_4;
struct Object_143DFDC00_5;
struct Object_143DFDC00_6;
struct Object_143DFDC00_7;
struct sub_0000000143CA1600_Record;
struct Object_143DFDC00_7
{
    void* _unk0x00[2];
};
struct Object_143DFDC00_6
{
    void* _unk0x00[3];
};
struct Object_143DFDC00_5
{
    void* _unk0x00[2];
};
struct Object_143DFDC00_4
{
    char _unk0x00[0x48];
};
struct Object_143DFDC00_3
{
    char _unk0x00[0x80];
};
struct Object_143DFDC00_2
{
    void* _unk0x00[3];
};
struct Object_143DFDC00_1
{
    char _unk0x00[0x40];
    void* p40;                              // 0x40
    int n48;                                // 0x48
    char _unk0x4C[0x5E];
    unsigned char nAA;                      // 0xAA
    char _unk0xAB[0x1];
    int nAC;                                // 0xAC
    int nB0;                                // 0xB0
    int nB4;                                // 0xB4
    int nB8;                                // 0xB8
    int nBC;                                // 0xBC
};
struct Object_143DFDC00
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    int n18;                                // 0x18
    char _unk0x1C[0x34];
    unsigned char n50;                      // 0x50
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct D2ClientGlobalsStrc
{
    char _unk0x00[0xB2A];
    unsigned char nB2A;                     // 0xB2A
};
struct sub_0000000143CA1600_Record
{
    char _unk0x00[0x50FD98];
    void* p50FD98;                          // 0x50FD98
    char _unk0x50FDA0[0x70];
    unsigned char n50FE10;                  // 0x50FE10
};

D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* sub_000000014055BEA0(void*);   // 0x000000014055BEA0
void sub_000000014055D760(void*);   // 0x000000014055D760
void* sub_00000001405D4C70(void*, void*, void*);   // 0x00000001405D4C70
void sub_00000001405D99E0(void*);   // 0x00000001405D99E0
void* sub_00000001405D9D00(void*, void*);   // 0x00000001405D9D00
bool sub_00000001405DA5E0(void*);   // 0x00000001405DA5E0
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
void* sub_0000000143DCE2C0(Object_143DCE2C0_1*, void*);   // 0x0000000143DCE2C0
void sub_0000000143DCE810(void*, void*);   // 0x0000000143DCE810
void sub_0000000143DCF6D0(void*);   // 0x0000000143DCF6D0
void* sub_0000000143DEB350(void*);   // 0x0000000143DEB350
void* sub_0000000143DF6FC0(void*, void*);   // 0x0000000143DF6FC0
void* sub_0000000143DF7CC0(void*);   // 0x0000000143DF7CC0
void* sub_0000000143DF7DD0(void*);   // 0x0000000143DF7DD0
void sub_0000000143DFEA00(void*, void*, void*);   // 0x0000000143DFEA00
void* sub_0000000143DFECA0(void*, void*, void*);   // 0x0000000143DFECA0
void sub_0000000143DFEF50(void*);   // 0x0000000143DFEF50
void* sub_0000000143DFFA80(void*);   // 0x0000000143DFFA80
void sub_0000000143DFFB50(void*, int);   // 0x0000000143DFFB50
void sub_0000000143DFFB90(void*, void*);   // 0x0000000143DFFB90
void sub_0000000143DFFBD0(void*, int);   // 0x0000000143DFFBD0
void sub_0000000143DFFC10(void*, int);   // 0x0000000143DFFC10
void sub_0000000143DFFC50(void*, int);   // 0x0000000143DFFC50
void sub_0000000143DFFC90(void*, int);   // 0x0000000143DFFC90
void sub_0000000143DFFF10(void*, int);   // 0x0000000143DFFF10
void sub_0000000143DFFF50(void*, int);   // 0x0000000143DFFF50
void* sub_0000000143DFFF90(void*, void*);   // 0x0000000143DFFF90
void* sub_000000014540AA00(void*);   // 0x000000014540AA00
void sub_000000014540AA60(void*);   // 0x000000014540AA60

// 0x0000000143DFDC00
void sub_0000000143DFDC00(Object_143DFDC00* pArg1, void* pArg2, void* pArg3)
{
    if (pArg1->n18 == 1)
    {
        Object_143DFDC00_1* pLocal1 = (Object_143DFDC00_1*)sub_0000000143DEB350(&pArg1->n08);
        unsigned char nLocal2;
        void* pLocal3 = sub_0000000140335370(&nLocal2);
        void* pLocal4 = &GetGlobalInitParams()->nB2A;
        Buffer tLocal5;
        sub_00000001403353E0(&tLocal5, (void const*)pLocal4, (unsigned long long)pLocal3);
        if (sub_00000001403975D0(&tLocal5))
        {
            Object_143DCE2C0_1* pLocal6 = (Object_143DCE2C0_1*)(&sub_0000000143CA1600()->n50FE10);
            Buffer tLocal7;
            String_000000014005D040(&tLocal5, sub_0000000143DCE2C0(pLocal6, &tLocal7));
            FreeBuffer(tLocal7);
        }
        void* pLocal8 = &sub_0000000143CA1600()->n50FE10;
        Object_143DFDC00_2 tLocal9;
        sub_0000000143DCE810(pLocal8, &tLocal9);
        Object_143DFDC00_3 tLocal10;
        sub_000000014540AA00(&tLocal10);
        sub_0000000143DFFB90(&tLocal10, pLocal1->p40);
        sub_0000000143DFFB50(&tLocal10, pLocal1->n48);
        sub_0000000143DFFBD0(&tLocal10, pLocal1->nAA);
        sub_0000000143DFFF50(&tLocal10, pLocal1->nAC);
        sub_0000000143DFFF90(&tLocal10, &tLocal5);
        sub_0000000143DFFC50(&tLocal10, pLocal1->nB0);
        sub_0000000143DFFF10(&tLocal10, pLocal1->nB4);
        sub_0000000143DFFC10(&tLocal10, pLocal1->nB8);
        sub_0000000143DFFC90(&tLocal10, pLocal1->nBC);
        Object_143DFDC00_2* pLocal11 = &tLocal9;
        Object_143DFDC00_4* pLocal12 = (Object_143DFDC00_4*)sub_0000000143DF7CC0(pLocal11);
        for (Object_143DFDC00_4* pLocal13 = (Object_143DFDC00_4*)sub_0000000143DF7DD0(pLocal11); pLocal12 != pLocal13; ++pLocal12)
        {
            Object_143DFDC00_4* pLocal14 = pLocal12;
            void* pLocal15 = sub_0000000143DFFA80(&tLocal10);
            sub_0000000143DF6FC0(pLocal15, pLocal14);
        }
        if (!sub_00000001405DA5E0(&pArg1->n50))
        {
            Object_143DFDC00_5 tLocal16;
            sub_00000001405D9D00(&pArg1->n50, sub_000000014055BEA0(&tLocal16));
            sub_000000014055D760(&tLocal16);
        }
        void* pLocal17 = sub_0000000143CA1600()->p50FD98;
        Object_143DFDC00_6 tLocal18;
        Object_143DFDC00_7 tLocal19;
        void* pLocal20 = sub_0000000143DFECA0(&tLocal18, sub_00000001405D4C70(&tLocal19, &pArg1->n50, nullptr), pArg1);
        sub_0000000143DFEA00(pLocal17, &tLocal10, pLocal20);
        sub_0000000143DFEF50(&tLocal18);
        sub_00000001405D99E0(&tLocal19);
        pArg1->n18 = 2;
        sub_000000014540AA60(&tLocal10);
        sub_0000000143DCF6D0(&tLocal9);
        FreeBuffer(tLocal5);
    }
}
