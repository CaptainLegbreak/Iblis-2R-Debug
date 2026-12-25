// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405209A0;
#pragma pack(push, 1)
struct Object_1405209A0
{
    void* _unk0x00[2];
    int _unk0x10;
};
#pragma pack(pop)

void sub_0000000140520710(void*);   // 0x0000000140520710
void* sub_0000000140531B00(void*, void*);   // 0x0000000140531B00

// 0x00000001405209A0
void sub_00000001405209A0(void* pArg1)
{
    void* pLocal1 = pArg1;
    Object_1405209A0 tLocal2;
    tLocal2 = *(Object_1405209A0*)sub_0000000140531B00(pLocal1, (void*)1);
    void* pLocal3 = pArg1;
    *(Object_1405209A0*)sub_0000000140531B00(pLocal3, nullptr) = tLocal2;
    void* pLocal4 = pArg1;
    sub_0000000140520710(sub_0000000140531B00(pLocal4, (void*)1));
}
