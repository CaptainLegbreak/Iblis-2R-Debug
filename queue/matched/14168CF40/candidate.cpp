// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14168CF40;
struct Object_14168CF40
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x17];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x1397];
    void* p13B8;                            // 0x13B8
    void* p13C0;                            // 0x13C0
};

void sub_00000001416932C0(void*);   // 0x00000001416932C0
void sub_0000000141693320(void*);   // 0x0000000141693320
void* sub_000000014197B1F0();   // 0x000000014197B1F0
void* sub_000000014197B480();   // 0x000000014197B480
void* sub_000000014197B610();   // 0x000000014197B610
void sub_000000014199ECF0(void*);   // 0x000000014199ECF0
void sub_0000000143C534B0(void*);   // 0x0000000143C534B0
bool sub_0000000143C53530();   // 0x0000000143C53530
// iblis: differs the result is used here

// 0x000000014168CF40
void sub_000000014168CF40(Object_14168CF40* pArg1)
{
    pArg1->p00 = sub_000000014197B1F0();
    pArg1->p13B8 = sub_000000014197B480();
    pArg1->p13C0 = sub_000000014197B610();
    sub_0000000141693320(&pArg1->n08);
    sub_000000014199ECF0(&pArg1->n08);
    if (sub_0000000143C53530())
    {
        sub_00000001416932C0(&pArg1->n20);
        sub_0000000143C534B0(&pArg1->n20);
    }
}
