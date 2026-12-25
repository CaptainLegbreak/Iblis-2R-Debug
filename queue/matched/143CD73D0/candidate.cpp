// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CD73D0;
struct Object_143CD73D0_1;
struct Object_143CD73D0_1
{
    char _unk0x00[0x20];
    unsigned char nC0;                      // 0x20
};
struct Object_143CD73D0
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};

extern char g_00000001485CCD23[];   // 0x00000001485CCD23
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143CCE040(void*, void*, void*, void*);   // 0x0000000143CCE040
void* sub_0000000143CA6650(void*, void*);   // 0x0000000143CA6650
void* sub_0000000143CD9090(void*, void*);   // 0x0000000143CD9090
void* sub_0000000143CAFE50(void*, void*);   // 0x0000000143CAFE50
bool sub_0000000143CDBAE0(void*);   // 0x0000000143CDBAE0
void* sub_0000000143CDBBE0(void*, void*, void*);   // 0x0000000143CDBBE0
void* sub_0000000143CDBCA0(void*, void*);   // 0x0000000143CDBCA0
void* sub_0000000143CDBF10(void*, void*);   // 0x0000000143CDBF10
void sub_0000000143CDC1A0(void*);   // 0x0000000143CDC1A0
void* sub_0000000143CDC580(void*, void*);   // 0x0000000143CDC580

// 0x0000000143CD73D0
void* sub_0000000143CD73D0(Object_143CD73D0* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_0000000143CDBF10(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_0000000143CA6650(&nLocal3, sub_0000000143CAFE50(pArg1, &nLocal2));
    sub_0000000143CDC1A0(pArg1);
    Object_143CD73D0_1** pLocal4 = (Object_143CD73D0_1**)sub_0000000143CDBCA0(pArg1, sub_0000000143CD9090(&nLocal1, pArg2));
    Object_143CD73D0_1** pLocal5 = (Object_143CD73D0_1**)sub_0000000143CDBBE0(pArg1, pLocal4, pArg2);
    Object_143CD73D0_1* pLocal6 = *pLocal5;
    if (!pLocal6)
    {
        pLocal6 = (Object_143CD73D0_1*)sub_0000000143CDC580(&nLocal3, (void*)1);
        void* pLocal7 = sub_0000000140335550((void*)40, pLocal6);
        sub_0000000143CCE040(pLocal7, *pLocal4, g_00000001485CCD23, pArg2);
        *pLocal4 = pLocal6;
        ++pArg1->n10;
        sub_0000000143CDBAE0(pArg1);
    }
    return &pLocal6->nC0;
}
