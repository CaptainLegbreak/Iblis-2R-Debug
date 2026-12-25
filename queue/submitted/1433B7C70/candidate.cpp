// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1433B7C70)(int, int, int, void*, void*, void*, void*);
struct Object_14101D360;
struct Object_1433B7C70;
struct Object_1433B7C70_1;
struct Object_1433B7C70_2;
struct Object_1433B7C70_2
{
    char _unk0x00[0x58];
    Fn_1433B7C70 p58;                       // 0x58
    char _unk0x60[0x50];
    void* pB0;                              // 0xB0
    int nB8;                                // 0xB8
    char _unk0xBC[0x4];
    void* pC0;                              // 0xC0
    char _unk0xC8[0x98];
    unsigned char n160;                     // 0x160
    char _unk0x161[0x77];
    void* p1D8;                             // 0x1D8
};
struct Object_1433B7C70_1
{
    void* _unk0x00[2];
};
struct Object_1433B7C70
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* sub_000000014327DCC0(void*, void*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
void sub_00000001433B7AB0(void*, int, void*);   // 0x00000001433B7AB0
void sub_00000001433B7AF0(void*, int, void*);   // 0x00000001433B7AF0
void sub_00000001433B7B30(void*, void*);   // 0x00000001433B7B30
void sub_00000001433B8780(void*);   // 0x00000001433B8780

// 0x00000001433B7C70
void sub_00000001433B7C70(Object_1433B7C70_2* pArg1, Object_1433B7C70* pArg2, unsigned char nArg3, void* pArg4, int nArg5)
{
    if (!pArg2->p00 || !pArg4)
    {
        void* pLocal1;
        Object_14101D360* pLocal2 = (Object_14101D360*)(&pLocal1);
        Object_1433B7C70_1 tLocal3;
        sub_000000014327DCC0(pArg1, &tLocal3, 2, (void*)"pmAftermath::Initialize", *(void**)sub_000000014101D360(pLocal2, 1), (void*)"Aftermath Initialization Error: You must specify an app name and directory to write crash dumps.");
        return;
    }
    sub_00000001433B8780(pArg1);
    if (nArg3 && pArg1->p1D8)
        pArg1->p58(521, 1, nArg5, (void*)sub_00000001433B7AB0, (void*)sub_00000001433B7AF0, (void*)sub_00000001433B7B30, &pArg1->n160);
    pArg1->pB0 = pArg2->p00;
    pArg1->nB8 = pArg2->n08;
    pArg1->pC0 = pArg4;
}
