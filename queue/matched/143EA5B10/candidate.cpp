// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143EA5B10;
struct Object_143EA5B10_1;
struct Object_143EA5B10_2;
struct Object_143EA5B10_3;
struct Object_143EA5B10_4;
struct Object_143EA5B10_5;
struct sub_000000014033A950_Object;
struct Object_143EA5B10_5
{
    char _unk0x00[0xB8];
    void* pB8;                              // 0xB8
};
struct Object_143EA5B10_4
{
    char _unk0x00[0xB8];
    unsigned char nB8;                      // 0xB8
};
struct Object_143EA5B10_3
{
    char _unk0x00[0xB8];
    unsigned char nB8;                      // 0xB8
};
struct Object_143EA5B10_2
{
    void* _unk0x00[4];
};
struct Object_143EA5B10_1
{
    void* _unk0x00[3];
};
struct Object_143EA5B10
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x1F];
    unsigned char n30;                      // 0x30
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_0000000143E9CBE0(void*, void*, void*);   // 0x0000000143E9CBE0
void* sub_0000000143E9FA50(void*, void*);   // 0x0000000143E9FA50
bool sub_0000000143E9FE20(void*, void*);   // 0x0000000143E9FE20
void* sub_0000000143EA0070(void*, void*);   // 0x0000000143EA0070
void* sub_0000000143EA0320(void*);   // 0x0000000143EA0320
void* sub_0000000143EA0380(void*);   // 0x0000000143EA0380
void* sub_0000000143EA3B40(void*, void*);   // 0x0000000143EA3B40
void* sub_0000000143EA4590(void*, void*);   // 0x0000000143EA4590
void* sub_0000000143EA5560(void*, void*, void*);   // 0x0000000143EA5560
void* sub_0000000143EA60C0(void*);   // 0x0000000143EA60C0
void sub_0000000143EA6E90(void*, void*, void*, void*);   // 0x0000000143EA6E90

// 0x0000000143EA5B10
void sub_0000000143EA5B10(Object_143EA5B10* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, &pArg1->n08);
    void* pLocal2 = &pArg1->n10;
    Object_143EA5B10_1 tLocal3;
    sub_0000000143EA5560(pLocal2, &tLocal3, pArg2);
    void* pLocal4 = &pArg1->n10;
    Object_143EA5B10_2 tLocal5;
    if (sub_0000000143E9FE20(&tLocal3, sub_0000000143EA4590(pLocal4, &tLocal5)))
    {
        sub_0000000143E9FA50(&((Object_143EA5B10_3*)sub_0000000143EA0380(&((Object_143EA5B10_4*)sub_0000000143EA0320(&tLocal3))->nB8))->nB8, pArg3);
        void* pLocal6 = &pArg1->n30;
        void* pLocal7 = ((Object_143EA5B10_5*)sub_0000000143EA0320(&tLocal3))->pB8;
        void* pLocal8 = pLocal7;
        void* pLocal9 = &pArg1->n30;
        void* pLocal10;
        void* pLocal11 = *(void**)sub_0000000143EA3B40(pLocal9, &pLocal10);
        void* pLocal12 = pLocal11;
        sub_0000000143EA6E90(pLocal6, pLocal12, &pArg1->n30, pLocal8);
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
        return;
    }
    void* pLocal13 = &pArg1->n30;
    sub_0000000143E9CBE0(pLocal13, pArg2, pArg3);
    void* pLocal14 = &pArg1->n30;
    void* pLocal15;
    void* pLocal16 = *(void**)sub_0000000143EA3B40(pLocal14, &pLocal15);
    void* pLocal17 = &pArg1->n10;
    *(void**)sub_0000000143EA0070(pLocal17, pArg2) = pLocal16;
    sub_0000000143EA60C0(pArg1);
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
}
