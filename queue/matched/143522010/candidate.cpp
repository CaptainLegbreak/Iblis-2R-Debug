// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143526E20;

void sub_0000000143525320(void*, void*, void*);   // 0x0000000143525320
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000143526E20(Object_143526E20*, int, unsigned char*);   // 0x0000000143526E20
int sub_0000000143527140(void*);   // 0x0000000143527140
void* sub_00000001435277C0(void*);   // 0x00000001435277C0
void* sub_00000001435277F0(void*);   // 0x00000001435277F0
void* sub_0000000143527800(void*);   // 0x0000000143527800
void sub_00000001435283D0(void*, int, void*);   // 0x00000001435283D0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000143528860(void*);   // 0x0000000143528860

// 0x0000000143522010
void sub_0000000143522010(void* num, void* array, int append)
{
    sub_0000000143525320(sub_00000001435277C0(num), sub_00000001435277F0(num), sub_0000000143528860(num));
    if (append != 0)
    {
        sub_0000000143526E20((Object_143526E20*)array, sub_0000000143527140(sub_00000001435277C0(num)), (unsigned char*)sub_0000000143527800(sub_00000001435277C0(num)));
        return;
    }
    sub_00000001435283D0(array, sub_0000000143527140(sub_00000001435277C0(num)), sub_0000000143527800(sub_00000001435277C0(num)));
}
