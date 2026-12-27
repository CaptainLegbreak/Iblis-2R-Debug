// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143526E20;

void sub_0000000143525320(void*, void*, void*);   // 0x0000000143525320
int sub_0000000143526E20(Object_143526E20*, int, unsigned char*);   // 0x0000000143526E20
int sub_0000000143527140(void*);   // 0x0000000143527140
void* sub_00000001435277C0(void*);   // 0x00000001435277C0
void* sub_00000001435277F0(void*);   // 0x00000001435277F0
void* sub_0000000143527800(void*);   // 0x0000000143527800
void sub_00000001435283D0(void*, int, void*);   // 0x00000001435283D0
void* sub_0000000143528860(void*);   // 0x0000000143528860

// 0x0000000143522010
void sub_0000000143522010(void* pArg1, void* pArg2, int nArg3)
{
    sub_0000000143525320(sub_00000001435277C0(pArg1), sub_00000001435277F0(pArg1), sub_0000000143528860(pArg1));
    if (nArg3 != 0)
    {
        sub_0000000143526E20((Object_143526E20*)pArg2, sub_0000000143527140(sub_00000001435277C0(pArg1)), (unsigned char*)sub_0000000143527800(sub_00000001435277C0(pArg1)));
        return;
    }
    sub_00000001435283D0(pArg2, sub_0000000143527140(sub_00000001435277C0(pArg1)), sub_0000000143527800(sub_00000001435277C0(pArg1)));
}
