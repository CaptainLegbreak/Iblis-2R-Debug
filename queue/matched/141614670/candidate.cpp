// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_141614670;
struct Object_141614670
{
    char _unk0x00[0x570];
    unsigned char n570;                     // 0x570
    char _unk0x571[0x28F];
    unsigned char n800;                     // 0x800
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
float sub_00000001415E6640(void*);   // 0x00000001415E6640
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000141614670
float sub_0000000141614670(Object_141614670* pArg1)
{
    FreeBuffer(*(Buffer*)(&pArg1->n800));
    FreeBuffer(*(Buffer*)(&pArg1->n570));
    return sub_00000001415E6640(pArg1);
}
