// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C926E0;
struct Object_142C98730;
struct Object_142C98730
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
    char _unk0x05[0x3];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    int n20;                                // 0x20
    unsigned char n24;                      // 0x24
    char _unk0x25[0x3];
    void* p28;                              // 0x28
    unsigned char n30;                      // 0x30
    char _unk0x31[0x3];
    unsigned char n34;                      // 0x34
    char _unk0x35[0x3];
    unsigned char n38;                      // 0x38
    char _unk0x39[0xB7];
    unsigned char nF0;                      // 0xF0
    char _unk0xF1[0x7];
    void* pF8;                              // 0xF8
    unsigned char n100;                     // 0x100
};

void* sub_000000014052EE80(void*);   // 0x000000014052EE80
void* sub_0000000140BA1BC0(void*, int);   // 0x0000000140BA1BC0
void* sub_0000000142C81540(void*, void*);   // 0x0000000142C81540
void* sub_0000000142C81570(void*, unsigned char);   // 0x0000000142C81570
void* sub_0000000142C926E0(Object_142C926E0*);   // 0x0000000142C926E0

// 0x0000000142C98730
void* sub_0000000142C98730(Object_142C98730* pArg1)
{
    Object_142C98730* pLocal1 = pArg1;
    sub_0000000140BA1BC0(pLocal1, 0);
    void* pLocal2 = &pArg1->n04;
    sub_0000000142C81570(pLocal2, 4);
    pArg1->p08 = nullptr;
    pArg1->p10 = nullptr;
    pArg1->p18 = nullptr;
    pArg1->n20 = 0;
    pArg1->n24 = 0;
    pArg1->p28 = nullptr;
    void* pLocal3 = &pArg1->n30;
    sub_0000000140BA1BC0(pLocal3, 0);
    void* pLocal4 = &pArg1->n34;
    sub_0000000140BA1BC0(pLocal4, 0);
    sub_000000014052EE80(&pArg1->n38);
    void* pLocal5 = &pArg1->nF0;
    sub_0000000142C81540(pLocal5, nullptr);
    pArg1->pF8 = nullptr;
    sub_0000000142C926E0((Object_142C926E0*)(&pArg1->n100));
    return pArg1;
}
