// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E88100;
struct Object_142E8B570;
struct Object_142F85540;
struct Object_142F85540_1;
struct Object_142F85540_2;
struct Object_142F85540_2
{
    Object_142F85540_1* p00;                // 0x00
    void** p08;                             // 0x08
    void* p10;                              // 0x10
    void** p18;                             // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
};
struct Object_142F85540_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x28F];
    unsigned char n290;                     // 0x290
};
struct Object_142F85540
{
    char _unk0x00[0x138];
    float f138;                             // 0x138
    char _unk0x13C[0x94];
};

void* sub_0000000142C95B30(void*);   // 0x0000000142C95B30
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000142CAAB00(int);   // 0x0000000142CAAB00
int sub_0000000142CAAB20(int, int);   // 0x0000000142CAAB20
void sub_0000000142E750A0(void*, void*, void*, int, void*, void*, void*, void*, void*, void*, int);   // 0x0000000142E750A0
int sub_0000000142E88100(Object_142E88100*);   // 0x0000000142E88100
bool sub_0000000142E89070(void*);   // 0x0000000142E89070
float sub_0000000142E8B570(Object_142E8B570*);   // 0x0000000142E8B570
void* sub_0000000142F9FC50(void*);   // 0x0000000142F9FC50
int sub_0000000142F9FDF0(void*);   // 0x0000000142F9FDF0

// 0x0000000142F85540
void sub_0000000142F85540(Object_142F85540_2* pArg1, int nArg2, void* pArg3, Object_142E88100* pArg4, Object_142E8B570* pArg5)
{
    Object_142F85540 tLocal1;
    sub_0000000142C95B30(&tLocal1);
    tLocal1.f138 = sub_0000000142E89070(pArg4) ? 1.0f : sub_0000000142E8B570(pArg5);
    int nLocal2 = sub_0000000142F9FDF0(&pArg1->p00->n00);
    int nLocal3 = sub_0000000142E88100(pArg4);
    if (sub_0000000142CAAB00(sub_0000000142CAAB20(nLocal3, nLocal2)))
    {
        void* pLocal4 = pArg1->p28;
        void* pLocal5 = pArg1->p20;
        void* pLocal6 = sub_0000000142F9FC50(&pArg1->p00->n00);
        void* pLocal7 = *pArg1->p18;
        void* pLocal8 = pArg1->p10;
        void* pLocal9 = *pArg1->p08;
        sub_0000000142E750A0(pLocal9, pLocal8, pLocal7, nArg2, pArg3, pArg4, &tLocal1, pLocal6, pLocal5, pLocal4, 1);
    }
    int nLocal10 = sub_0000000142F9FDF0(&pArg1->p00->n290);
    int nLocal11 = sub_0000000142E88100(pArg4);
    if (sub_0000000142CAAB00(sub_0000000142CAAB20(nLocal11, nLocal10)))
    {
        void* pLocal12 = pArg1->p30;
        void* pLocal13 = pArg1->p20;
        void* pLocal14 = sub_0000000142F9FC50(&pArg1->p00->n290);
        void* pLocal15 = *pArg1->p18;
        void* pLocal16 = pArg1->p10;
        void* pLocal17 = *pArg1->p08;
        sub_0000000142E750A0(pLocal17, pLocal16, pLocal15, nArg2, pArg3, pArg4, &tLocal1, pLocal14, pLocal13, pLocal12, 1);
    }
}
