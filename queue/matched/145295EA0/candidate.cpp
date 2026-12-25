// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_145295EA0)(void*, void*, void*, void*);
struct Buffer;
struct Object_143CBFE50;
struct Object_145295EA0;
struct Object_145295EA0_1;
struct Object_145295EA0_2;
struct Object_145295EA0_3;
struct Object_145295EA0_4;
struct Object_145295EA0_5;
struct Object_145295EA0_6;
struct Object_145295EA0_7;
struct Object_145295EA0_8;
struct Object_145295EA0_9;
struct Object_145A58F90;
struct Object_145295EA0_9
{
    void* _unk0x00[6];
};
struct Object_145295EA0_8
{
    void* _unk0x00[2];
};
struct Object_145295EA0_7
{
    void* _unk0x00[2];
};
struct Object_145295EA0_6
{
    void* _unk0x00[5];
};
struct Object_145295EA0_5
{
    char _unk0x00[0x28];
};
struct Object_145295EA0_4
{
    void* _unk0x00[3];
};
struct Object_145295EA0_3
{
    void* _unk0x00[3];
};
struct Object_145295EA0_2
{
    void* _unk0x00[4];
};
struct Object_145295EA0_1
{
    char _unk0x00[0x8];
    Fn_145295EA0 p08;                       // 0x08
};
struct Object_145295EA0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x10];
    Object_145295EA0_1* p20;                // 0x20
    char _unk0x28[0x30];
    unsigned char n58;                      // 0x58
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_145A58F90
{
    char _unk0x00[0x90];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_00000001403FEA90(void*, void*);   // 0x00000001403FEA90
void* sub_0000000140476050(void*, void*);   // 0x0000000140476050
void sub_0000000140886B70(void*);   // 0x0000000140886B70
void* sub_000000014088A710(void*);   // 0x000000014088A710
void* sub_0000000143C60060(int, int);   // 0x0000000143C60060
void* sub_0000000143CBF810(void*, void*, void*);   // 0x0000000143CBF810
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50
void sub_00000001452967F0(void*, void*, void*, unsigned char, void*);   // 0x00000001452967F0
void* sub_00000001452988E0(void*, void*);   // 0x00000001452988E0
void* sub_000000014529C5D0(void*, void*, void*);   // 0x000000014529C5D0
void sub_000000014529E810(void*);   // 0x000000014529E810
void* sub_0000000145A41B30(void*, int);   // 0x0000000145A41B30
void* sub_0000000145A41D80(void*, void*);   // 0x0000000145A41D80
void sub_0000000145A42340(void*);   // 0x0000000145A42340
void* sub_0000000145A424A0(void*, void*);   // 0x0000000145A424A0
void* sub_0000000145A44360(void*, void*);   // 0x0000000145A44360
void* sub_0000000145A58F10(void*);   // 0x0000000145A58F10
void* sub_0000000145A58F90(Object_145A58F90*, void*, void*);   // 0x0000000145A58F90

// 0x0000000145295EA0
void sub_0000000145295EA0(Object_145295EA0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1;
    sub_0000000143CBF810(&pLocal1, pArg1->p08, (void*)"AppAgentV1Impl::SetSelectedLocale");
    if (pArg1->n58)
    {
        void* pLocal2 = &pArg1->p20;
        Fn_145295EA0 pLocal3 = pArg1->p20->p08;
        void* pLocal4 = sub_0000000143C60060(5, 14);
        void* pLocal5 = pArg2;
        pLocal3(pLocal2, pLocal5, pLocal4, (void*)"[INTERNAL] Pending request");
        sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
        return;
    }
    if (!pArg3)
    {
        void* pLocal6 = &pArg1->p20;
        Fn_145295EA0 pLocal7 = pArg1->p20->p08;
        void* pLocal8 = sub_0000000143C60060(5, 7);
        void* pLocal9 = pArg2;
        pLocal7(pLocal6, pLocal9, pLocal8, (void*)"[INTERNAL] Invalid args");
        sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
        return;
    }
    if (!pArg4 && !pArg5)
    {
        void* pLocal10 = &pArg1->p20;
        Fn_145295EA0 pLocal11 = pArg1->p20->p08;
        void* pLocal12 = sub_0000000143C60060(5, 7);
        void* pLocal13 = pArg2;
        pLocal11(pLocal10, pLocal13, pLocal12, (void*)"[INTERNAL] Invalid args");
        sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
        return;
    }
    Buffer tLocal14;
    unsigned char nLocal15;
    sub_00000001403353E0(&tLocal14, (void const*)"/game/", (unsigned long long)sub_0000000140335370(&nLocal15));
    sub_00000001403FEA90(&tLocal14, pArg3);
    Object_145295EA0_2 tLocal16;
    sub_0000000145A41B30(&tLocal16, 0);
    if (pArg4)
    {
        Object_145295EA0_3 tLocal17;
        sub_0000000145A41D80(&tLocal17, pArg4);
        sub_0000000145A424A0(sub_0000000145A44360(&tLocal16, (void*)"selected_locale"), &tLocal17);
        sub_0000000145A42340(&tLocal17);
    }
    if (pArg5)
    {
        Object_145295EA0_4 tLocal18;
        sub_0000000145A41D80(&tLocal18, pArg5);
        sub_0000000145A424A0(sub_0000000145A44360(&tLocal16, (void*)"selected_asset_locale"), &tLocal18);
        sub_0000000145A42340(&tLocal18);
    }
    Object_145A58F90 tLocal19;
    sub_0000000145A58F10(&tLocal19);
    unsigned char nLocal20;
    void* pLocal21 = sub_0000000140335370(&nLocal20);
    Object_145295EA0_5 tLocal22;
    void* pLocal23 = sub_000000014088A710(sub_0000000145A58F90(&tLocal19, &tLocal22, &tLocal16));
    Buffer tLocal24;
    sub_00000001403353E0(&tLocal24, (void const*)pLocal23, (unsigned long long)pLocal21);
    sub_0000000140886B70(&tLocal22);
    pArg1->n58 = 1;
    Object_145295EA0_6 tLocal25;
    Object_145295EA0_6* pLocal26 = &tLocal25;
    Object_145295EA0_7 tLocal27;
    Object_145295EA0_8 tLocal28;
    tLocal28 = *(Object_145295EA0_8*)sub_000000014529C5D0(&tLocal27, pArg1, &pArg2);
    void* pLocal29 = sub_00000001452988E0(pLocal26, &tLocal28);
    Object_145295EA0_9 tLocal30;
    Object_145295EA0_9* pLocal31 = &tLocal30;
    void* pLocal32 = sub_0000000140476050(pLocal31, &tLocal24);
    sub_00000001452967F0(pArg1, &tLocal14, pLocal32, 1, pLocal29);
    FreeBuffer(tLocal24);
    sub_000000014529E810(&tLocal19);
    sub_0000000145A42340(&tLocal16);
    FreeBuffer(tLocal14);
    sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
}
