// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_144A77F90;
struct Object_144A77F90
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
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
unsigned int sub_0000000142A16CE0();   // 0x0000000142A16CE0
void* sub_0000000142A16D80(void*, int);   // 0x0000000142A16D80
unsigned int sub_0000000142A16E80(char const*);   // 0x0000000142A16E80
void* sub_0000000144A85BE0(void*);   // 0x0000000144A85BE0
void sub_0000000144A85D70(void*, int);   // 0x0000000144A85D70
void* sub_0000000144A85DF0(void*, void*);   // 0x0000000144A85DF0
void* sub_0000000144A86AE0(void*, void*);   // 0x0000000144A86AE0
void* sub_0000000144A86C40(void*, void*);   // 0x0000000144A86C40
void sub_0000000144A86F80(void*, int);   // 0x0000000144A86F80

// 0x0000000144A77F90
void sub_0000000144A77F90(void* pArg1, Object_144A77F90* pArg2, void* pArg3)
{
    sub_0000000144A86F80(pArg3, sub_0000000142A16E80((char const*)sub_000000014033DC20(&pArg2->n00)));
    Buffer tLocal1;
    sub_0000000144A86C40(pArg3, sub_0000000142A16D80(&tLocal1, sub_0000000142A16CE0()));
    FreeBuffer(tLocal1);
    sub_0000000144A86AE0(pArg3, &pArg2->n28);
    sub_0000000144A85D70(pArg3, pArg2->n78);
    void* pLocal2 = sub_0000000144A85BE0(pArg3);
    sub_0000000144A85DF0(pLocal2, &pArg2->n50);
}
