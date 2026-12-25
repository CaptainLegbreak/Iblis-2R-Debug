// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_144FC3800;
struct Object_14500AE20;
struct Object_14500AE20_1;
struct Object_144FC3800
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_0000000149382F98[];   // 0x0000000149382F98
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
void* sub_0000000140352C60(void*);   // 0x0000000140352C60
void* sub_0000000144FF1D30(void*);   // 0x0000000144FF1D30
void* sub_0000000144FF1D40(void*);   // 0x0000000144FF1D40
void* sub_0000000144FF1DC0(void*);   // 0x0000000144FF1DC0
void* sub_000000014500AE20(Object_14500AE20*, void*, void*, void*, Object_14500AE20_1*, void*, void*);   // 0x000000014500AE20

// 0x0000000144FC3800
void* sub_0000000144FC3800(Object_144FC3800* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_0000000149382F98;
    Object_14500AE20* pLocal1 = (Object_14500AE20*)sub_0000000140335550((void*)200, &pArg1->n10);
    Object_14500AE20_1* pLocal2 = (Object_14500AE20_1*)sub_0000000144FF1D30(pArg5);
    void* pLocal3 = sub_0000000144FF1D40(pArg4);
    void* pLocal4 = sub_0000000144FF1DC0(pArg3);
    unsigned char nLocal5;
    void* pLocal6 = sub_0000000140335370(&nLocal5);
    void* pLocal7 = sub_0000000140352C60(pArg2);
    Buffer tLocal8;
    sub_00000001403353E0(&tLocal8, (void const*)pLocal7, (unsigned long long)pLocal6);
    sub_000000014500AE20(pLocal1, &tLocal8, pLocal4, pLocal3, pLocal2, nullptr, nullptr);
    FreeBuffer(tLocal8);
    return pArg1;
}
