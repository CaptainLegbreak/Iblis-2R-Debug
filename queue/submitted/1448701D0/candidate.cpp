// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1448701D0;
struct Object_1448701D0
{
    char _unk0x00[0x60];
    int n60;                                // 0x60
};

void* sub_0000000140472AD0(void*);   // 0x0000000140472AD0
void* sub_0000000144870850(void*, void*, void*);   // 0x0000000144870850
void* sub_0000000144875AA0(void*);   // 0x0000000144875AA0
void* sub_0000000144875B80(void*);   // 0x0000000144875B80

// 0x00000001448701D0
void* sub_00000001448701D0(Object_1448701D0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_0000000144875B80(pArg4);
    void* pLocal2 = sub_0000000144875AA0(pArg3);
    sub_0000000144870850(pArg1, pLocal2, pLocal1);
    pArg1->n60 = *(int*)sub_0000000140472AD0(pArg2);
    return pArg1;
}
