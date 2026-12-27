// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

void sub_00000001435252E0(void*, void*);   // 0x00000001435252E0
int sub_0000000143527140(void*);   // 0x0000000143527140
void* sub_00000001435277C0(void*);   // 0x00000001435277C0
void* sub_00000001435277F0(void*);   // 0x00000001435277F0
void* sub_0000000143527800(void*);   // 0x0000000143527800

// 0x0000000143521EB0
void sub_0000000143521EB0(void* num, void* data, unsigned int maxBytes, unsigned int* bytes)
{
    sub_00000001435252E0(sub_00000001435277C0(num), sub_00000001435277F0(num));
    unsigned int bytesUsed = sub_0000000143527140(sub_00000001435277C0(num)) < maxBytes ? sub_0000000143527140(sub_00000001435277C0(num)) : maxBytes;
    memcpy(data, sub_0000000143527800(sub_00000001435277C0(num)), bytesUsed);
    if (bytes)
        *bytes = bytesUsed;
}
