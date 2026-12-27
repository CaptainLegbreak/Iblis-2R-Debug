// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001437BF6D0(void*, void*, void*);   // 0x00000001437BF6D0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001437BF710(void*, void*, unsigned int);   // 0x00000001437BF710
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001437BF940
void* sub_00000001437BF940(void* m, void** mul, int j)
{
    long long high1;
    long long low1 = (long long)sub_00000001437BF6D0(m, mul[1], &high1);
    unsigned long long high0;
    sub_00000001437BF6D0(m, mul[0], &high0);
    unsigned long long sum = high0 + low1;
    if (sum < high0)
        ++high1;
    return sub_00000001437BF710((void*)sum, (void*)high1, j - 64);
}
