// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430B1070;
struct Object_1430B1070_1;
struct Object_1430B1070_2;
struct Object_1430B1070_2
{
    void* _unk0x00[2];
};
struct Object_1430B1070_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
};
struct Object_1430B1070
{
    char _unk0x00[0x10];
};

void* sub_00000001403EB6B0(void*);   // 0x00000001403EB6B0
void* sub_00000001403EB6D0(void*);   // 0x00000001403EB6D0
void* sub_0000000142F13A70(void*);   // 0x0000000142F13A70
void* sub_0000000142F14200(void*);   // 0x0000000142F14200
void* sub_00000001430AF4B0(void*, void*, void*);   // 0x00000001430AF4B0
void* sub_00000001430AF550(void*, unsigned char, void*, unsigned char);   // 0x00000001430AF550
void* sub_00000001430B0C90(void*, void*);   // 0x00000001430B0C90
void* sub_00000001430B1330(void*, void*, void*);   // 0x00000001430B1330
void* sub_00000001430B1450(void*, void*);   // 0x00000001430B1450
void* sub_00000001430B18F0(void*);   // 0x00000001430B18F0
void* sub_00000001430B19C0(void*);   // 0x00000001430B19C0
bool sub_00000001430B2CB0(void*, void*, void*);   // 0x00000001430B2CB0
void* sub_00000001430B32B0(void*);   // 0x00000001430B32B0

// 0x00000001430B1070
void* sub_00000001430B1070(Object_1430B1070_1* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    Object_1430B1070* pLocal1 = (Object_1430B1070*)sub_0000000142F13A70(&pArg1->n00);
    Object_1430B1070* pLocal2 = (Object_1430B1070*)sub_0000000142F14200(&pArg1->n00);
    unsigned char nLocal3 = *(unsigned char*)sub_00000001403EB6D0(pArg5);
    unsigned char nLocal4 = nLocal3;
    void* pLocal5 = *(void**)sub_00000001430B18F0(pArg4);
    void* pLocal6 = pLocal5;
    unsigned char nLocal7 = *(unsigned char*)sub_00000001403EB6B0(pArg3);
    unsigned char nLocal8 = nLocal7;
    Object_1430B1070_2 tLocal9;
    sub_00000001430AF550(&tLocal9, nLocal8, pLocal6, nLocal4);
    Object_1430B1070* pLocal10 = (Object_1430B1070*)sub_00000001430B0C90(pArg1, sub_00000001430B32B0(&tLocal9));
    long long nLocal11 = pLocal10 - pLocal1;
    if (pLocal10 == pLocal2)
    {
        Object_1430B1070_1* pLocal12 = pArg1;
        sub_00000001430B1450(pLocal12, sub_00000001430B19C0(&tLocal9));
        pLocal10 = &((Object_1430B1070*)sub_0000000142F13A70(&pArg1->n00))[nLocal11];
        unsigned char nLocal13 = 1;
        sub_00000001430AF4B0(pArg2, &pLocal10, &nLocal13);
        return pArg2;
    }
    void* pLocal14 = &pArg1->n18;
    if (!sub_00000001430B2CB0(pLocal14, &tLocal9, pLocal10))
    {
        unsigned char nLocal15 = 0;
        sub_00000001430AF4B0(pArg2, &pLocal10, &nLocal15);
        return pArg2;
    }
    Object_1430B1070_1* pLocal16 = pArg1;
    void* pLocal17 = sub_00000001430B19C0(&tLocal9);
    Object_1430B1070* pLocal18 = pLocal10;
    pLocal10 = (Object_1430B1070*)sub_00000001430B1330(pLocal16, pLocal18, pLocal17);
    unsigned char nLocal19 = 1;
    sub_00000001430AF4B0(pArg2, &pLocal10, &nLocal19);
    return pArg2;
}
