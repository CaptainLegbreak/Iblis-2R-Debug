// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_144A77E70;
struct Object_144A85D30;
struct Object_144A77E70
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x27];
    int n78;                                // 0x78
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
unsigned int sub_0000000142A16CE0();   // 0x0000000142A16CE0
void* sub_0000000142A16D80(void*, int);   // 0x0000000142A16D80
void sub_0000000144A85D30(Object_144A85D30*, unsigned char);   // 0x0000000144A85D30
void sub_0000000144A85DB0(void*, int);   // 0x0000000144A85DB0
void* sub_0000000144A85EA0(void*, void*);   // 0x0000000144A85EA0
void* sub_0000000144A86210(void*, void*);   // 0x0000000144A86210
void* sub_0000000144A86B90(void*, void*);   // 0x0000000144A86B90
void* sub_0000000144A86CF0(void*, void*);   // 0x0000000144A86CF0
void* sub_0000000144A86DE0(void*, void*);   // 0x0000000144A86DE0
void* sub_0000000144A86FC0(void*, void*);   // 0x0000000144A86FC0
void* sub_0000000144B02380(void*);   // 0x0000000144B02380

// 0x0000000144A77E70
void sub_0000000144A77E70(void* pArg1, Object_144A77E70* pArg2, Object_144A85D30* pArg3)
{
    sub_0000000144A86DE0(pArg3, &pArg2->n00);
    Buffer tLocal1;
    sub_0000000144A86CF0(pArg3, sub_0000000142A16D80(&tLocal1, sub_0000000142A16CE0()));
    FreeBuffer(tLocal1);
    sub_0000000144A86B90(pArg3, &pArg2->n28);
    sub_0000000144A85DB0(pArg3, pArg2->n78);
    sub_0000000144A86FC0(pArg3, (void*)"BGS C++ SDK - v0.0.0");
    sub_0000000144A85D30(pArg3, 1);
    sub_0000000144A85EA0(pArg3, &pArg2->n50);
    Buffer tLocal2;
    sub_0000000144A86210(pArg3, sub_0000000144B02380(&tLocal2));
    FreeBuffer(tLocal2);
}
