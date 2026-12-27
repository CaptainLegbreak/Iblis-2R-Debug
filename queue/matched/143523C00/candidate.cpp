// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435287D0;

int sub_00000001435224C0(void*);   // 0x00000001435224C0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000143526B90(void*, int);   // 0x0000000143526B90
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000143526BE0(void*, int);   // 0x0000000143526BE0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000143527590(void*, int);   // 0x0000000143527590
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001435287D0(Object_1435287D0*, int);   // 0x00000001435287D0

// 0x0000000143523C00
void sub_0000000143523C00(Object_1435287D0* pArg1, void* b, int c)
{
    long long carry = (unsigned long long)(unsigned int)c;
    int index = 0;
    for (; carry != 0 || sub_0000000143527590(b, index); ++index)
    {
        carry = carry + (unsigned long long)(unsigned int)sub_0000000143526BE0(b, index);
        int nLocal3 = sub_00000001435224C0(&carry);
        *(int*)sub_0000000143526B90(pArg1, index) = nLocal3;
    }
    sub_00000001435287D0(pArg1, index);
}
