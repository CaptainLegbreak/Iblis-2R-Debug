// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141807E50;
struct Object_141807E50
{
    char _unk0x00[0x700];
    unsigned char n700;                     // 0x700
};

void* sub_00000001418251E0(void*, int);   // 0x00000001418251E0
void sub_000000014182F4A0(void*, int);   // 0x000000014182F4A0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000141894D40(void*, void*);   // 0x0000000141894D40
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000141807E50
void sub_0000000141807E50(Object_141807E50* pArg1, int nArg2)
{
    if (nArg2 == -1)
        return;
    void* pLocal1 = &pArg1->n700;
    void* pLocal2 = sub_00000001418251E0(pLocal1, nArg2);
    sub_0000000141894D40(pLocal2, pArg1);
    void* pLocal3 = &pArg1->n700;
    sub_000000014182F4A0(pLocal3, nArg2);
}
