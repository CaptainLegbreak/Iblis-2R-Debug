// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143F83AC0;
struct Object_143F83AC0
{
    char _unk0x00[0x558];
    unsigned char n558;                     // 0x558
    char _unk0x559[0x13F];
    unsigned char n698;                     // 0x698
    char _unk0x699[0x29F];
    unsigned char n938;                     // 0x938
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
float sub_0000000140743F90(void*);   // 0x0000000140743F90
float sub_00000001415E6640(void*);   // 0x00000001415E6640
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143F83AC0
float sub_0000000143F83AC0(Object_143F83AC0* pArg1)
{
    FreeBuffer(*(Buffer*)(&pArg1->n938));
    FreeBuffer(*(Buffer*)(&pArg1->n698));
    sub_0000000140743F90(&pArg1->n558);
    return sub_00000001415E6640(pArg1);
}
