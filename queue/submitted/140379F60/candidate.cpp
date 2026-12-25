// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140379F60;
struct Object_140379F60
{
    char _unk0x00[0x10];
};

void* sub_0000000140381700(void*);   // 0x0000000140381700
void* sub_0000000140385380(void*, void*);   // 0x0000000140385380
void sub_0000000140386F50(void*);   // 0x0000000140386F50
void sub_000000014039A340(void*, void*);   // 0x000000014039A340
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140379F60
void* sub_0000000140379F60(void* pArg1, void* pArg2)
{
    Object_140379F60 tLocal1;
    void* pLocal2 = sub_0000000140385380(&tLocal1, sub_0000000140381700(pArg2));
    sub_000000014039A340(pLocal2, pArg1);
    sub_0000000140386F50(&tLocal1);
    return pArg1;
}
