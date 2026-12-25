// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A5A6D0;
struct Object_142A5A6D0_1;
struct Object_142A5A6D0_1
{
    char _unk0x00[0x2];
};
struct Object_142A5A6D0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000142A78520(int, void*, void*);   // 0x0000000142A78520
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000142A87FB0(void*);   // 0x0000000142A87FB0

// 0x0000000142A5A6D0
void* sub_0000000142A5A6D0(Object_142A5A6D0* pArg1, unsigned char nArg2, void* pArg3)
{
    pArg1->p00 = (void*)sub_0000000142A78520;
    pArg1->p08 = nullptr;
    Object_142A5A6D0_1* pLocal1 = (Object_142A5A6D0_1*)sub_0000000140335550((void*)2, &pArg1->p08);
    *pLocal1 = *(Object_142A5A6D0_1*)sub_0000000142A87FB0(pArg3);
    return pArg1;
}
