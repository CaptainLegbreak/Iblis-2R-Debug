// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410F44F0;
struct Object_1410F44F0_1;
struct Object_1410F44F0_2;
struct Object_1410F44F0_3;
struct Object_1410F44F0_3
{
    char _unk0x00[0x10];
};
struct Object_1410F44F0_2
{
    char _unk0x00[0xC0];
};
struct Object_1410F44F0_1
{
    char _unk0x00[0x18];
};
struct Object_1410F44F0
{
    char _unk0x00[0x18];
};

void* sub_00000001410BD030(void*, void*);   // 0x00000001410BD030
void* sub_00000001410C8A60(void*, void*, void*);   // 0x00000001410C8A60
void* sub_0000000141105970(void*, void*);   // 0x0000000141105970
void sub_000000014110ACA0(void*);   // 0x000000014110ACA0
void* sub_000000014110C1E0(void*, void*);   // 0x000000014110C1E0
void* sub_0000000141110100(void*);   // 0x0000000141110100
void* sub_00000001411105E0(void*);   // 0x00000001411105E0

// 0x00000001410F44F0
void* sub_00000001410F44F0(void** pArg1, Object_1410F44F0* pArg2, Object_1410F44F0* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_00000001411105E0(&pArg4), ++pArg2)
    {
        Object_1410F44F0_1 tLocal1;
        Object_1410F44F0_1* pLocal2 = &tLocal1;
        Object_1410F44F0_2 tLocal3;
        Object_1410F44F0_3 tLocal4;
        sub_00000001410BD030(&tLocal3, sub_00000001410C8A60(&pArg5, &tLocal4, sub_0000000141105970(pLocal2, pArg2)));
        sub_000000014110C1E0(sub_0000000141110100(&pArg4), &tLocal3);
        sub_000000014110ACA0(&tLocal3);
    }
    *pArg1 = pArg4;
    return pArg1;
}
