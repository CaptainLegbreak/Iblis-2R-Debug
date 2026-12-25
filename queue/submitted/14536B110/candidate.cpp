// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14536B110;
struct Object_14536B110
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    char _unk0x05[0x3];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x3];
    unsigned char n0C;                      // 0x0C
    char _unk0x0D[0x3];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x5];
    unsigned char n16;                      // 0x16
};

void* sub_000000014536B1C0(unsigned int);   // 0x000000014536B1C0
void sub_000000014536BE10(void*, void*, void*, void*, void*, void*, void*, void*, void*);   // 0x000000014536BE10

// 0x000000014536B110
void sub_000000014536B110(void* pArg1, void* pArg2, Object_14536B110* pArg3)
{
    void* pLocal1 = sub_000000014536B1C0(pArg3->n00);
    sub_000000014536BE10(pArg1, pArg2, (void*)"bcOsVersion{{ .platform = {}, .major = {}, .minor = {}, .patch = {}, .build = {}, ._extra = \"{}\" }", &pLocal1, &pArg3->n04, &pArg3->n08, &pArg3->n0C, &pArg3->n10, &pArg3->n16);
}
