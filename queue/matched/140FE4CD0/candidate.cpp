// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FE4CD0;
struct Object_140FE4CD0
{
    char _unk0x00[0x10];
};

void* sub_0000000140381E10(void*);   // 0x0000000140381E10
bool sub_0000000140FE9A10(void*, void*);   // 0x0000000140FE9A10
void* sub_0000000140FE9FD0(void*);   // 0x0000000140FE9FD0
void* sub_0000000140FEA180(void*);   // 0x0000000140FEA180

// 0x0000000140FE4CD0
void* sub_0000000140FE4CD0(Object_140FE4CD0* pArg1, void* pArg2, void* pArg3, Object_140FE4CD0* pArg4)
{
    for (; sub_0000000140FE9A10(pArg2, pArg3); sub_0000000140FEA180(pArg4), sub_0000000140FEA180(pArg2))
    {
        unsigned char nLocal1 = *(unsigned char*)sub_0000000140381E10(sub_0000000140FE9FD0(pArg2));
        *(unsigned char*)sub_0000000140FE9FD0(pArg4) = nLocal1;
    }
    *pArg1 = *pArg4;
    return pArg1;
}
