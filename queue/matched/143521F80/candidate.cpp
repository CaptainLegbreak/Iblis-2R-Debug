// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_00000001435252E0(void*, void*);   // 0x00000001435252E0
int sub_0000000143527140(void*);   // 0x0000000143527140
void* sub_00000001435277C0(void*);   // 0x00000001435277C0
void* sub_00000001435277F0(void*);   // 0x00000001435277F0
void* sub_0000000143527800(void*);   // 0x0000000143527800

// 0x0000000143521F80
void sub_0000000143521F80(void* num, void** data, int* bytes)
{
    sub_00000001435252E0(sub_00000001435277C0(num), sub_00000001435277F0(num));
    *data = sub_0000000143527800(sub_00000001435277C0(num));
    if (bytes)
        *bytes = sub_0000000143527140(sub_00000001435277C0(num));
}
