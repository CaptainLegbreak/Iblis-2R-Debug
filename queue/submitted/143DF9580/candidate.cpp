// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DF9580;
struct Object_143DF9580_1;
struct Object_143DF9580_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_143DF9580
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x57];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x187];
    int n220;                               // 0x220
    char _unk0x224[0x4];
    int n228;                               // 0x228
    int n22C;                               // 0x22C
    unsigned char n230;                     // 0x230
    unsigned char n231;                     // 0x231
    char _unk0x232[0x1];
    unsigned char n233;                     // 0x233
    unsigned char n234;                     // 0x234
    unsigned char n235;                     // 0x235
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
void* sub_0000000143DEB350(void*);   // 0x0000000143DEB350

// 0x0000000143DF9580
float sub_0000000143DF9580(Object_143DF9580_1* pArg1)
{
    Object_143DF9580* pLocal1 = (Object_143DF9580*)sub_0000000143DEB350(&pArg1->n08);
    if (pLocal1)
    {
        sub_000000014294E2D0((void*)"Name: %s", sub_000000014033DC20(&pLocal1->n40));
        sub_000000014294E2D0((void*)"Password: %s", sub_000000014033DC20(&pLocal1->n98));
        sub_000000014294E2D0((void*)"Private: %s", pLocal1->n233 ? (void*)"true" : (void*)"false");
        sub_000000014294E2D0((void*)"Max Players: %d", pLocal1->n228);
        sub_000000014294E2D0((void*)"Creator Level: %d", pLocal1->n231);
        sub_000000014294E2D0((void*)"Level Difference Enabled: %s", pLocal1->n230 ? (void*)"true" : (void*)"false");
        sub_000000014294E2D0((void*)"Level Difference: %d", pLocal1->n22C);
        sub_000000014294E2D0((void*)"Difficulty: %s", pLocal1->n220 == 0 ? (void*)"Normal" : pLocal1->n220 == 2 ? (void*)"Hell" : (void*)"Nightmare");
        sub_000000014294E2D0((void*)"Item Spacing: %s", pLocal1->n234 ? (void*)"true" : (void*)"false");
        return sub_000000014294E2D0((void*)"Terror Zones: %s", pLocal1->n235 ? (void*)"true" : (void*)"false");
    }
}
