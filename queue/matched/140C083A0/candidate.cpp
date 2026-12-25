// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C083A0;
struct UNIT;
struct Object_140C083A0
{
    char _unk0x00[0x8];
};

void* sub_0000000140A44A90(UNIT*);   // 0x0000000140A44A90
void* sub_0000000140A44C70(void*);   // 0x0000000140A44C70
// iblis: differs the class name of a placeholder constructor is not the function's name
void* sub_0000000140A5FAB0(void*, void*);   // 0x0000000140A5FAB0
void* sub_0000000140C14C10(void*, void*, void*);   // 0x0000000140C14C10

// 0x0000000140C083A0
int sub_0000000140C083A0(void* pArg1, UNIT* pArg2)
{
    void* pLocal1 = sub_0000000140A44C70(pArg2);
    if (!pLocal1)
        return -1;
    Object_140C083A0* pLocal2 = (Object_140C083A0*)sub_0000000140A44A90(pArg2);
    Object_140C083A0* pLocal3 = (Object_140C083A0*)sub_0000000140A5FAB0(pLocal2, (void*)8);
    Object_140C083A0* pLocal4 = (Object_140C083A0*)sub_0000000140C14C10(pLocal2, pLocal3, &pArg1);
    return pLocal4 != pLocal3 ? (int)(pLocal4 - pLocal2) : -1;
}
