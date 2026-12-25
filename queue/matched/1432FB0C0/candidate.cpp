// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432FB0C0;
struct Object_1432FB0C0_1;
struct Object_1432FB0C0_2;
struct Object_1432FB0C0_3;
struct Object_1432FB0C0_3
{
    char _unk0x00[0x20];
    Object_1432FB0C0_2* p20;                // 0x20
};
struct Object_1432FB0C0_2
{
    char _unk0x00[0x34];
    unsigned int n34;                       // 0x34
};
struct Object_1432FB0C0_1
{
    char _unk0x00[0x68];
    Object_1432FB0C0_3* p68;                // 0x68
};
struct Object_1432FB0C0
{
    void* p00;                              // 0x00
    char _unk0x08[0xE28];
    unsigned char nE30;                     // 0xE30
    char _unk0xE31[0xA30F];
    unsigned char nB140;                    // 0xB140
    char _unk0xB141[0x304F];
    unsigned char nE190;                    // 0xE190
    char _unk0xE191[0x107F];
    void* pF210;                            // 0xF210
    long long nF218;                        // 0xF218
    void* pF220;                            // 0xF220
};

void sub_0000000143302470(void*, void*, void*);   // 0x0000000143302470
void sub_0000000143302AE0(void*, void*);   // 0x0000000143302AE0
void* sub_000000014331D980(void*, void*);   // 0x000000014331D980
void sub_000000014332DE40(void*, void*, void*);   // 0x000000014332DE40
void sub_000000014333E810(void*, void*);   // 0x000000014333E810
void sub_000000014333EF60(void*, void*);   // 0x000000014333EF60
void sub_00000001433412D0(void*, void*);   // 0x00000001433412D0
void sub_000000014334B340(void*, void*, void*);   // 0x000000014334B340

// 0x00000001432FB0C0
void sub_00000001432FB0C0(Object_1432FB0C0* pArg1, Object_1432FB0C0_1* pArg2)
{
    sub_000000014334B340(&pArg1->nE190, pArg1->p00, (void*)(~pArg1->nF218));
    sub_00000001433412D0(&pArg1->nE190, (void*)(~pArg1->nF218));
    void* pLocal1;
    sub_0000000143302AE0(&pArg1->nE190, *(void**)sub_000000014331D980(&pLocal1, pArg1));
    sub_0000000143302470(&pArg1->nE30, pArg2, pArg1->pF220);
    sub_000000014333E810(&pArg1->nE190, pArg1->p00);
    sub_000000014333EF60(&pArg1->nB140, pArg1->p00);
    Object_1432FB0C0_2* pLocal2 = pArg2->p68->p20;
    if (pLocal2->n34 >= 2)
        sub_000000014332DE40(&pArg1->nB140, pArg1->pF210, (void*)"RW hazard detection: unbound CS SRV");
}
