// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FE32E0;
struct Object_140FE32E0
{
    char _unk0x00[0x10];
};

bool sub_0000000140FE9A10(void*, void*);   // 0x0000000140FE9A10
void* sub_0000000140FE9FD0(void*);   // 0x0000000140FE9FD0
void* sub_0000000140FEA180(void*);   // 0x0000000140FEA180

// 0x0000000140FE32E0
void* sub_0000000140FE32E0(Object_140FE32E0* pArg1, Object_140FE32E0* pArg2, void* pArg3, unsigned char* pArg4)
{
    for (; sub_0000000140FE9A10(pArg2, pArg3); sub_0000000140FEA180(pArg2))
    {
        if (*(unsigned char*)sub_0000000140FE9FD0(pArg2) == *pArg4)
            break;
    }
    *pArg1 = *pArg2;
    return pArg1;
}
