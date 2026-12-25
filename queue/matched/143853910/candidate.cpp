// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143853910;
struct Object_143853910_1;
struct Object_143853910_2;
struct Object_143853910_3;
struct Object_143937E40;
struct Object_143853910_3
{
    char _unk0x00[0x18];
};
struct Object_143853910_2
{
    char _unk0x00[0x28];
};
struct Object_143853910_1
{
    char _unk0x00[0x8];
    Object_143937E40* p08;                  // 0x08
    Object_143853910* p10;                  // 0x10
    unsigned char n18;                      // 0x18
};
struct Object_143853910
{
    virtual void* Slot0(int);
};

void sub_0000000140886B70(void*);   // 0x0000000140886B70
void* sub_00000001419B5740(void*, void*);   // 0x00000001419B5740
void* operator new(unsigned long long);   // 0x00000001437D54F0
int sub_0000000143853D00(void*);   // 0x0000000143853D00
void* sub_00000001438542D0(void*, void*, void*);   // 0x00000001438542D0
void* sub_0000000143855650(void*, void*, int);   // 0x0000000143855650
void* sub_0000000143857FE0(void*);   // 0x0000000143857FE0
void sub_00000001438580B0(void*);   // 0x00000001438580B0
void* sub_0000000143937E40(Object_143937E40*);   // 0x0000000143937E40
void sub_0000000143937E80(void*, void*);   // 0x0000000143937E80

// 0x0000000143853910
void sub_0000000143853910(Object_143853910_1* pArg1, void* pArg2)
{
    Object_143853910* pLocal1 = pArg1->p10;
    void* pLocal2;
    if (pLocal1)
        pLocal2 = pLocal1->Slot0(1);
    else
        pLocal2 = nullptr;
    pArg1->p10 = nullptr;
    Object_143853910_2 tLocal3;
    sub_00000001419B5740(&pArg1->n18, sub_00000001438542D0(&tLocal3, pArg2, sub_0000000143937E40(pArg1->p08)));
    sub_0000000140886B70(&tLocal3);
    int nLocal4 = sub_0000000143853D00(pArg1);
    if (nLocal4 & 0x30)
    {
        void* pLocal5 = operator new(400);
        pArg1->p10 = pLocal5 ? (Object_143853910*)sub_0000000143855650(pLocal5, pArg1->p08, nLocal4) : nullptr;
    }
    Object_143853910_3 tLocal6;
    sub_0000000143857FE0(&tLocal6);
    sub_0000000143937E80(pArg1->p08, &tLocal6);
    sub_00000001438580B0(&tLocal6);
}
