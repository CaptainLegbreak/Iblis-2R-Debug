// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430BE960;
struct Object_143105FF0;
struct Object_143105FF0_1;
struct Object_143105FF0_2;
struct Object_143105FF0_3;
struct Object_143105FF0_4;
struct Object_143105FF0_4
{
    char _unk0x00[0x18];
};
struct Object_143105FF0_3
{
    char _unk0x00[0x10];
};
struct Object_143105FF0_2
{
    char _unk0x00[0x10];
};
struct Object_143105FF0_1
{
    char _unk0x00[0x1F0];
};
struct Object_143105FF0
{
    char _unk0x00[0x8];
    Object_143105FF0_4* p08;                // 0x08
    char _unk0x10[0x28];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x4F];
    Object_1430BE960* p88;                  // 0x88
};
struct Object_1430BE960
{
    void* p00;                              // 0x00
};

float sub_000000014101D2E0(void*);   // 0x000000014101D2E0
void* sub_0000000141023EC0(void*, void*, void*);   // 0x0000000141023EC0
void* sub_0000000141025160(void*, void*);   // 0x0000000141025160
void* sub_0000000142B75FF0(void*);   // 0x0000000142B75FF0
void sub_0000000142E773A0(void*, void*, void*, void*);   // 0x0000000142E773A0
void sub_0000000142EF5C00(void*, void*, unsigned char, unsigned char, int);   // 0x0000000142EF5C00
void sub_0000000142EF6690(void*, int, void*);   // 0x0000000142EF6690
void* sub_00000001430BE960(Object_1430BE960*, int);   // 0x00000001430BE960

// 0x0000000143105FF0
void sub_0000000143105FF0(Object_143105FF0* pArg1, void** pArg2, int nArg3, int nArg4, void* pArg5)
{
    void* pLocal1 = *pArg2;
    sub_0000000142EF5C00(pLocal1, pArg1->p88->p00, 1, 9, nArg4);
    Object_143105FF0_1 tLocal2;
    sub_000000014101D2E0(&tLocal2);
    Object_1430BE960* pLocal3 = pArg1->p88;
    Object_143105FF0_2 tLocal4;
    void* pLocal5 = sub_0000000141023EC0(&tLocal2, &tLocal4, *(void**)sub_00000001430BE960(pLocal3, nArg4));
    Object_143105FF0_3 tLocal6;
    sub_0000000141025160(pLocal5, &tLocal6);
    void* pLocal7 = *pArg2;
    sub_0000000142EF6690(pLocal7, 10, pArg5);
    Object_143105FF0_4* pLocal8 = &pArg1->p08[nArg4];
    void* pLocal9 = sub_0000000142B75FF0(&pArg1->n38);
    void* pLocal10 = *pArg2;
    sub_0000000142E773A0(pLocal10, &tLocal2, pLocal9, pLocal8);
    void* pLocal11 = *pArg2;
    sub_0000000142EF5C00(pLocal11, pArg1->p88->p00, 9, 1, nArg4);
}
