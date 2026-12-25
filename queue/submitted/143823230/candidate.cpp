// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143823230;
struct Object_143823230
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    unsigned char an0C[1];                  // 0x0C
    char _unk0x0D[0xFF];
    unsigned char an10C[1];                 // 0x10C
    char _unk0x10D[0xFF];
    int n20C;                               // 0x20C
    unsigned char n210;                     // 0x210
    char _unk0x211[0xF];
    int n220;                               // 0x220
    int n224;                               // 0x224
    int n228;                               // 0x228
};

void* sub_0000000143823200(void*);   // 0x0000000143823200

// 0x0000000143823230
void* sub_0000000143823230(Object_143823230* pArg1)
{
    pArg1->p00 = nullptr;
    pArg1->n08 = 0;
    pArg1->n20C = 0;
    sub_0000000143823200(&pArg1->n210);
    pArg1->n220 = 0;
    pArg1->n224 = 0;
    pArg1->n228 = 0;
    pArg1->an0C[0] = 0;
    pArg1->an10C[0] = 0;
    return pArg1;
}
