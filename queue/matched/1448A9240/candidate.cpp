// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1448A9240;
struct Object_1448A9240
{
    char _unk0x00[0x80];
    unsigned char n80;                      // 0x80
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
float sub_0000000143CAD340(void*);   // 0x0000000143CAD340

// 0x00000001448A9240
float sub_00000001448A9240(Object_1448A9240* pArg1)
{
    FreeBuffer(*(Buffer*)(&pArg1->n80));
    return sub_0000000143CAD340(pArg1);
}
