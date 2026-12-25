// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FADFD0;
struct Object_140FADFD0
{
    char _unk0x00[0x520];
};

void* sub_0000000140FAF570(void*);   // 0x0000000140FAF570
void* sub_0000000140FB0100(void*, void*);   // 0x0000000140FB0100
void sub_0000000140FB0F10(void*);   // 0x0000000140FB0F10
void sub_0000000140FB33D0(void*, void*);   // 0x0000000140FB33D0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140FADFD0
void* sub_0000000140FADFD0(void* pArg1, void* pArg2)
{
    Object_140FADFD0 tLocal1;
    void* pLocal2 = sub_0000000140FB0100(&tLocal1, sub_0000000140FAF570(pArg2));
    sub_0000000140FB33D0(pLocal2, pArg1);
    sub_0000000140FB0F10(&tLocal1);
    return pArg1;
}
