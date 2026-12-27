// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435287D0;

void* sub_0000000143526B90(void*, int);   // 0x0000000143526B90
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000143526BE0(void*, int);   // 0x0000000143526BE0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000143527160(void*);   // 0x0000000143527160
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001435287D0(Object_1435287D0*, int);   // 0x00000001435287D0
void sub_00000001435288D0(void*);   // 0x00000001435288D0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000143523610
void sub_0000000143523610(Object_1435287D0* pArg1, void* b, int c)
{
    unsigned int cWords = (unsigned int)c / 32;
    int cBits = (unsigned int)c % 32;
    unsigned int nLocal3 = (int)sub_0000000143527160(b) + cWords + 1;
    unsigned int index = nLocal3;
    while (index-- != 0)
    {
        int result = 0;
        if (index >= cWords)
            result += sub_0000000143526BE0(b, index - cWords) << cBits;
        if (index > cWords && cBits != 0)
            result = result + ((unsigned int)sub_0000000143526BE0(b, index - cWords - 1) >> 32 - cBits);
        *(int*)sub_0000000143526B90(pArg1, index) = result;
    }
    sub_00000001435287D0(pArg1, nLocal3);
    sub_00000001435288D0(pArg1);
}
