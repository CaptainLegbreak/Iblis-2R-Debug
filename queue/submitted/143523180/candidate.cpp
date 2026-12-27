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
void sub_00000001435230F0(void*, void*, void*, void*, void*);   // 0x00000001435230F0
void sub_00000001435235B0(void*);   // 0x00000001435235B0
void sub_0000000143523850(void*, void*, void*);   // 0x0000000143523850
void sub_00000001435240A0(Object_1435287D0*, Object_1435287D0*, void*, void*, Object_143527040*);   // 0x00000001435240A0
int sub_0000000143526BE0(Object_143526BE0*, int);   // 0x0000000143526BE0
void* sub_0000000143527040(Object_143527040*, Object_143527040_1*);   // 0x0000000143527040
int sub_0000000143527160(Object_143527160*);   // 0x0000000143527160
// iblis: differs the caller takes 4 bytes
void* sub_0000000143527600(void*, void*, int);   // 0x0000000143527600
void sub_00000001435288D0(Object_1435288D0*);   // 0x00000001435288D0
void sub_0000000143528930(void*, void*, void*);   // 0x0000000143528930

// 0x0000000143523180
void sub_0000000143523180(void* pArg1, void* b, void* c, void* d, void* stack)
{
    sub_00000001435288D0((Object_1435288D0*)c);
    if (!sub_0000000143527160((Object_143527160*)c))
    {
        sub_00000001435235B0(pArg1);
        return;
    }
    unsigned int allocCount = 0;
    void* temp = sub_0000000143527040((Object_143527040*)stack, (Object_143527040_1*)(&allocCount));
    void* b2 = sub_0000000143527040((Object_143527040*)stack, (Object_143527040_1*)(&allocCount));
    void* b3 = sub_0000000143527040((Object_143527040*)stack, (Object_143527040_1*)(&allocCount));
    void* aa = sub_0000000143527600(stack, pArg1, pArg1 == b || pArg1 == c || pArg1 == d);
    sub_00000001435230F0(b2, b, b, d, stack);
    sub_00000001435230F0(b3, b2, b, d, stack);
    void* bPower[] = { b, b2, b3 };
    sub_00000001435235B0(aa);
    int index = sub_0000000143527160((Object_143527160*)c);
    int nLocal7;
    while ((nLocal7 = index, --index, nLocal7))
    {
        unsigned int ci = sub_0000000143526BE0((Object_143526BE0*)c, index);
        unsigned int ciBits = 32;
        if (index + 1 == sub_0000000143527160((Object_143527160*)c))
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
            sub_0000000143523850(aa, aa, stack);
            sub_00000001435240A0((Object_1435287D0*)temp, (Object_1435287D0*)aa, aa, d, (Object_143527040*)stack);
            sub_0000000143523850(aa, aa, stack);
            sub_00000001435240A0((Object_1435287D0*)temp, (Object_1435287D0*)aa, aa, d, (Object_143527040*)stack);
            if (ci >> 30 & 3)
            {
                sub_00000001435230F0(aa, aa, bPower[(ci >> 30 & 3) - 1], d, stack);
            }
        }
    }
    sub_0000000143528930(stack, pArg1, aa);
    ((Object_1435273B0*)stack)->sub_00000001435273B0(allocCount);
}
