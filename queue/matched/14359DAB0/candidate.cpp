// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14359DAB0;
struct Object_14359DAB0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x1F];
    int n40;                                // 0x40
    unsigned char n44;                      // 0x44
    char _unk0x45[0x3];
    void* p48;                              // 0x48
    int n50;                                // 0x50
};

void* sub_0000000141573E70(unsigned char*, unsigned char);   // 0x0000000141573E70
void* GetAllocator();   // 0x0000000143537290
void* sub_0000000143541FE0(void*, void*, void*);   // 0x0000000143541FE0
int sub_0000000143594660(void*);   // 0x0000000143594660

// 0x000000014359DAB0
void* sub_000000014359DAB0(Object_14359DAB0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = pArg3;
    pArg1->p10 = pArg4;
    pArg1->n18 = sub_0000000143594660(pArg4);
    sub_0000000143541FE0(&pArg1->n20, GetAllocator(), pArg5);
    pArg1->n40 = 0;
    sub_0000000141573E70(&pArg1->n44, 0);
    pArg1->p48 = nullptr;
    pArg1->n50 = 2;
    return pArg1;
}
