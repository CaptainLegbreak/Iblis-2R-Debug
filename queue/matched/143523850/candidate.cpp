// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143527110;

int ExtractLowPart(void*);   // 0x00000001435224C0
// iblis: differs the types here are placeholders, and the code is the same
int ExtractLowPartLargeSum(void*, void*);   // 0x0000000143522520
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

// 0x0000000143523850
void Square(void* pArg1, void* b, void* stack)
{
    Object_143527110* aa = (Object_143527110*)BigStack::MakeDistinct(stack, pArg1, pArg1 == b ? 1 : 0);
    sub_0000000143527110(aa);
    for (unsigned int index0 = 0; BigBuffer::IsUsed(b, index0); ++index0)
    {
        long long carry = 0;
        unsigned int index1 = 0;
        for (; index1 <= index0; ++index1)
        {
            long long mul = (unsigned long long)(unsigned int)sub_0000000143526BE0(b, index0) * (unsigned long long)(unsigned int)sub_0000000143526BE0(b, index1);
            long long add = mul + (unsigned long long)*(unsigned int*)sub_0000000143526B90(aa, index0 + index1);
            if (index1 < index0)
                carry += mul;
            *(int*)sub_0000000143526B90(aa, index0 + index1) = ExtractLowPartLargeSum(&carry, (void*)add);
        }
        *(int*)sub_0000000143526B90(aa, index0 + index1) = ExtractLowPart(&carry);
    }
    BigStack::UnmakeDistinct(stack, pArg1, aa);
}
