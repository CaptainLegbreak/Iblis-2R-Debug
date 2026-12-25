// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F31300;
struct Object_143F31300
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    int n10;                                // 0x10
    char _unk0x14[0x4];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x27];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x17];
    void* p58;                              // 0x58
    unsigned char n60;                      // 0x60
    char _unk0x61[0x1F];
    unsigned char n80;                      // 0x80
};

void* sub_0000000143F30EC0(void*);   // 0x0000000143F30EC0
void* sub_0000000143F31100(void*);   // 0x0000000143F31100
void* sub_0000000143F31150(void*);   // 0x0000000143F31150
void* sub_0000000143F31180(void*);   // 0x0000000143F31180

// 0x0000000143F31300
void* sub_0000000143F31300(Object_143F31300* pArg1)
{
    pArg1->p00 = nullptr;
    pArg1->p08 = nullptr;
    pArg1->n10 = 0;
    sub_0000000143F30EC0(&pArg1->n18);
    sub_0000000143F31150(&pArg1->n40);
    pArg1->p58 = nullptr;
    sub_0000000143F31180(&pArg1->n60);
    sub_0000000143F31100(&pArg1->n80);
    return pArg1;
}
