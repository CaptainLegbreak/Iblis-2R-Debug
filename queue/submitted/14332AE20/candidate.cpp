// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14332AE20;
struct Object_14332AE20_1;
struct Object_14332AE20_1
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
};
struct Object_14332AE20
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x8];
    unsigned char n20;                      // 0x20
};

void* sub_00000001432EA600(unsigned char, void*, void*);   // 0x00000001432EA600
void* sub_0000000143307870(void*, int);   // 0x0000000143307870
void* sub_000000014331B040(void*, void*, void*);   // 0x000000014331B040
int sub_000000014331B110(void*);   // 0x000000014331B110

// 0x000000014332AE20
void* sub_000000014332AE20(void* pArg1, Object_14332AE20* pArg2, void* pArg3)
{
    Object_14332AE20* pLocal1 = pArg2;
    Object_14332AE20_1* pLocal2 = (Object_14332AE20_1*)sub_0000000143307870((char*)pArg1 - 32, 10);
    pLocal2->p10 = pLocal1->p10;
    if ((unsigned long long)(&pLocal2->n18) != (unsigned long long)sub_00000001432EA600(pLocal1->n20, pArg3, &pLocal2->n18))
        return sub_000000014331B040(&pLocal2->n18, pArg3, (void*)(unsigned long long)(unsigned int)sub_000000014331B110(&pLocal2->n18));
}
