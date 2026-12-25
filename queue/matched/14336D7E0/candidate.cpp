// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14336D7E0;
struct Object_14336D7E0_1;
struct Object_14336D7E0_2;
struct Object_14337FCE0;
struct Object_143381B30;
struct Object_14339E460;
struct Object_14336D7E0_2
{
    char _unk0x00[0x78];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x7];
    void* p80;                              // 0x80
    char _unk0x88[0x20];
    void* pA8;                              // 0xA8
    char _unk0xB0[0x20];
    void* pD0;                              // 0xD0
    void* pD8;                              // 0xD8
    char _unk0xE0[0x68];
    unsigned char n148;                     // 0x148
};
struct Object_14336D7E0_1
{
    void* _unk0x00[2];
};
struct Object_14336D7E0
{
    void* _unk0x00[4];
};

void* sub_0000000143376A80(void*, void*);   // 0x0000000143376A80
void* sub_0000000143377FF0(void*, void*, void*);   // 0x0000000143377FF0
void* sub_000000014337DC80(void*, void*);   // 0x000000014337DC80
void sub_000000014337EA20(void*);   // 0x000000014337EA20
void sub_000000014337FCE0(Object_14337FCE0**);   // 0x000000014337FCE0
void sub_0000000143381B30(Object_143381B30*);   // 0x0000000143381B30
void* sub_00000001433911B0(void*);   // 0x00000001433911B0
void sub_00000001433917C0(void*);   // 0x00000001433917C0
int sub_0000000143398D80(void*, void*, void*, void*);   // 0x0000000143398D80
int sub_000000014339D3E0(void*, void*);   // 0x000000014339D3E0
int sub_000000014339D740(void*, void*, void*);   // 0x000000014339D740
void sub_000000014339E460(Object_14339E460*);   // 0x000000014339E460
void sub_00000001433A1E90(void*, void*);   // 0x00000001433A1E90
int sub_00000001433ACEF0(void*, void*, void*);   // 0x00000001433ACEF0

// 0x000000014336D7E0
int sub_000000014336D7E0(Object_14336D7E0_2* pArg1, void* pArg2, void* pArg3, Object_143381B30* pArg4)
{
    Object_14336D7E0 tLocal1;
    Object_14336D7E0_1 tLocal2;
    sub_0000000143376A80(&tLocal1, sub_0000000143377FF0(&tLocal2, pArg1, &pArg3));
    int nLocal3 = 0;
    void* pLocal4 = nullptr;
    nLocal3 = sub_000000014339D740(pArg1, pArg2, &pLocal4);
    if (nLocal3 >= 0)
    {
        void* pLocal5;
        sub_000000014337DC80(&pLocal5, &pArg1->n148);
        sub_00000001433917C0(&tLocal1);
        nLocal3 = sub_0000000143398D80(pArg1, pArg3, pArg1->p80, pArg1->pA8);
        if (pArg1->pD0 || pArg1->pD8)
        {
            void* pLocal6 = sub_00000001433911B0(pArg1);
            sub_00000001433A1E90(pArg1, pLocal6);
        }
        if (nLocal3 >= 0)
        {
            nLocal3 = sub_000000014339D3E0(&pArg1->n78, pArg2);
            if (!pArg1->pD0)
                sub_000000014339E460((Object_14339E460*)(&pArg1->n78));
        }
        sub_0000000143381B30(pArg4);
        if (nLocal3 >= 0)
            nLocal3 = sub_00000001433ACEF0(pArg1, pArg2, pLocal4);
        sub_000000014337FCE0((Object_14337FCE0**)(&pLocal5));
    }
    int nLocal7 = nLocal3;
    sub_000000014337EA20(&tLocal1);
    return nLocal7;
}
