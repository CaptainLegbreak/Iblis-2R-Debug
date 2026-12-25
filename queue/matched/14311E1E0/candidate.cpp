// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14311E1E0;
struct Object_14311E1E0_1;
struct Object_14311E1E0_2;
struct Object_14311E1E0_2
{
    void* _unk0x00[2];
};
struct Object_14311E1E0_1
{
    char _unk0x00[0xA0];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0xF];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0xEB7];
    void* pF68;                             // 0xF68
    void* pF70;                             // 0xF70
};
struct Object_14311E1E0
{
    char _unk0x00[0x348];
    unsigned char n348;                     // 0x348
};

void* sub_0000000142B6DCD0(void*, void*);   // 0x0000000142B6DCD0
void sub_0000000142B6E840(void*);   // 0x0000000142B6E840
void sub_0000000142B6E9B0(void*);   // 0x0000000142B6E9B0
void* sub_0000000142B6ECA0(void*, void*);   // 0x0000000142B6ECA0
void* sub_0000000142C86E80(void*, void*);   // 0x0000000142C86E80
void* sub_0000000142CA1610(void*, void*);   // 0x0000000142CA1610
void sub_0000000142EC03D0(void*, void*);   // 0x0000000142EC03D0
void sub_000000014311F3E0(void*, void*);   // 0x000000014311F3E0

// 0x000000014311E1E0
void sub_000000014311E1E0(Object_14311E1E0_1* pArg1, Object_14311E1E0* pArg2)
{
    void* pLocal1 = &pArg2->n348;
    sub_0000000142EC03D0(pLocal1, pArg1->pF68);
    sub_0000000142EC03D0(pLocal1, pArg1->pF70);
    sub_000000014311F3E0(pArg1, pArg2);
    Object_14311E1E0_2 tLocal2;
    sub_0000000142B6DCD0(&tLocal2, nullptr);
    sub_0000000142B6ECA0(&pArg1->nA0, &tLocal2);
    sub_0000000142B6E9B0(&tLocal2);
    void* pLocal3;
    sub_0000000142C86E80(&pLocal3, nullptr);
    sub_0000000142CA1610(&pArg1->nB0, &pLocal3);
    sub_0000000142B6E840(&pLocal3);
}
