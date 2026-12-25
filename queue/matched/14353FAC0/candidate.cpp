// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14353FAC0;
struct Object_14353FAC0_1;
struct Object_14353FAC0_1
{
    char _unk0x00[0x38];
};
struct Object_14353FAC0
{
    char _unk0x00[0x38];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014353FA40(void*);   // 0x000000014353FA40
void* sub_0000000143541C60(void*, void*);   // 0x0000000143541C60

// 0x000000014353FAC0
void* sub_000000014353FAC0(Object_14353FAC0* pArg1, Object_14353FAC0_1* pArg2, void* pArg3)
{
    if (!pArg3)
        return pArg1;
    Object_14353FAC0* pLocal1 = pArg1;
    Object_14353FAC0* pLocal2 = &pLocal1[(long long)pArg3];
    void* pLocal3 = sub_0000000140335550((void*)56, pArg1);
    Object_14353FAC0_1* pLocal4 = pArg2;
    void* pLocal5 = sub_000000014353FA40(pLocal4);
    void* pLocal6 = sub_0000000143541C60(pLocal3, pLocal5);
    ++pArg2;
    ++pLocal1;
    for (; pLocal1 < pLocal2; ++pLocal1)
    {
        void* pLocal7 = sub_0000000140335550((void*)56, pLocal1);
        Object_14353FAC0_1* pLocal8 = pArg2;
        void* pLocal9 = sub_000000014353FA40(pLocal8);
        sub_0000000143541C60(pLocal7, pLocal9);
        ++pArg2;
    }
    return pLocal6;
}
