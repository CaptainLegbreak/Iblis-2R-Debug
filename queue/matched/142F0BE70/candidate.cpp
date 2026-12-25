// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F0BE70;
struct Object_142F0BE70_1;
struct Object_142F0BE70_2;
struct Object_142F0BE70_2
{
    char _unk0x00[0x28];
};
struct Object_142F0BE70_1
{
    char _unk0x00[0x28];
};
struct Object_142F0BE70
{
    Object_142F0BE70_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000142F0C3D0(void*);   // 0x0000000142F0C3D0
void sub_0000000142F15890(void*, void*);   // 0x0000000142F15890

// 0x0000000142F0BE70
void* sub_0000000142F0BE70(Object_142F0BE70* pArg1, void* pArg2)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_0000000142F15890(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_142F0BE70_1* pLocal1 = &pArg1->p00[pArg1->n08];
    Object_142F0BE70_2* pLocal2 = (Object_142F0BE70_2*)sub_0000000140335550((void*)40, pLocal1);
    *pLocal2 = *(Object_142F0BE70_2*)sub_0000000142F0C3D0(pArg2);
    ++pArg1->n08;
    return pLocal1;
}
