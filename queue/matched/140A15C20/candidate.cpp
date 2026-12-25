// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A15C20;
struct Object_140A15C20_1;
struct Object_140A15C20_1
{
    char _unk0x00[0x3E8];
};
struct Object_140A15C20
{
    char _unk0x00[0x3E8];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140A15F10(void*);   // 0x0000000140A15F10
void* sub_0000000140A179C0(void*);   // 0x0000000140A179C0
void* sub_0000000140A1AA10(void*, void*);   // 0x0000000140A1AA10

// 0x0000000140A15C20
void* sub_0000000140A15C20(Object_140A15C20_1* pArg1, Object_140A15C20_1* pArg2, Object_140A15C20* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        void* pLocal1 = sub_0000000140335550((void*)1000, sub_0000000140A15F10(pArg3));
        void* pLocal2 = sub_0000000140A179C0(pArg1);
        sub_0000000140A1AA10(pLocal1, pLocal2);
    }
    return pArg3;
}
