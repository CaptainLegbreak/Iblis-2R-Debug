// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D3DD70;
struct Object_143EECFC0;
struct Object_143EECFC0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x17];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x27];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x3];
    short n84;                              // 0x84
    short n86;                              // 0x86
    short n88;                              // 0x88
    unsigned char n8A;                      // 0x8A
    char _unk0x8B[0x5];
    void* p90;                              // 0x90
    unsigned char n98;                      // 0x98
    char _unk0x99[0x37];
    unsigned char nD0;                      // 0xD0
};

void* sub_0000000143D3DD70(Object_143D3DD70*);   // 0x0000000143D3DD70
void* sub_0000000143EEC940(void*);   // 0x0000000143EEC940
void* sub_0000000143EEC980(void*);   // 0x0000000143EEC980
void* sub_0000000143EECA90(void*);   // 0x0000000143EECA90
void* sub_0000000143EECB40(void*);   // 0x0000000143EECB40
void* sub_0000000143EECB70(void*);   // 0x0000000143EECB70

// 0x0000000143EECFC0
void* sub_0000000143EECFC0(Object_143EECFC0* pArg1)
{
    sub_0000000143EECB40(&pArg1->n00);
    sub_0000000143EECA90(&pArg1->n18);
    sub_0000000143EEC940(&pArg1->n30);
    sub_0000000143EEC980(&pArg1->n58);
    sub_0000000143D3DD70((Object_143D3DD70*)(&pArg1->n80));
    pArg1->n84 = 0;
    pArg1->n86 = 0;
    pArg1->n88 = 0;
    pArg1->n8A = 1;
    pArg1->p90 = nullptr;
    sub_0000000143EECB70(&pArg1->n98);
    pArg1->nD0 = 0;
    return pArg1;
}
