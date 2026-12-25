// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E9FF10;
struct Object_143E9FF10_1;
struct Object_143E9FF10_1
{
    char _unk0x00[0x40];
    unsigned char nC0;                      // 0x40
};
struct Object_143E9FF10
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};

extern char g_00000001489A4F4D[];   // 0x00000001489A4F4D
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143E9AF60(void*, void*, void*, void*);   // 0x0000000143E9AF60
void* sub_0000000143E9B290(void*, void*);   // 0x0000000143E9B290
void* sub_0000000143EA1A10(void*, void*);   // 0x0000000143EA1A10
void* sub_0000000143EA2BA0(void*, void*);   // 0x0000000143EA2BA0
bool sub_0000000143EA2C80(void*);   // 0x0000000143EA2C80
void* sub_0000000143EA31C0(void*, void*, void*);   // 0x0000000143EA31C0
void* sub_0000000143EA3340(void*, void*);   // 0x0000000143EA3340
void* sub_0000000143EA3460(void*, void*);   // 0x0000000143EA3460
void sub_0000000143EA3500(void*);   // 0x0000000143EA3500
void* sub_0000000143EA3920(void*, void*);   // 0x0000000143EA3920

// 0x0000000143E9FF10
void* sub_0000000143E9FF10(Object_143E9FF10* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_0000000143EA3460(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_0000000143E9B290(&nLocal3, sub_0000000143EA2BA0(pArg1, &nLocal2));
    sub_0000000143EA3500(pArg1);
    Object_143E9FF10_1** pLocal4 = (Object_143E9FF10_1**)sub_0000000143EA3340(pArg1, sub_0000000143EA1A10(&nLocal1, pArg2));
    Object_143E9FF10_1** pLocal5 = (Object_143E9FF10_1**)sub_0000000143EA31C0(pArg1, pLocal4, pArg2);
    Object_143E9FF10_1* pLocal6 = *pLocal5;
    if (!pLocal6)
    {
        pLocal6 = (Object_143E9FF10_1*)sub_0000000143EA3920(&nLocal3, (void*)1);
        void* pLocal7 = sub_0000000140335550((void*)72, pLocal6);
        sub_0000000143E9AF60(pLocal7, *pLocal4, g_00000001489A4F4D, pArg2);
        *pLocal4 = pLocal6;
        ++pArg1->n10;
        sub_0000000143EA2C80(pArg1);
    }
    return &pLocal6->nC0;
}
