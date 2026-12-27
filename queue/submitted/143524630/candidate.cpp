// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143527040;
struct Object_1435287D0;

int sub_0000000143522D50(void*);   // 0x0000000143522D50
void sub_0000000143522F30(void*, void*, void*, void*);   // 0x0000000143522F30
void sub_00000001435235B0(void*);   // 0x00000001435235B0
void sub_00000001435235F0(void*);   // 0x00000001435235F0
void sub_0000000143523AF0(Object_1435287D0*, void*, void*);   // 0x0000000143523AF0
void sub_0000000143523CB0(Object_1435287D0*, void*, void*);   // 0x0000000143523CB0
void sub_00000001435240A0(void*, void*, void*, void*, void*);   // 0x00000001435240A0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143526A90(void*, void*);   // 0x0000000143526A90
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000143527040(Object_143527040*, int*);   // 0x0000000143527040
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001435273B0(void*, unsigned int);   // 0x00000001435273B0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000143524630
void sub_0000000143524630(Object_1435287D0* pArg1, void* b, void* c, Object_143527040* stack)
{
    int allocCount = 0;
    Object_1435287D0* u1 = pArg1;
    void* v1 = sub_0000000143527040(stack, &allocCount);
    void* u3 = sub_0000000143527040(stack, &allocCount);
    void* v3 = sub_0000000143527040(stack, &allocCount);
    Object_1435287D0* t1 = (Object_1435287D0*)sub_0000000143527040(stack, &allocCount);
    void* t3 = sub_0000000143527040(stack, &allocCount);
    sub_0000000143526A90(u3, b);
    sub_0000000143526A90(v3, c);
    sub_00000001435235B0(u1);
    sub_00000001435235F0(v1);
    int sign = 1;
    while (!sub_0000000143522D50(v3))
    {
        sub_00000001435240A0(t1, t3, u3, v3, stack);
        sub_0000000143522F30(t1, t1, v1, stack);
        sub_0000000143523CB0(t1, u1, t1);
        sub_0000000143526A90(u1, v1);
        sub_0000000143526A90(v1, t1);
        sub_0000000143526A90(u3, v3);
        sub_0000000143526A90(v3, t3);
        sign = -sign;
    }
    if (sign < 0)
        sub_0000000143523AF0(pArg1, c, pArg1);
    sub_00000001435273B0(stack, allocCount);
}
