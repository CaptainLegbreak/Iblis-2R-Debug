// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143935F60;
struct Object_143935F60_1;
struct Object_143935F60_1
{
    char _unk0x00[0x30];
};
struct Object_143935F60
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
};

void sub_0000000143935890(void*, void*);   // 0x0000000143935890
void* sub_0000000143935A10(void*, void*);   // 0x0000000143935A10
void sub_0000000143936230(void*, void*, void*);   // 0x0000000143936230
void* sub_00000001439363A0(void*);   // 0x00000001439363A0
void sub_0000000143936F60();   // 0x0000000143936F60
void sub_00000001439371F0(void*, void*, void*);   // 0x00000001439371F0
void* sub_00000001439373B0(void*);   // 0x00000001439373B0

// 0x0000000143935F60
void sub_0000000143935F60(Object_143935F60* pArg1, void* pArg2)
{
    Object_143935F60* pLocal1 = pArg1;
    Object_143935F60_1** pLocal2 = (Object_143935F60_1**)(&pLocal1->n08);
    void** pLocal3 = (void**)(&pLocal1->n10);
    Object_143935F60_1** pLocal4 = (Object_143935F60_1**)(&pLocal1->n18);
    if (pArg2 > sub_00000001439373B0(pArg1))
        sub_0000000143936F60();
    void* pLocal5 = sub_0000000143935A10(pArg1, pArg2);
    if (*pLocal2)
    {
        sub_0000000143936230(pArg1, *pLocal2, *pLocal3);
        sub_00000001439371F0(sub_00000001439363A0(pArg1), *pLocal2, (void*)(*pLocal4 - *pLocal2));
        *pLocal2 = nullptr;
        *pLocal3 = nullptr;
        *pLocal4 = nullptr;
    }
    sub_0000000143935890(pArg1, pLocal5);
}
