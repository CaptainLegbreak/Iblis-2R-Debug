// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A0E210;
struct Object_141A0E210
{
    char _unk0x00[0x60];
};

void* sub_0000000141A0E050(void*);   // 0x0000000141A0E050
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000141A0E290(void*);   // 0x0000000141A0E290
void* sub_0000000141A0E8A0(void*, void*);   // 0x0000000141A0E8A0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000141A0E950(void*);   // 0x0000000141A0E950

// 0x0000000141A0E210
void* sub_0000000141A0E210(void* pArg1)
{
    Object_141A0E210 tLocal1;
    sub_0000000141A0E050(&tLocal1);
    sub_0000000141A0E290(&tLocal1);
    sub_0000000141A0E8A0(pArg1, &tLocal1);
    sub_0000000141A0E950(&tLocal1);
    return pArg1;
}
