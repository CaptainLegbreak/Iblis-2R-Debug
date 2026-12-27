// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143527040;
struct Object_1435287D0;
struct Object_143528810;

void* sub_0000000143522670(int, int);   // 0x0000000143522670
int sub_00000001435227F0(void*);   // 0x00000001435227F0
void sub_0000000143522E40(void*, void*, void*);   // 0x0000000143522E40
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001435235F0(void*);   // 0x00000001435235F0
void sub_0000000143523610(Object_1435287D0*, void*, int);   // 0x0000000143523610
void sub_0000000143523740(Object_1435287D0*, void*, int);   // 0x0000000143523740
void sub_0000000143523AF0(Object_1435287D0*, void*, void*);   // 0x0000000143523AF0
int sub_0000000143523EC0(void*, void*);   // 0x0000000143523EC0
void sub_0000000143523F90(void*, void*, void*, void*);   // 0x0000000143523F90
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000143526A90(void*, void*);   // 0x0000000143526A90
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000143526B90(void*, int);   // 0x0000000143526B90
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000143526BE0(void*, int);   // 0x0000000143526BE0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000143527040(Object_143527040*, int*);   // 0x0000000143527040
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000143527160(void*);   // 0x0000000143527160
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001435273B0(void*, unsigned int);   // 0x00000001435273B0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001435287D0(Object_1435287D0*, int);   // 0x00000001435287D0
void sub_0000000143528810(Object_143528810*, int);   // 0x0000000143528810
void sub_00000001435288D0(void*);   // 0x00000001435288D0
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001435240A0
void sub_00000001435240A0(Object_1435287D0* pArg1, Object_1435287D0* b, void* c, void* d, Object_143527040* stack)
{
    sub_00000001435288D0(c);
    sub_00000001435288D0(d);
    unsigned int cCount = (unsigned int)sub_0000000143527160(c);
    unsigned int dCount = (unsigned int)sub_0000000143527160(d);
    if (dCount > cCount)
    {
        sub_0000000143526A90(b, c);
        sub_00000001435235F0(pArg1);
        return;
    }
    if (dCount <= 1)
    {
        sub_0000000143523F90(pArg1, sub_0000000143526B90(b, 0), c, (void*)(unsigned long long)(unsigned int)sub_0000000143526BE0(d, 0));
        sub_00000001435287D0(b, 1);
        return;
    }
    int allocCount = 0;
    Object_1435287D0* cc = (Object_1435287D0*)sub_0000000143527040(stack, &allocCount);
    Object_1435287D0* dd = (Object_1435287D0*)sub_0000000143527040(stack, &allocCount);
    void* work = sub_0000000143527040(stack, &allocCount);
    int shift = 31 - (unsigned int)sub_00000001435227F0(d) % 32;
    sub_0000000143523610(cc, c, shift);
    sub_0000000143523610(dd, d, shift);
    unsigned int t = *(int*)sub_0000000143526B90(dd, dCount - 1) + 1;
    int nLocal9 = cCount + 1 - dCount;
    sub_00000001435287D0(pArg1, nLocal9);
    while (nLocal9-- != 0)
    {
        sub_0000000143528810((Object_143528810*)pArg1, nLocal9);
        sub_0000000143528810((Object_143528810*)cc, nLocal9);
        if (t == 0)
            *(int*)sub_0000000143526B90(pArg1, 0) = *(int*)sub_0000000143526B90(cc, dCount);
        else
            *(int*)sub_0000000143526B90(pArg1, 0) = (int)((unsigned long long)(long long)sub_0000000143522670(*(int*)sub_0000000143526B90(cc, dCount - 1), *(int*)sub_0000000143526B90(cc, dCount)) / (unsigned long long)t);
        if (*(int*)sub_0000000143526B90(pArg1, 0) != 0)
        {
            sub_0000000143522E40(work, dd, (void*)(unsigned long long)*(unsigned int*)sub_0000000143526B90(pArg1, 0));
            sub_0000000143523AF0(cc, cc, work);
        }
        while (*(int*)sub_0000000143526B90(cc, dCount) != 0 || sub_0000000143523EC0(cc, dd) >= 0)
        {
            int* pLocal10 = (int*)sub_0000000143526B90(pArg1, 0);
            ++*pLocal10;
            sub_0000000143523AF0(cc, cc, dd);
        }
    }
    sub_0000000143523740(b, cc, shift);
    sub_00000001435288D0(b);
    sub_00000001435273B0(stack, allocCount);
}
