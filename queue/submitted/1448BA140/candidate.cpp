// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1448BA140;
struct Object_1448BA140
{
    void* _unk0x00[4];
};

void* sub_0000000140344420(void*);   // 0x0000000140344420
void sub_0000000140366F40(void*);   // 0x0000000140366F40
void* sub_0000000140BC4160(void*);   // 0x0000000140BC4160
void* sub_0000000140BC4450(void*);   // 0x0000000140BC4450
void sub_00000001448B7E90(void*, int, void*);   // 0x00000001448B7E90
void* sub_00000001448BE4B0(void*, void*);   // 0x00000001448BE4B0

// 0x00000001448BA140
void sub_00000001448BA140(void* pArg1, int nArg2)
{
    void* pLocal1 = pArg1;
    Object_1448BA140 tLocal2;
    sub_00000001448BE4B0(pLocal1, &tLocal2);
    Object_1448BA140* pLocal3 = &tLocal2;
    int* pLocal4 = (int*)sub_0000000140BC4160(pLocal3);
    for (int* pLocal5 = (int*)sub_0000000140BC4450(pLocal3); pLocal4 != pLocal5; ++pLocal4)
    {
        int nLocal6 = *pLocal4;
        void* pLocal7 = pArg1;
        sub_00000001448B7E90(pLocal7, nLocal6, sub_0000000140344420(&nArg2));
    }
    sub_0000000140366F40(&tLocal2);
}
