// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145189DB0;
struct Object_145189DB0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

extern char g_0000000149395468[];   // 0x0000000149395468
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
void* sub_0000000140352CE0(void*);   // 0x0000000140352CE0
void* sub_0000000140381600(void*);   // 0x0000000140381600
void* sub_0000000140381610(void*);   // 0x0000000140381610
void* sub_000000014518DF20(void*);   // 0x000000014518DF20
void* sub_000000014518DF50(void*);   // 0x000000014518DF50
void sub_0000000145192440(void*, void*, void*, void*, unsigned char, unsigned char);   // 0x0000000145192440

// 0x0000000145189DB0
void* sub_0000000145189DB0(Object_145189DB0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_0000000149395468;
    void* pLocal1 = sub_0000000140335550((void*)104, &pArg1->n10);
    unsigned char nLocal2 = *(unsigned char*)sub_0000000140381600(pArg6);
    unsigned char nLocal3 = *(unsigned char*)sub_0000000140352CE0(pArg5);
    void* pLocal4 = sub_000000014518DF50(pArg4);
    void* pLocal5 = sub_0000000140381610(pArg3);
    void* pLocal6 = sub_000000014518DF20(pArg2);
    sub_0000000145192440(pLocal1, pLocal6, pLocal5, pLocal4, nLocal3, nLocal2);
    return pArg1;
}
