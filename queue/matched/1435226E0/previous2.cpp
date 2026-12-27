// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143527040;

int sub_0000000143522D50(void*);   // 0x0000000143522D50
int sub_0000000143523EC0(void*, void*);   // 0x0000000143523EC0
void sub_00000001435240A0(void*, void*, void*, void*, void*);   // 0x00000001435240A0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000143526A90(void*, void*);   // 0x0000000143526A90
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000143527040(Object_143527040*, int*);   // 0x0000000143527040
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001435273B0(void*, unsigned int);   // 0x00000001435273B0
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001435226E0
void sub_00000001435226E0(void* pArg1, void* b, void* c, void* stack)
{
    int allocCount = 0;
    void* aa = sub_0000000143527040((Object_143527040*)stack, &allocCount);
    void* bb = pArg1;
    void* cc = sub_0000000143527040((Object_143527040*)stack, &allocCount);
    if (sub_0000000143523EC0(b, c) > 0)
    {
        sub_0000000143526A90(bb, b);
        sub_0000000143526A90(cc, c);
    }
    else
    {
        sub_0000000143526A90(bb, c);
        sub_0000000143526A90(cc, b);
    }
    while (!sub_0000000143522D50(cc))
    {
        sub_00000001435240A0(bb, aa, bb, cc, stack);
        sub_0000000143526A90(bb, cc);
        sub_0000000143526A90(cc, aa);
    }
    sub_00000001435273B0(stack, allocCount);
}
