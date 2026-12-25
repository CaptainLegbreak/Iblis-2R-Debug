// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_144AAF4B0;
struct Object_144AAF4B0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x57];
    unsigned char n80;                      // 0x80
    char _unk0x81[0xF];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x1F];
    unsigned char nB0;                      // 0xB0
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000140335530(void*);   // 0x0000000140335530
// iblis: differs a destructor, called for a part of the object
void sub_0000000143E2CC70(void*);   // 0x0000000143E2CC70
void sub_0000000143E2CCA0(void*);   // 0x0000000143E2CCA0
void sub_0000000144AB2B90(void*);   // 0x0000000144AB2B90

// 0x0000000144AAF4B0
void sub_0000000144AAF4B0(Object_144AAF4B0* pArg1)
{
    FreeBuffer(*(Buffer*)(&pArg1->nB0));
    sub_0000000140335530(&pArg1->n90);
    sub_0000000144AB2B90(&pArg1->n80);
    sub_0000000143E2CCA0(&pArg1->n28);
    sub_0000000143E2CC70(&pArg1->n00);
}
