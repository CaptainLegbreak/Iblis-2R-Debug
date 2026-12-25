// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408C2400;
struct Object_1408C2400_1;
struct Object_1408C2400_1
{
    char _unk0x00[0xC];
    unsigned char n0C;                      // 0x0C
};
struct Object_1408C2400
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};

extern char g_0000000145CA899F[];   // 0x0000000145CA899F
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001408C17C0(void*, void*, void*, void*);   // 0x00000001408C17C0
void* sub_00000001408C1880(void*, void*);   // 0x00000001408C1880
void* sub_00000001408C1D00(void*);   // 0x00000001408C1D00
void* sub_00000001408C2AB0(void*, void*);   // 0x00000001408C2AB0
void* sub_00000001408C2D60(void*, void*);   // 0x00000001408C2D60
bool sub_00000001408C2D90(void*);   // 0x00000001408C2D90
void* sub_00000001408C2F50(void*, void*, void*);   // 0x00000001408C2F50
void* sub_00000001408C3010(void*, void*);   // 0x00000001408C3010
void* sub_00000001408C30A0(void*, void*);   // 0x00000001408C30A0
void sub_00000001408C30C0(void*);   // 0x00000001408C30C0
void* sub_00000001408C3160(void*, void*);   // 0x00000001408C3160

// 0x00000001408C2400
void* sub_00000001408C2400(Object_1408C2400* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_00000001408C30A0(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_00000001408C1880(&nLocal3, sub_00000001408C2D60(pArg1, &nLocal2));
    sub_00000001408C30C0(pArg1);
    Object_1408C2400_1** pLocal4 = (Object_1408C2400_1**)sub_00000001408C3010(pArg1, sub_00000001408C2AB0(&nLocal1, pArg2));
    Object_1408C2400_1** pLocal5 = (Object_1408C2400_1**)sub_00000001408C2F50(pArg1, pLocal4, pArg2);
    Object_1408C2400_1* pLocal6 = *pLocal5;
    if (!pLocal6)
    {
        pLocal6 = (Object_1408C2400_1*)sub_00000001408C3160(&nLocal3, (void*)1);
        void* pLocal7 = sub_0000000140335550((void*)16, pLocal6);
        void* pLocal8 = sub_00000001408C1D00(pArg2);
        Object_1408C2400_1* pLocal9 = *pLocal4;
        sub_00000001408C17C0(pLocal7, pLocal9, g_0000000145CA899F, pLocal8);
        *pLocal4 = pLocal6;
        ++pArg1->n10;
        sub_00000001408C2D90(pArg1);
    }
    return &pLocal6->n0C;
}
