// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435287D0;

void* sub_0000000143526B90(void*, int);   // 0x0000000143526B90
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001435287D0(Object_1435287D0*, int);   // 0x00000001435287D0

// 0x0000000143523500
void sub_0000000143523500(Object_1435287D0* pArg1, int b)
{
    unsigned int index = 0;
    for (; index < (unsigned int)b / 32; ++index)
    {
        *(int*)sub_0000000143526B90(pArg1, index) = 0;
    }
    unsigned int nLocal2 = index;
    int nLocal3 = 1 << (unsigned int)b % 32;
    *(int*)sub_0000000143526B90(pArg1, nLocal2) = nLocal3;
    ++index;
    sub_00000001435287D0(pArg1, index);
}
