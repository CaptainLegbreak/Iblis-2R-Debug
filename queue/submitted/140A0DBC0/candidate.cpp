// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A0DBC0;
struct Object_140A0DBC0_1;
struct Object_140A0DBC0_2;
struct Object_140A0DBC0_3;
struct Object_140A0DBC0_3
{
    char _unk0x00[0x9C60];
};
struct Object_140A0DBC0_2
{
    char _unk0x00[0x18];
};
struct Object_140A0DBC0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_140A0DBC0
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    char _unk0x20[0x248];
    unsigned char n268;                     // 0x268
};

void* sub_0000000140390C30();   // 0x0000000140390C30
void* sub_0000000140A0F100(void*, void*);   // 0x0000000140A0F100
void* sub_0000000140A0F660(void*, void*, void*, void*, int, int);   // 0x0000000140A0F660
void* sub_0000000140A17620(void*, void*, int);   // 0x0000000140A17620
void* sub_0000000140A18870(void*, void*);   // 0x0000000140A18870
void* sub_0000000140A19390(void*);   // 0x0000000140A19390
void* sub_0000000140A19E30(void*, void*);   // 0x0000000140A19E30
void sub_0000000140A1B020(void*);   // 0x0000000140A1B020
void sub_0000000140A1B120(void*);   // 0x0000000140A1B120
void* sub_0000000140A246B0(void*);   // 0x0000000140A246B0
void* sub_0000000140A24CB0(void*);   // 0x0000000140A24CB0
void* sub_0000000140A26130(void*);   // 0x0000000140A26130

// 0x0000000140A0DBC0
bool sub_0000000140A0DBC0(int nArg1, void* pArg2, void* pArg3)
{
    if (nArg1 == 0)
        return false;
    void* pLocal1 = sub_0000000140390C30();
    Object_140A0DBC0* pLocal2 = (Object_140A0DBC0*)sub_0000000140A0F100(pLocal1, nullptr);
    if (!pLocal2)
        return false;
    int nLocal3;
    int nLocal4 = *(int*)sub_0000000140A18870(&nLocal3, &nArg1);
    int nLocal5 = nLocal4;
    void* pLocal6 = sub_0000000140A24CB0(&pLocal2->n268);
    void* pLocal7 = sub_0000000140A246B0(&pLocal2->n268);
    Object_140A0DBC0_1* pLocal8 = (Object_140A0DBC0_1*)sub_0000000140A17620(pLocal7, pLocal6, nLocal5);
    if ((void*)pLocal8 == (void*)sub_0000000140A24CB0(&pLocal2->n268))
        return false;
    if (sub_0000000140A26130(&pLocal8->n08) <= nullptr)
        return false;
    Object_140A0DBC0_2 tLocal9;
    sub_0000000140A19E30(&tLocal9, &pLocal8->n08);
    Object_140A0DBC0_3 tLocal10;
    sub_0000000140A19390(&tLocal10);
    sub_0000000140A0F660(&tLocal9, &tLocal10, pArg2, pArg3, pLocal2->n18, pLocal2->n1C);
    bool bLocal11 = sub_0000000140A26130(&tLocal9) > nullptr || sub_0000000140A26130(&tLocal10) > nullptr;
    sub_0000000140A1B020(&tLocal10);
    sub_0000000140A1B120(&tLocal9);
    return bLocal11;
}
