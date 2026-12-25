// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B1CDC0;
struct Object_144B1CDC0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

extern char g_00000001490C28E0[];   // 0x00000001490C28E0
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
void* sub_0000000140381700(void*);   // 0x0000000140381700
void* sub_00000001405038E0(void*);   // 0x00000001405038E0
void* sub_0000000144B3C290(void*, void*, int, int);   // 0x0000000144B3C290
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000144B1CDC0
void* sub_0000000144B1CDC0(Object_144B1CDC0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_00000001490C28E0;
    void* pLocal1 = sub_0000000140335550((void*)64, &pArg1->n10);
    int nLocal2 = *(int*)sub_00000001405038E0(pArg4);
    int nLocal3 = *(int*)sub_00000001405038E0(pArg3);
    void* pLocal4 = *(void**)sub_0000000140381700(pArg2);
    sub_0000000144B3C290(pLocal1, pLocal4, nLocal3, nLocal2);
    return pArg1;
}
