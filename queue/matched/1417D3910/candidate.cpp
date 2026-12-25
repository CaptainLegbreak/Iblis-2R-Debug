// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1417D3910;
struct Object_1417D3910_1;
struct Object_1417D3910_1
{
    char _unk0x00[0x20];
    unsigned char nC0;                      // 0x20
};
struct Object_1417D3910
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};

extern char g_0000000145FE98D4[];   // 0x0000000145FE98D4
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001417D1F10(void*, void*, void*, void*);   // 0x00000001417D1F10
void* sub_0000000141183B50(void*, void*);   // 0x0000000141183B50
void* sub_000000014098FBF0(void*, void*);   // 0x000000014098FBF0
void* sub_00000001413C41D0(void*, void*);   // 0x00000001413C41D0
bool sub_00000001413C79B0(void*);   // 0x00000001413C79B0
void* sub_00000001413C9210(void*, void*, void*);   // 0x00000001413C9210
void* sub_00000001413C9930(void*, void*);   // 0x00000001413C9930
void* sub_00000001409965A0(void*, void*);   // 0x00000001409965A0
void sub_00000001413CC600(void*);   // 0x00000001413CC600
void* sub_00000001413D0620(void*, void*);   // 0x00000001413D0620

// 0x00000001417D3910
void* sub_00000001417D3910(Object_1417D3910* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_00000001409965A0(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_0000000141183B50(&nLocal3, sub_00000001413C41D0(pArg1, &nLocal2));
    sub_00000001413CC600(pArg1);
    Object_1417D3910_1** pLocal4 = (Object_1417D3910_1**)sub_00000001413C9930(pArg1, sub_000000014098FBF0(&nLocal1, pArg2));
    Object_1417D3910_1** pLocal5 = (Object_1417D3910_1**)sub_00000001413C9210(pArg1, pLocal4, pArg2);
    Object_1417D3910_1* pLocal6 = *pLocal5;
    if (!pLocal6)
    {
        pLocal6 = (Object_1417D3910_1*)sub_00000001413D0620(&nLocal3, (void*)1);
        void* pLocal7 = sub_0000000140335550((void*)96, pLocal6);
        sub_00000001417D1F10(pLocal7, *pLocal4, g_0000000145FE98D4, pArg2);
        *pLocal4 = pLocal6;
        ++pArg1->n10;
        sub_00000001413C79B0(pArg1);
    }
    return &pLocal6->nC0;
}
