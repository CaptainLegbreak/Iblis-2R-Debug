// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F670B0;
struct Object_140F670B0_1;
struct Object_140F670B0_1
{
    char _unk0x00[0x540];
};
struct Object_140F670B0
{
    Object_140F670B0_1* p00;                // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
};

void sub_0000000140F63210(void*, void*);   // 0x0000000140F63210
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140F66B20(void*);   // 0x0000000140F66B20
void* sub_0000000140F6B680(void*, void*);   // 0x0000000140F6B680

// 0x0000000140F670B0
void* sub_0000000140F670B0(Object_140F670B0* pArg1, void* pArg2)
{
    sub_0000000140F66B20(&pArg1->n10);
    void* pLocal1 = &pArg1->n10;
    Object_140F670B0_1* pLocal2 = (Object_140F670B0_1*)sub_0000000140F6B680(pLocal1, pArg2);
    sub_0000000140F63210(pLocal2, &pLocal2[(long long)pArg2]);
    pArg1->p00 = pLocal2;
    pArg1->p08 = pArg2;
    return pArg1;
}
