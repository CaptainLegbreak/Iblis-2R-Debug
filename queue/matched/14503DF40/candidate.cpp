// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14503DF40;
struct Object_14503DF40
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x17];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x17];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x27];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x34];
    unsigned char nBD;                      // 0xBD
    char _unk0xBE[0x2];
    unsigned char nC0;                      // 0xC0
};

extern char g_00000001493868F0[];   // 0x00000001493868F0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000140356920(void*);   // 0x0000000140356920
// iblis: differs a destructor, called for a part of the object
void sub_0000000142A4A230(void*);   // 0x0000000142A4A230
void sub_0000000143CABE20(void*);   // 0x0000000143CABE20
void sub_000000014503E040(void*);   // 0x000000014503E040
void sub_0000000145041FB0(void*);   // 0x0000000145041FB0
void sub_0000000145041FF0(void*);   // 0x0000000145041FF0
void sub_0000000145042030(void*);   // 0x0000000145042030

// 0x000000014503DF40
void sub_000000014503DF40(Object_14503DF40* pArg1)
{
    pArg1->p00 = g_00000001493868F0;
    pArg1->nBD = 0;
    sub_000000014503E040(pArg1);
    sub_0000000143CABE20(&pArg1->nC0);
    sub_0000000140356920(&pArg1->n88);
    sub_0000000142A4A230(&pArg1->n60);
    sub_0000000145041FF0(&pArg1->n48);
    sub_0000000145041FB0(&pArg1->n30);
    FreeBuffer(*(Buffer*)(&pArg1->n08));
    sub_0000000145042030(pArg1);
}
