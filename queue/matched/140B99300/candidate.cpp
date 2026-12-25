// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B99300;
struct Object_140B99300_1;
struct Object_140B99300_1
{
    char _unk0x00[0x1AAB8];
    unsigned char n1AAB8;                   // 0x1AAB8
};
#pragma pack(push, 1)
struct Object_140B99300
{
    void* _unk0x00[2];
    int _unk0x10;
};
#pragma pack(pop)

void* sub_0000000140BA3A40(void*, void*);   // 0x0000000140BA3A40
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140B99300
void sub_0000000140B99300(Object_140B99300_1* pArg1, int nArg2, Object_140B99300* pArg3)
{
    Object_140B99300 tLocal1;
    tLocal1 = *pArg3;
    void* pLocal2 = &pArg1->n1AAB8;
    *(Object_140B99300*)sub_0000000140BA3A40(pLocal2, &nArg2) = tLocal1;
}
