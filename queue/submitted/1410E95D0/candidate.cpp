// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410E95D0;
struct Object_1410E95D0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    void* p18;                              // 0x18
};

void* sub_00000001410CF640(void*, void*);   // 0x00000001410CF640
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001410CF720(void*, void*, void*);   // 0x00000001410CF720
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001410EB440(void*);   // 0x00000001410EB440

// 0x00000001410E95D0
void* sub_00000001410E95D0(Object_1410E95D0* pArg1, void* pArg2)
{
    Object_1410E95D0* pLocal1 = pArg1;
    void** pLocal2 = (void**)(&pLocal1->n10);
    if (*pLocal2 != pLocal1->p18)
        return sub_00000001410CF640(pArg1, sub_00000001410EB440(pArg2));
    void* pLocal3 = sub_00000001410EB440(pArg2);
    void* pLocal4 = *pLocal2;
    void* pLocal5 = sub_00000001410CF720(pArg1, pLocal4, pLocal3);
    return pLocal5;
}
