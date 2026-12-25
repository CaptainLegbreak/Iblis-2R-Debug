// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415AB4B0;
struct Object_1415AB4B0_1;
struct Object_1415AB4B0_1
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_1415AB4B0
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};

extern char g_0000000145F9EFA9[];   // 0x0000000145F9EFA9
void* sub_00000001403352C0(void*);   // 0x00000001403352C0
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014035A7E0(void*, void*);   // 0x000000014035A7E0
void* sub_0000000140361260(void*, void*);   // 0x0000000140361260
void* sub_00000001415A8910(void*, void*, void*, void*);   // 0x00000001415A8910
void* sub_00000001415A8A10(void*, void*);   // 0x00000001415A8A10
void* sub_00000001415ACA20(void*, void*);   // 0x00000001415ACA20
bool sub_00000001415ACAE0(void*);   // 0x00000001415ACAE0
void* sub_00000001415AD050(void*, void*, void*);   // 0x00000001415AD050
void* sub_00000001415AD260(void*, void*);   // 0x00000001415AD260
void sub_00000001415AD4B0(void*);   // 0x00000001415AD4B0
void* sub_00000001415AD790(void*, void*);   // 0x00000001415AD790

// 0x00000001415AB4B0
void* sub_00000001415AB4B0(Object_1415AB4B0* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_0000000140361260(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_00000001415A8A10(&nLocal3, sub_00000001415ACA20(pArg1, &nLocal2));
    sub_00000001415AD4B0(pArg1);
    Object_1415AB4B0_1** pLocal4 = (Object_1415AB4B0_1**)sub_00000001415AD260(pArg1, sub_000000014035A7E0(&nLocal1, pArg2));
    Object_1415AB4B0_1** pLocal5 = (Object_1415AB4B0_1**)sub_00000001415AD050(pArg1, pLocal4, pArg2);
    Object_1415AB4B0_1* pLocal6 = *pLocal5;
    if (!pLocal6)
    {
        pLocal6 = (Object_1415AB4B0_1*)sub_00000001415AD790(&nLocal3, (void*)1);
        void* pLocal7 = sub_0000000140335550((void*)184, pLocal6);
        void* pLocal8 = sub_00000001403352C0(pArg2);
        Object_1415AB4B0_1* pLocal9 = *pLocal4;
        sub_00000001415A8910(pLocal7, pLocal9, g_0000000145F9EFA9, pLocal8);
        *pLocal4 = pLocal6;
        ++pArg1->n10;
        sub_00000001415ACAE0(pArg1);
    }
    return &pLocal6->n30;
}
