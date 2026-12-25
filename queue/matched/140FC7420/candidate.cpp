// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FC7420;
struct Object_140FC7420_1;
struct Object_140FC7420_2;
struct Object_140FC7420_3;
struct Object_140FC7420_4;
struct Object_140FC7420_4
{
    void* _unk0x00[5];
};
struct Object_140FC7420_3
{
    void* _unk0x00[2];
};
struct Object_140FC7420_2
{
    void* _unk0x00[3];
};
struct Object_140FC7420_1
{
    void* _unk0x00[3];
};
struct Object_140FC7420
{
    char _unk0x00[0x20038];
    int n20038;                             // 0x20038
    char _unk0x2003C[0x4];
    unsigned char n20040;                   // 0x20040
    char _unk0x20041[0x20357];
    int n40398;                             // 0x40398
    char _unk0x4039C[0x4];
    unsigned char n403A0;                   // 0x403A0
};

extern char g_0000000145BDCC78[];   // 0x0000000145BDCC78
void* sub_0000000140CFDD50(void*, void*);   // 0x0000000140CFDD50
void sub_0000000140FC85B0(void*, int);   // 0x0000000140FC85B0
void* sub_0000000140FE2DE0(void*, void*, void*, void*, void*);   // 0x0000000140FE2DE0
void* sub_0000000140FE35F0(void*, void*, void*);   // 0x0000000140FE35F0
bool sub_0000000140FE9920(void*, void*);   // 0x0000000140FE9920
void* sub_0000000140FE9BC0(void*, void*);   // 0x0000000140FE9BC0
void* sub_0000000140FF7170(void*, void*);   // 0x0000000140FF7170
void* sub_0000000140FF9E70(void*, void*, void*);   // 0x0000000140FF9E70

// 0x0000000140FC7420
void sub_0000000140FC7420(Object_140FC7420* pArg1, void* pArg2)
{
    if (pArg1->n20038 != 2)
        return;
    if (!pArg2)
        return;
    void* pLocal1 = &pArg1->n20040;
    Object_140FC7420_1 tLocal2;
    sub_0000000140FF9E70(pLocal1, &tLocal2, &pArg2);
    void* pLocal3 = &pArg1->n20040;
    Object_140FC7420_2 tLocal4;
    if (sub_0000000140FE9920(&tLocal2, sub_0000000140FF7170(pLocal3, &tLocal4)))
        return;
    int nLocal5 = pArg1->n40398 + 1;
    pArg1->n40398 = nLocal5;
    int nLocal6 = nLocal5;
    void* pLocal7 = pArg2;
    void* pLocal8 = &pArg1->n403A0;
    *(void**)sub_0000000140FE9BC0(pLocal8, &nLocal6) = pLocal7;
    void* pLocal9 = &pArg1->n20040;
    Object_140FC7420_3 tLocal10;
    void* pLocal11 = sub_0000000140FE35F0(&tLocal10, pArg1, &nLocal6);
    void* pLocal12;
    void* pLocal13 = sub_0000000140CFDD50(&pLocal12, &pArg2);
    Object_140FC7420_4 tLocal14;
    sub_0000000140FE2DE0(pLocal9, &tLocal14, g_0000000145BDCC78, pLocal13, pLocal11);
    sub_0000000140FC85B0(pArg1, nLocal6);
}
