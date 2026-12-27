// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143527110;

int ExtractLowPart(void*);   // 0x00000001435224C0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000143526B90(void*, int);   // 0x0000000143526B90
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000143526BE0(void*, int);   // 0x0000000143526BE0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000143527110(Object_143527110*);   // 0x0000000143527110
namespace BigBuffer {
int IsUsed(void*, int);   // 0x0000000143527590
// iblis: differs the types here are placeholders, and the code is the same
}
namespace BigStack {
void* MakeDistinct(void*, void*, int);   // 0x0000000143527600
}
namespace BigStack {
void UnmakeDistinct(void*, void*, void*);   // 0x0000000143528930
}

// 0x0000000143522F30
void sub_0000000143522F30(void* pArg1, void* b, void* c, void* stack)
{
    Object_143527110* aa = (Object_143527110*)BigStack::MakeDistinct(stack, pArg1, pArg1 != b && pArg1 != c ? 0 : 1);
    sub_0000000143527110(aa);
    for (int nLocal2 = 0; BigBuffer::IsUsed(b, nLocal2); ++nLocal2)
    {
        long long carry = 0;
        int cIndex = 0;
        for (; BigBuffer::IsUsed(c, cIndex); ++cIndex)
        {
            carry = carry + (unsigned long long)(unsigned int)sub_0000000143526BE0(b, nLocal2) * (unsigned long long)(unsigned int)sub_0000000143526BE0(c, cIndex) + (unsigned long long)*(unsigned int*)sub_0000000143526B90(aa, nLocal2 + cIndex);
            *(int*)sub_0000000143526B90(aa, nLocal2 + cIndex) = ExtractLowPart(&carry);
        }
        *(int*)sub_0000000143526B90(aa, nLocal2 + cIndex) = ExtractLowPart(&carry);
    }
    BigStack::UnmakeDistinct(stack, pArg1, aa);
}
