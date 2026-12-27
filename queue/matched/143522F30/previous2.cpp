// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143527110;

int sub_00000001435224C0(void*);   // 0x00000001435224C0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000143526B90(void*, int);   // 0x0000000143526B90
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000143526BE0(void*, int);   // 0x0000000143526BE0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000143527110(Object_143527110*);   // 0x0000000143527110
int sub_0000000143527590(void*, int);   // 0x0000000143527590
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000143527600(void*, void*, int);   // 0x0000000143527600
void sub_0000000143528930(void*, void*, void*);   // 0x0000000143528930

// 0x0000000143522F30
void sub_0000000143522F30(void* pArg1, void* b, void* c, void* stack)
{
    Object_143527110* aa = (Object_143527110*)sub_0000000143527600(stack, pArg1, pArg1 != b && pArg1 != c ? 0 : 1);
    sub_0000000143527110(aa);
    for (int nLocal2 = 0; sub_0000000143527590(b, nLocal2); ++nLocal2)
    {
        long long carry = 0;
        int cIndex = 0;
        for (; sub_0000000143527590(c, cIndex); ++cIndex)
        {
            carry = carry + (unsigned long long)(unsigned int)sub_0000000143526BE0(b, nLocal2) * (unsigned long long)(unsigned int)sub_0000000143526BE0(c, cIndex) + (unsigned long long)*(unsigned int*)sub_0000000143526B90(aa, nLocal2 + cIndex);
            *(int*)sub_0000000143526B90(aa, nLocal2 + cIndex) = sub_00000001435224C0(&carry);
        }
        *(int*)sub_0000000143526B90(aa, nLocal2 + cIndex) = sub_00000001435224C0(&carry);
    }
    sub_0000000143528930(stack, pArg1, aa);
}
