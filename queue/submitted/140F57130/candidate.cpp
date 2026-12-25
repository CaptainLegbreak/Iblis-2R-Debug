// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F57130;
struct Object_140F57130
{
    char _unk0x00[0x10];
};

void sub_00000001404B6510(void*);   // 0x00000001404B6510
void* sub_00000001405038E0(void*);   // 0x00000001405038E0
void* sub_0000000140601020(void*, void*);   // 0x0000000140601020
void sub_0000000140601330(void*, void*);   // 0x0000000140601330

// 0x0000000140F57130
void* sub_0000000140F57130(void* pArg1, void* pArg2)
{
    void* pLocal1 = (void*)(long long)*(int*)sub_00000001405038E0(pArg2);
    Object_140F57130 tLocal2;
    void* pLocal3 = sub_0000000140601020(&tLocal2, &pLocal1);
    sub_0000000140601330(pLocal3, pArg1);
    sub_00000001404B6510(&tLocal2);
    return pArg1;
}
