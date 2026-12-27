// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143526BE0;
struct Object_143527040;
struct Object_143527040_1;
struct Object_143527160;
struct Object_1435287D0;
struct Object_1435288D0;

struct Object_1435273B0
{
    void sub_00000001435273B0(unsigned int);   // 0x00000001435273B0
    void* _unk0x00[1];
};
void MulMod(void*, void*, void*, void*, void*);   // 0x00000001435230F0
void SetOne(void*);   // 0x00000001435235B0
void Square(void*, void*, void*);   // 0x0000000143523850
void Div(Object_1435287D0*, Object_1435287D0*, void*, void*, Object_143527040*);   // 0x00000001435240A0
int sub_0000000143526BE0(Object_143526BE0*, int);   // 0x0000000143526BE0
void* sub_0000000143527040(Object_143527040*, Object_143527040_1*);   // 0x0000000143527040
namespace BigBuffer {
int Count(Object_143527160*);   // 0x0000000143527160
// iblis: differs the caller takes 4 bytes
}
namespace BigStack {
void* MakeDistinct(void*, void*, int);   // 0x0000000143527600
}
namespace BigBuffer {
void Trim(Object_1435288D0*);   // 0x00000001435288D0
}
namespace BigStack {
void UnmakeDistinct(void*, void*, void*);   // 0x0000000143528930
}

// 0x0000000143523180
void PowMod(void* pArg1, void* b, void* c, void* d, void* stack)
{
    BigBuffer::Trim((Object_1435288D0*)c);
    if (!BigBuffer::Count((Object_143527160*)c))
    {
        SetOne(pArg1);
        return;
    }
    unsigned int allocCount = 0;
    void* temp = sub_0000000143527040((Object_143527040*)stack, (Object_143527040_1*)(&allocCount));
    void* b2 = sub_0000000143527040((Object_143527040*)stack, (Object_143527040_1*)(&allocCount));
    void* b3 = sub_0000000143527040((Object_143527040*)stack, (Object_143527040_1*)(&allocCount));
    void* aa = BigStack::MakeDistinct(stack, pArg1, pArg1 == b || pArg1 == c || pArg1 == d);
    MulMod(b2, b, b, d, stack);
    MulMod(b3, b2, b, d, stack);
    void* bPower[] = { b, b2, b3 };
    SetOne(aa);
    int index = BigBuffer::Count((Object_143527160*)c);
    int nLocal7;
    while ((nLocal7 = index, --index, nLocal7))
    {
        unsigned int ci = sub_0000000143526BE0((Object_143526BE0*)c, index);
        unsigned int ciBits = 32;
        if (index + 1 == BigBuffer::Count((Object_143527160*)c))
        {
            while (!(ci >> 30 & 3))
            {
                ci <<= 2;
                ciBits -= 2;
            }
        }
        unsigned int bit = 0;
        for (; bit < ciBits; bit += 2, ci <<= 2)
        {
            Square(aa, aa, stack);
            Div((Object_1435287D0*)temp, (Object_1435287D0*)aa, aa, d, (Object_143527040*)stack);
            Square(aa, aa, stack);
            Div((Object_1435287D0*)temp, (Object_1435287D0*)aa, aa, d, (Object_143527040*)stack);
            if (ci >> 30 & 3)
            {
                MulMod(aa, aa, bPower[(ci >> 30 & 3) - 1], d, stack);
            }
        }
    }
    BigStack::UnmakeDistinct(stack, pArg1, aa);
    ((Object_1435273B0*)stack)->sub_00000001435273B0(allocCount);
}
