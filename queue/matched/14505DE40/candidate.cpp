// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14505DE40;
struct Object_14505DE40
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

extern char g_000000014938E0B0[];   // 0x000000014938E0B0
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
void* sub_00000001403BE2C0(void*);   // 0x00000001403BE2C0
void sub_0000000145060C80(void*, void*, void*, double, int);   // 0x0000000145060C80
void* sub_000000014509C270(void*);   // 0x000000014509C270
void* sub_000000014509C690(void*);   // 0x000000014509C690

// 0x000000014505DE40
void* sub_000000014505DE40(Object_14505DE40* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_000000014938E0B0;
    void* pLocal1 = sub_0000000140335550((void*)392, &pArg1->n10);
    int nLocal2 = *(int*)sub_000000014509C690(pArg5);
    int nLocal3 = nLocal2;
    int nLocal4 = nLocal3;
    int nLocal5 = nLocal4;
    double dLocal6 = *(double*)sub_000000014509C270(pArg4);
    void* pLocal7 = sub_00000001403BE2C0(pArg3);
    void* pLocal8 = sub_00000001403BE2C0(pArg2);
    sub_0000000145060C80(pLocal1, pLocal8, pLocal7, dLocal6, nLocal5);
    return pArg1;
}
