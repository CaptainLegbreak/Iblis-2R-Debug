// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FE4CD0;
struct Object_140FE4CD0
{
    char _unk0x00[0x10];
};

void* sub_0000000140381E10(void*);   // 0x0000000140381E10
bool sub_0000000140FE9A10(void*, void*);   // 0x0000000140FE9A10
void* sub_0000000140FE9FD0(void*);   // 0x0000000140FE9FD0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140FEA180(void*);   // 0x0000000140FEA180
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140FE4CD0
void* sub_0000000140FE4CD0(Object_140FE4CD0* pArg1, void* first, void* last, Object_140FE4CD0* result)
{
    for (; sub_0000000140FE9A10(first, last); sub_0000000140FEA180(result), sub_0000000140FEA180(first))
    {
        unsigned char nLocal1 = *(unsigned char*)sub_0000000140381E10(sub_0000000140FE9FD0(first));
        *(unsigned char*)sub_0000000140FE9FD0(result) = nLocal1;
    }
    *pArg1 = *result;
    return pArg1;
}
