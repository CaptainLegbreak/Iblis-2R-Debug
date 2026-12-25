// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B0BB00;
struct Object_144B0BB00_1;
struct Object_144B0BB00_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    void* p28;                              // 0x28
    int n30;                                // 0x30
    char _unk0x34[0x4];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x27];
    int n60;                                // 0x60
    char _unk0x64[0x4];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x27];
    int n90;                                // 0x90
};
struct Object_144B0BB00
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    void* p28;                              // 0x28
    int n30;                                // 0x30
    char _unk0x34[0x4];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x27];
    int n60;                                // 0x60
    char _unk0x64[0x4];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x27];
    int n90;                                // 0x90
};

void* Erase(void*, void*);   // 0x00000001403BFE60

// 0x0000000144B0BB00
void sub_0000000144B0BB00(Object_144B0BB00* pArg1, Object_144B0BB00_1* pArg2)
{
    Erase(&pArg1->n00, &pArg2->n00);
    pArg1->p28 = pArg2->p28;
    pArg1->n30 = pArg2->n30;
    Erase(&pArg1->n38, &pArg2->n38);
    pArg1->n60 = pArg2->n60;
    Erase(&pArg1->n68, &pArg2->n68);
    pArg1->n90 = pArg2->n90;
}
