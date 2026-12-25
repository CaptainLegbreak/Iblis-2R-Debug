// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14169F8A0;
struct Object_143FE32C0;
struct Object_143FE32C0_1;
struct Object_143FE32C0_2;
struct Object_143FE32C0_2
{
    void* _unk0x00[3];
};
struct Object_143FE32C0_1
{
    void* _unk0x00[2];
};
struct Object_143FE32C0
{
    char _unk0x00[0x180];
    unsigned char n180;                     // 0x180
};

void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_00000001403BE2E0(void*, void*);   // 0x00000001403BE2E0
int sub_000000014169F8A0(Object_14169F8A0*);   // 0x000000014169F8A0
void sub_00000001416B4890(void*, int);   // 0x00000001416B4890
int sub_00000001416B4C50(void*, void*);   // 0x00000001416B4C50
void* sub_0000000143FE3CE0(int);   // 0x0000000143FE3CE0
void* sub_0000000143FE88A0(void*, void*);   // 0x0000000143FE88A0

// 0x0000000143FE32C0
bool sub_0000000143FE32C0(Object_143FE32C0* pArg1, unsigned char nArg2)
{
    bool bLocal1 = false;
    void* pLocal2 = &pArg1->n180;
    Object_14169F8A0** pLocal3 = (Object_14169F8A0**)sub_0000000143FE88A0(pLocal2, (void*)2);
    Object_14169F8A0* pLocal4 = *pLocal3;
    Object_143FE32C0_1 tLocal5;
    Object_143FE32C0_1* pLocal6 = &tLocal5;
    void* pLocal7 = sub_0000000140384160(pLocal6, sub_0000000143FE3CE0(nArg2));
    int nLocal8 = sub_00000001416B4C50(pLocal4, pLocal7);
    int nLocal9 = 0;
    nLocal8 = *(int*)sub_00000001403BE2E0(&nLocal9, &nLocal8);
    if (nLocal8 != sub_000000014169F8A0(*pLocal3))
    {
        Object_14169F8A0* pLocal10 = *pLocal3;
        sub_00000001416B4890(pLocal10, nLocal8);
        bLocal1 = true;
    }
    void* pLocal11 = &pArg1->n180;
    Object_14169F8A0** pLocal12 = (Object_14169F8A0**)sub_0000000143FE88A0(pLocal11, (void*)3);
    Object_14169F8A0* pLocal13 = *pLocal12;
    Object_143FE32C0_2 tLocal14;
    Object_143FE32C0_2* pLocal15 = &tLocal14;
    void* pLocal16 = sub_0000000140384160(pLocal15, sub_0000000143FE3CE0(nArg2));
    int nLocal17 = sub_00000001416B4C50(pLocal13, pLocal16);
    int nLocal18 = 0;
    nLocal17 = *(int*)sub_00000001403BE2E0(&nLocal18, &nLocal17);
    if (nLocal17 != sub_000000014169F8A0(*pLocal12))
    {
        Object_14169F8A0* pLocal19 = *pLocal12;
        sub_00000001416B4890(pLocal19, nLocal17);
        bLocal1 = true;
    }
    return bLocal1;
}
