// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435287D0;

void* sub_0000000143526B90(void*, int);   // 0x0000000143526B90
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000143526BE0(void*, int);   // 0x0000000143526BE0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000143527590(void*, int);   // 0x0000000143527590
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001435287D0(Object_1435287D0*, int);   // 0x00000001435287D0

// 0x0000000143523740
void sub_0000000143523740(Object_1435287D0* pArg1, void* b, int c)
{
    int cWords = (unsigned int)c / 32;
    int cBits = (unsigned int)c % 32;
    int index = 0;
    index = 0;
    for (; sub_0000000143527590(b, index + cWords); ++index)
    {
        int result = 0;
        result = result + ((unsigned int)sub_0000000143526BE0(b, index + cWords) >> cBits);
        if (cBits != 0)
            result += sub_0000000143526BE0(b, index + cWords + 1) << 32 - cBits;
        *(int*)sub_0000000143526B90(pArg1, index) = result;
    }
    sub_00000001435287D0(pArg1, index);
}
