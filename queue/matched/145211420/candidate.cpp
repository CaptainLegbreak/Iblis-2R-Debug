// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145211420;
struct Object_145211420
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    int n30;                                // 0x30
    int n34;                                // 0x34
    unsigned char n38;                      // 0x38
};

extern char g_00000001493A9660[];   // 0x00000001493A9660
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
bool sub_0000000143DD0810(void*, void*);   // 0x0000000143DD0810
void* sub_0000000143DD0860(void*);   // 0x0000000143DD0860
void* sub_0000000143DD0880(void*);   // 0x0000000143DD0880
void* sub_0000000143DD0940(void*, void*);   // 0x0000000143DD0940
void* sub_0000000143DD0990(void*, void*);   // 0x0000000143DD0990
void* sub_00000001451B4E40(void*);   // 0x00000001451B4E40
void* sub_0000000145211C00(void*);   // 0x0000000145211C00
bool sub_0000000145212AA0(void*, void*);   // 0x0000000145212AA0
void* sub_0000000145212D40(void*, void*);   // 0x0000000145212D40
void* sub_0000000145212EB0(void*);   // 0x0000000145212EB0
void* sub_0000000145212FA0(void*);   // 0x0000000145212FA0
int sub_00000001452188C0(void*);   // 0x00000001452188C0
void* sub_00000001452188E0(void*);   // 0x00000001452188E0
int sub_0000000145218940(void*);   // 0x0000000145218940
void* sub_0000000145218CB0(void*, void*);   // 0x0000000145218CB0
void sub_0000000145219050(void*);   // 0x0000000145219050
void* sub_00000001452196D0(void*, void*);   // 0x00000001452196D0
void* sub_000000014521A5D0(void*);   // 0x000000014521A5D0
void* sub_000000014521AA10(void*);   // 0x000000014521AA10
void* sub_000000014521AA30(void*);   // 0x000000014521AA30
void* sub_000000014521AA50(void*);   // 0x000000014521AA50

// 0x0000000145211420
void* sub_0000000145211420(Object_145211420* pArg1, void* pArg2)
{
    sub_0000000145211C00(pArg1);
    pArg1->p00 = g_00000001493A9660;
    void* pLocal1 = &pArg1->n08;
    D2Value1414FAA90Strc(pLocal1, sub_00000001452188E0(pArg2));
    pArg1->n30 = sub_00000001452188C0(pArg2);
    pArg1->n34 = sub_0000000145218940(pArg2);
    sub_00000001451B4E40(&pArg1->n38);
    sub_0000000145219050(&pArg1->n38);
    void* pLocal2 = sub_000000014521AA10(pArg2);
    void* pLocal3;
    sub_0000000143DD0940(pLocal2, &pLocal3);
    void* pLocal4;
    sub_0000000143DD0990(pLocal2, &pLocal4);
    for (; sub_0000000143DD0810(&pLocal3, &pLocal4); sub_0000000143DD0880(&pLocal3))
    {
        void* pLocal5 = sub_0000000143DD0860(&pLocal3);
        void* pLocal6 = &pArg1->n38;
        *(void**)sub_0000000145212D40(pLocal6, pLocal5) = nullptr;
    }
    void* pLocal7 = sub_000000014521AA50(pArg2);
    void* pLocal8;
    sub_0000000145218CB0(pLocal7, &pLocal8);
    void* pLocal9;
    sub_00000001452196D0(pLocal7, &pLocal9);
    for (; sub_0000000145212AA0(&pLocal8, &pLocal9); sub_0000000145212FA0(&pLocal8))
    {
        void* pLocal10 = sub_0000000145212EB0(&pLocal8);
        void* pLocal11 = sub_000000014521A5D0(pLocal10);
        void* pLocal12 = &pArg1->n38;
        *(void**)sub_0000000145212D40(pLocal12, sub_000000014521AA30(pLocal10)) = pLocal11;
    }
    return pArg1;
}
