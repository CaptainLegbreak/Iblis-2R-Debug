// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1451FFC40;
struct Object_1451FFC40
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000140335530(void*);   // 0x0000000140335530
// iblis: differs a destructor, called for a part of the object
void sub_00000001451FFCA0(void*);   // 0x00000001451FFCA0

// 0x00000001451FFC40
void sub_00000001451FFC40(Object_1451FFC40* pArg1)
{
    sub_0000000140335530(&pArg1->n58);
    FreeBuffer(*(Buffer*)(&pArg1->n30));
    FreeBuffer(*(Buffer*)(&pArg1->n08));
    sub_00000001451FFCA0(pArg1);
}
