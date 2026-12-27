// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143527040;
struct Object_1435287D0;

void sub_00000001435226E0(void*, void*, void*, void*);   // 0x00000001435226E0
int sub_00000001435228A0(void*);   // 0x00000001435228A0
int sub_00000001435228F0(void*);   // 0x00000001435228F0
int sub_0000000143522950(void*, void*);   // 0x0000000143522950
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000143523500(void*, int);   // 0x0000000143523500
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000143523A10(Object_1435287D0*, void*, int);   // 0x0000000143523A10
void sub_0000000143523AF0(Object_1435287D0*, void*, void*);   // 0x0000000143523AF0
void sub_0000000143523C00(Object_1435287D0*, void*, int);   // 0x0000000143523C00
void sub_0000000143523CB0(Object_1435287D0*, void*, void*);   // 0x0000000143523CB0
int sub_0000000143523EC0(void*, void*);   // 0x0000000143523EC0
void sub_00000001435240A0(void*, void*, void*, void*, void*);   // 0x00000001435240A0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143527040(Object_143527040*, int*);   // 0x0000000143527040
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001435273B0(void*, unsigned int);   // 0x00000001435273B0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000143524420
void sub_0000000143524420(Object_1435287D0* pArg1, int b, void* c, void* d, Object_143527040* stack)
{
    int allocCount = 0;
    void* t = sub_0000000143527040(stack, &allocCount);
    Object_1435287D0* u = (Object_1435287D0*)sub_0000000143527040(stack, &allocCount);
    Object_1435287D0* work = (Object_1435287D0*)sub_0000000143527040(stack, &allocCount);
    sub_0000000143523500(t, b - 2);
    sub_0000000143523500(u, b - 1);
    sub_0000000143523CB0(u, u, t);
    sub_00000001435240A0(work, pArg1, c, t, stack);
    sub_0000000143523CB0(pArg1, pArg1, u);
    if (sub_00000001435228A0(pArg1))
        sub_0000000143523C00(pArg1, pArg1, 1);
    sub_0000000143523CB0(u, u, t);
    sub_0000000143523A10(u, u, 2);
    for (;;)
    {
        int result = 1;
        if (!sub_0000000143522950(pArg1, stack))
            result = 0;
        if (result != 0 && !sub_00000001435228F0(d))
        {
            sub_0000000143523A10(work, pArg1, 1);
            sub_00000001435226E0(work, work, d, stack);
            if (!sub_00000001435228F0(work))
                result = 0;
        }
        if (result != 0)
            break;
        sub_0000000143523C00(pArg1, pArg1, 2);
        if (sub_0000000143523EC0(pArg1, u) > 0)
            sub_0000000143523AF0(pArg1, pArg1, t);
    }
    sub_00000001435273B0(stack, allocCount);
}
