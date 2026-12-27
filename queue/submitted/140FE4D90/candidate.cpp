// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FE4D90;
struct Object_140FE4D90
{
    char _unk0x00[0x10];
};

void* sub_0000000140381E10(void*);   // 0x0000000140381E10
bool sub_0000000140FE9A10(void*, void*);   // 0x0000000140FE9A10
void* sub_0000000140FE9FD0(void*);   // 0x0000000140FE9FD0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140FEA500(void*);   // 0x0000000140FEA500
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140FE4D90
void* sub_0000000140FE4D90(Object_140FE4D90* pArg1, void* first, void* last, Object_140FE4D90* result)
{
    while (sub_0000000140FE9A10(first, last))
    {
        unsigned char nLocal1 = *(unsigned char*)sub_0000000140381E10(sub_0000000140FE9FD0(sub_0000000140FEA500(last)));
        *(unsigned char*)sub_0000000140FE9FD0(sub_0000000140FEA500(result)) = nLocal1;
    }
    *pArg1 = *result;
    return pArg1;
}
