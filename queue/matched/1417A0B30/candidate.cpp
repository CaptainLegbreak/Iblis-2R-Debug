// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1417A0B30;
struct Object_1417A0B30_1;
struct Object_1417A0B30_1
{
    char _unk0x00[0xB8];
    unsigned char nB8;                      // 0xB8
};
struct Object_1417A0B30
{
    char _unk0x00[0x1150];
    unsigned char n1150;                    // 0x1150
};

void* sub_0000000141128690(void*);   // 0x0000000141128690
void* sub_00000001417AE9E0(void*, void*);   // 0x00000001417AE9E0

// 0x00000001417A0B30
void* sub_00000001417A0B30(Object_1417A0B30* pArg1, void* pArg2)
{
    void* pLocal1 = nullptr;
    void* pLocal2 = &pArg1->n1150;
    Object_1417A0B30_1* pLocal3 = (Object_1417A0B30_1*)sub_00000001417AE9E0(pLocal2, pArg2);
    if ((void*)pLocal3 != (void*)sub_0000000141128690(&pArg1->n1150))
        pLocal1 = &pLocal3->nB8;
    return pLocal1;
}
