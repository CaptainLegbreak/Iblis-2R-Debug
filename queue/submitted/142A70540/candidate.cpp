// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A70540;
struct Object_142A70540_1;
struct Object_142A70540_1
{
    void* _unk0x00[3];
};
struct Object_142A70540
{
    char _unk0x00[0x98];
};

void* sub_0000000141265820(void*);   // 0x0000000141265820
void sub_0000000142A69E90(void*, void*);   // 0x0000000142A69E90
void* sub_0000000142A6E910(void*);   // 0x0000000142A6E910
void* sub_0000000142A98DC0(void*, void*, void*);   // 0x0000000142A98DC0
void sub_0000000142A9DFB0(void*);   // 0x0000000142A9DFB0
void* sub_0000000142AA9D60(void*);   // 0x0000000142AA9D60

// 0x0000000142A70540
void* sub_0000000142A70540(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_142A70540* pLocal1 = (Object_142A70540*)sub_0000000142A6E910(&pArg1);
    Object_142A70540* pLocal2 = (Object_142A70540*)sub_0000000142A6E910(&pArg2);
    Object_142A70540_1 tLocal3;
    sub_0000000142A98DC0(&tLocal3, pArg3, pArg4);
    for (; pLocal1 != pLocal2; ++pLocal1)
    {
        sub_0000000142A69E90(&tLocal3, sub_0000000141265820(pLocal1));
    }
    void* pLocal4 = sub_0000000142AA9D60(&tLocal3);
    sub_0000000142A9DFB0(&tLocal3);
    return pLocal4;
}
