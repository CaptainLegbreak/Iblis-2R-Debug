// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143F50890;
struct Object_143F50890
{
    char _unk0x00[0x570];
    unsigned char n570;                     // 0x570
    char _unk0x571[0x27];
    unsigned char n598;                     // 0x598
    char _unk0x599[0x27];
    unsigned char n5C0;                     // 0x5C0
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_00000001415B67F0(void*);   // 0x00000001415B67F0
float sub_00000001415E6640(void*);   // 0x00000001415E6640
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143F50890
float sub_0000000143F50890(Object_143F50890* pArg1)
{
    sub_00000001415B67F0(&pArg1->n5C0);
    FreeBuffer(*(Buffer*)(&pArg1->n598));
    FreeBuffer(*(Buffer*)(&pArg1->n570));
    return sub_00000001415E6640(pArg1);
}
