// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14481C250;
struct Object_14481C250
{
    void* _unk0x00[4];
};

void sub_0000000140366F40(void*);   // 0x0000000140366F40
void* sub_0000000140BC4160(void*);   // 0x0000000140BC4160
void* sub_0000000140BC4450(void*);   // 0x0000000140BC4450
void sub_00000001448171C0(void*, int);   // 0x00000001448171C0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000144822F40(void*, void*);   // 0x0000000144822F40

// 0x000000014481C250
void sub_000000014481C250(void* pArg1)
{
    void* pLocal1 = pArg1;
    Object_14481C250 tLocal2;
    sub_0000000144822F40(pLocal1, &tLocal2);
    Object_14481C250* pLocal3 = &tLocal2;
    int* pLocal4 = (int*)sub_0000000140BC4160(pLocal3);
    for (int* pLocal5 = (int*)sub_0000000140BC4450(pLocal3); pLocal4 != pLocal5; ++pLocal4)
    {
        int nLocal6 = *pLocal4;
        void* pLocal7 = pArg1;
        sub_00000001448171C0(pLocal7, nLocal6);
    }
    sub_0000000140366F40(&tLocal2);
}
