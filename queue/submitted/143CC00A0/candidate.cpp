// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CC00A0;
struct Object_143CC00A0_1;
struct Object_143CC00A0_1
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_143CC00A0
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};

extern char g_00000001485CAE8F[];   // 0x00000001485CAE8F
void* sub_00000001403352C0(void*);   // 0x00000001403352C0
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014035A7E0(void*, void*);   // 0x000000014035A7E0
void* sub_0000000140361260(void*, void*);   // 0x0000000140361260
void* sub_0000000143CA6690(void*, void*);   // 0x0000000143CA6690
void* sub_0000000143CAFE80(void*, void*);   // 0x0000000143CAFE80
void* sub_0000000143CBBA60(void*, void*, void*, void*);   // 0x0000000143CBBA60
bool sub_0000000143CC3370(void*);   // 0x0000000143CC3370
void* sub_0000000143CC3490(void*, void*, void*);   // 0x0000000143CC3490
void* sub_0000000143CC36D0(void*, void*);   // 0x0000000143CC36D0
void sub_0000000143CC39F0(void*);   // 0x0000000143CC39F0
void* sub_0000000143CC3E20(void*, void*);   // 0x0000000143CC3E20

// 0x0000000143CC00A0
void* sub_0000000143CC00A0(Object_143CC00A0* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_0000000140361260(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_0000000143CA6690(&nLocal3, sub_0000000143CAFE80(pArg1, &nLocal2));
    sub_0000000143CC39F0(pArg1);
    Object_143CC00A0_1** pLocal4 = (Object_143CC00A0_1**)sub_0000000143CC36D0(pArg1, sub_000000014035A7E0(&nLocal1, pArg2));
    Object_143CC00A0_1** pLocal5 = (Object_143CC00A0_1**)sub_0000000143CC3490(pArg1, pLocal4, pArg2);
    Object_143CC00A0_1* pLocal6 = *pLocal5;
    if (!pLocal6)
    {
        pLocal6 = (Object_143CC00A0_1*)sub_0000000143CC3E20(&nLocal3, (void*)1);
        void* pLocal7 = sub_0000000140335550((void*)80, pLocal6);
        void* pLocal8 = sub_00000001403352C0(pArg2);
        Object_143CC00A0_1* pLocal9 = *pLocal4;
        sub_0000000143CBBA60(pLocal7, pLocal9, g_00000001485CAE8F, pLocal8);
        *pLocal4 = pLocal6;
        ++pArg1->n10;
        sub_0000000143CC3370(pArg1);
    }
    return &pLocal6->n30;
}
