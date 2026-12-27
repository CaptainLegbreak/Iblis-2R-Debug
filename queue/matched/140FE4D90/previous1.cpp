// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FE4D90;
struct Object_140FE4D90
{
    char _unk0x00[0x10];
};

void* sub_0000000140381E10(void*);   // 0x0000000140381E10
bool sub_0000000140FE9A10(void*, void*);   // 0x0000000140FE9A10
void* sub_0000000140FE9FD0(void*);   // 0x0000000140FE9FD0
void* sub_0000000140FEA500(void*);   // 0x0000000140FEA500

// 0x0000000140FE4D90
void* sub_0000000140FE4D90(Object_140FE4D90* pArg1, void* pArg2, void* pArg3, Object_140FE4D90* pArg4)
{
    while (sub_0000000140FE9A10(pArg2, pArg3))
    {
        unsigned char nLocal1 = *(unsigned char*)sub_0000000140381E10(sub_0000000140FE9FD0(sub_0000000140FEA500(pArg3)));
        *(unsigned char*)sub_0000000140FE9FD0(sub_0000000140FEA500(pArg4)) = nLocal1;
    }
    *pArg1 = *pArg4;
    return pArg1;
}
