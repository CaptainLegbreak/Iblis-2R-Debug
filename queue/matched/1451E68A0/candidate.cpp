// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451E68A0;
struct Object_1451E68A0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

extern char g_000000014939DF80[];   // 0x000000014939DF80
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
void* sub_0000000142A17660(void*, void*, void*, void*);   // 0x0000000142A17660
void* sub_00000001436FB270(void*);   // 0x00000001436FB270
void* sub_00000001451E8CF0(void*);   // 0x00000001451E8CF0
void* sub_00000001451E8D00(void*);   // 0x00000001451E8D00

// 0x00000001451E68A0
void* sub_00000001451E68A0(Object_1451E68A0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_000000014939DF80;
    void* pLocal1 = sub_0000000140335550((void*)816, &pArg1->n10);
    void* pLocal2 = *(void**)sub_00000001451E8D00(pArg4);
    void* pLocal3 = *(void**)sub_00000001451E8CF0(pArg3);
    void* pLocal4 = *(void**)sub_00000001436FB270(pArg2);
    sub_0000000142A17660(pLocal1, pLocal4, pLocal3, pLocal2);
    return pArg1;
}
