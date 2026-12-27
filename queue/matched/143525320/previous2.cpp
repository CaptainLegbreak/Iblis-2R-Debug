// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143527040;

int sub_0000000143523E40(void*, unsigned int);   // 0x0000000143523E40
void sub_0000000143523F90(void*, void*, void*, void*);   // 0x0000000143523F90
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000143526600(unsigned char*, unsigned char*);   // 0x0000000143526600
void* sub_0000000143526A90(void*, void*);   // 0x0000000143526A90
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000143526AE0(void*, void*);   // 0x0000000143526AE0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000143527040(Object_143527040*, int*);   // 0x0000000143527040
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000143527140(void*);   // 0x0000000143527140
void sub_00000001435273B0(void*, unsigned int);   // 0x00000001435273B0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001435276A0(void*, void*);   // 0x00000001435276A0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000143527740(void*);   // 0x0000000143527740
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001435285E0(void*, unsigned int);   // 0x00000001435285E0

// 0x0000000143525320
void sub_0000000143525320(void* output, void* pArg2, Object_143527040* stack)
{
    int allocCount = 0;
    void* work = sub_0000000143527040(stack, &allocCount);
    sub_0000000143526A90(work, pArg2);
    sub_00000001435285E0(output, 0);
    do
    {
        int remainder;
        sub_0000000143523F90(work, &remainder, work, (void*)10);
        unsigned char ch = (unsigned char)(remainder + 48);
        sub_00000001435276A0(output, &ch);
    } while (sub_0000000143523E40(work, 0));
    unsigned int count = sub_0000000143527140(output);
    for (unsigned int loop = 0; loop < count / 2; ++loop)
    {
        sub_0000000143526600((unsigned char*)sub_0000000143526AE0(output, (void*)(unsigned long long)loop), (unsigned char*)sub_0000000143526AE0(output, (void*)(unsigned long long)(count - loop - 1)));
    }
    *(unsigned char*)sub_0000000143527740(output) = 0;
    sub_00000001435273B0(stack, allocCount);
}
