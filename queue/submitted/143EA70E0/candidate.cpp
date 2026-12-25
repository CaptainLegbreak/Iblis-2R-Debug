// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143EA70E0;
struct Object_143EA70E0_1;
struct Object_143EA70E0_2;
struct Object_143EA70E0_3;
struct Object_143EA70E0_4;
struct Object_143EA70E0_5;
struct sub_000000014033A950_Object;
struct Object_143EA70E0_5
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};
struct Object_143EA70E0_4
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};
struct Object_143EA70E0_3
{
    char _unk0x00[0x38];
    void* p38;                              // 0x38
};
struct Object_143EA70E0_2
{
    void* _unk0x00[4];
};
struct Object_143EA70E0_1
{
    void* _unk0x00[3];
};
struct Object_143EA70E0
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
void* sub_0000000143E9F990(void*, void*);   // 0x0000000143E9F990
bool sub_0000000143E9FD30(void*, void*);   // 0x0000000143E9FD30
void* sub_0000000143EA02F0(void*);   // 0x0000000143EA02F0
void* sub_0000000143EA0350(void*);   // 0x0000000143EA0350
void* sub_0000000143EA3B00(void*, void*);   // 0x0000000143EA3B00
void* sub_0000000143EA4520(void*, void*);   // 0x0000000143EA4520
void* sub_0000000143EA5400(void*, void*, void*);   // 0x0000000143EA5400
void sub_0000000143EA6D80(void*, void*, void*, void*);   // 0x0000000143EA6D80

// 0x0000000143EA70E0
bool sub_0000000143EA70E0(Object_143EA70E0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, &pArg1->n08);
    void* pLocal2 = &pArg1->n10;
    Object_143EA70E0_1 tLocal3;
    sub_0000000143EA5400(pLocal2, &tLocal3, pArg2);
    void* pLocal4 = &pArg1->n10;
    Object_143EA70E0_2 tLocal5;
    if (sub_0000000143E9FD30(&tLocal3, sub_0000000143EA4520(pLocal4, &tLocal5)))
    {
        bool bLocal6 = false;
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
        return bLocal6;
    }
    void* pLocal7 = &pArg1->n30;
    void* pLocal8 = ((Object_143EA70E0_3*)sub_0000000143EA02F0(&tLocal3))->p38;
    void* pLocal9 = pLocal8;
    void* pLocal10 = &pArg1->n30;
    void* pLocal11;
    void* pLocal12 = *(void**)sub_0000000143EA3B00(pLocal10, &pLocal11);
    void* pLocal13 = pLocal12;
    sub_0000000143EA6D80(pLocal7, pLocal13, &pArg1->n30, pLocal9);
    sub_0000000143E9F990(pArg3, &((Object_143EA70E0_4*)sub_0000000143EA0350(&((Object_143EA70E0_5*)sub_0000000143EA02F0(&tLocal3))->n38))->n38);
    bool bLocal14 = true;
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
    return bLocal14;
}
