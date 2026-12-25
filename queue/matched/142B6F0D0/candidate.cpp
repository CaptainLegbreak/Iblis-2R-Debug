// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B6F0D0;
struct Object_142B6F0D0_1;
struct Object_142B6F0D0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_142B6F0D0
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};

extern char g_0000000147948193[];   // 0x0000000147948193
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000142B69750(void*, void*, void*, void*);   // 0x0000000142B69750
void* sub_0000000142B69970(void*, void*);   // 0x0000000142B69970
void* sub_0000000142B6C2E0(void*);   // 0x0000000142B6C2E0
void* sub_0000000142B71330(void*, void*);   // 0x0000000142B71330
void* sub_0000000142B725E0(void*, void*);   // 0x0000000142B725E0
bool sub_0000000142B726D0(void*);   // 0x0000000142B726D0
void* sub_0000000142B73080(void*, void*, void*);   // 0x0000000142B73080
void* sub_0000000142B73440(void*, void*);   // 0x0000000142B73440
void* sub_0000000142B738F0(void*, void*);   // 0x0000000142B738F0
void sub_0000000142B73A50(void*);   // 0x0000000142B73A50
void* sub_0000000142B740B0(void*, void*);   // 0x0000000142B740B0

// 0x0000000142B6F0D0
void* sub_0000000142B6F0D0(Object_142B6F0D0* pArg1, void** pArg2)
{
    unsigned char nLocal1;
    sub_0000000142B738F0(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_0000000142B69970(&nLocal3, sub_0000000142B725E0(pArg1, &nLocal2));
    sub_0000000142B73A50(pArg1);
    Object_142B6F0D0_1** pLocal4 = (Object_142B6F0D0_1**)sub_0000000142B73440(pArg1, sub_0000000142B71330(&nLocal1, *pArg2));
    Object_142B6F0D0_1** pLocal5 = (Object_142B6F0D0_1**)sub_0000000142B73080(pArg1, pLocal4, pArg2);
    Object_142B6F0D0_1* pLocal6 = *pLocal5;
    if (!pLocal6)
    {
        pLocal6 = (Object_142B6F0D0_1*)sub_0000000142B740B0(&nLocal3, (void*)1);
        void* pLocal7 = sub_0000000140335550((void*)32, pLocal6);
        void* pLocal8 = sub_0000000142B6C2E0(pArg2);
        Object_142B6F0D0_1* pLocal9 = *pLocal4;
        sub_0000000142B69750(pLocal7, pLocal9, g_0000000147948193, pLocal8);
        *pLocal4 = pLocal6;
        ++pArg1->n10;
        sub_0000000142B726D0(pArg1);
    }
    return &pLocal6->n10;
}
