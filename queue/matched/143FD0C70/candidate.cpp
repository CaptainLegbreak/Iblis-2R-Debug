// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FD0C70;
struct Object_143FD0C70
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
};

// 0x0000000143FD0C70
void* sub_0000000143FD0C70(Object_143FD0C70* pArg1, unsigned char* pArg2, unsigned char* pArg3, unsigned char* pArg4, unsigned char* pArg5, void** pArg6, unsigned char* pArg7)
{
    pArg1->n00 = *pArg2;
    pArg1->n01 = *pArg3;
    pArg1->n02 = *pArg4;
    pArg1->n03 = *pArg5;
    pArg1->p08 = *pArg6;
    pArg1->n10 = *pArg7;
    return pArg1;
}
