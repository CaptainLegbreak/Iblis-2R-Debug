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

// 0x0000000143523CB0
void sub_0000000143523CB0(Object_1435287D0* pArg1, void* b, void* c)
{
    long long carry = 0;
    int index = 0;
    for (; carry != 0 || sub_0000000143527590(b, index) || sub_0000000143527590(c, index); ++index)
    {
        long long nLocal3 = carry + (unsigned long long)(unsigned int)sub_0000000143526BE0(b, index);
        carry = nLocal3 + (unsigned long long)(unsigned int)sub_0000000143526BE0(c, index);
        int nLocal4 = sub_00000001435224C0(&carry);
        *(int*)sub_0000000143526B90(pArg1, index) = nLocal4;
    }
    sub_00000001435287D0(pArg1, index);
}
