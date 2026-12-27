// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_00000001405E4840(int);   // 0x00000001405E4840
void sub_00000001435E5780(void*, void*);   // 0x00000001435E5780
namespace bcString {
void Assign(void*, void*, unsigned int);   // 0x00000001437C62F0
// iblis: differs the types here are placeholders, and the code is the same
}

// 0x00000001435E57E0
unsigned char sub_00000001435E57E0(char** pArg1, char* pArg2, void* pArg3)
{
    sub_00000001435E5780(pArg1, pArg2);
    if (*pArg1 >= pArg2)
        return 0;
    char* pLocal1 = *pArg1;
    while (*pArg1 < pArg2 && !sub_00000001405E4840(**pArg1))
    {
        ++*pArg1;
    }
    bcString::Assign(pArg3, pLocal1, (unsigned int)((long long)*pArg1 - (long long)pLocal1));
    return 1;
}
