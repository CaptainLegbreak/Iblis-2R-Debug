// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142ED1F10;
struct Object_142ED1F10
{
    char _unk0x00[0x2260];
};

void sub_0000000142ED48D0(void*);   // 0x0000000142ED48D0
void* sub_0000000142EE5570(void*, void*, int);   // 0x0000000142EE5570
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000142EE5B50(void*);   // 0x0000000142EE5B50
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000142EEEE70(void*, void*);   // 0x0000000142EEEE70
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142ED1F10
void* sub_0000000142ED1F10(void* pArg1)
{
    Object_142ED1F10 tLocal1;
    sub_0000000142EE5570(&tLocal1, (void*)"DynamicVFX", 3);
    sub_0000000142ED48D0(&tLocal1);
    sub_0000000142EEEE70(&tLocal1, pArg1);
    sub_0000000142EE5B50(&tLocal1);
    return pArg1;
}
