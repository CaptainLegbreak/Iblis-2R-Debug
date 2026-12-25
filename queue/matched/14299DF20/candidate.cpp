// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14299DF20;
struct Object_14299DF20_1;
struct Object_14299DF20_1
{
    unsigned char n00;                      // 0x00
};
struct Object_14299DF20
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
};

void* sub_00000001429B3860(void*, int);   // 0x00000001429B3860
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001429C7040(void*);   // 0x00000001429C7040

// 0x000000014299DF20
void* sub_000000014299DF20(Object_14299DF20_1* pArg1, int nArg2)
{
    Object_14299DF20* pLocal1 = (Object_14299DF20*)sub_00000001429B3860(&pArg1->n00, nArg2);
    if ((void*)pLocal1 == (void*)sub_00000001429C7040(&pArg1->n00) || pLocal1->n00 != nArg2)
        return nullptr;
    return pLocal1->p08;
}
