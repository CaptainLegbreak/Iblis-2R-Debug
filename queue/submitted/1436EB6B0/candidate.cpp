// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436EB6B0;
struct Object_1436EB6B0
{
    char _unk0x00[0x8];
    long long n08;                          // 0x08
};

void sub_00000001436EAEF0(void*, void*, void*);   // 0x00000001436EAEF0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001436EB750(void*, void*);   // 0x00000001436EB750
void* sub_00000001436EB970(void*, void*);   // 0x00000001436EB970
void sub_00000001436EBBE0(void*);   // 0x00000001436EBBE0

// 0x00000001436EB6B0
void* sub_00000001436EB6B0(Object_1436EB6B0* pArg1, long long n, void* value, void* alloc)
{
    sub_00000001436EB750(pArg1, alloc);
    sub_00000001436EBBE0(pArg1);
    short* elements = (short*)sub_00000001436EB970(pArg1, (void*)n);
    sub_00000001436EAEF0(elements, &elements[n], value);
    pArg1->n08 = n;
    return pArg1;
}
