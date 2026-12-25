// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404AAC00;
struct Object_140D0B160;
struct Object_143D3DD70;
struct Object_143D3F590;
struct Object_143D3F590
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x5F];
    unsigned char n70;                      // 0x70
    char _unk0x71[0xF];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x1];
    unsigned char n82;                      // 0x82
    char _unk0x83[0x5];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x57];
    unsigned char nE0;                      // 0xE0
    char _unk0xE1[0x7];
    unsigned char nE8;                      // 0xE8
    char _unk0xE9[0xF];
    unsigned char nF8;                      // 0xF8
};

void* sub_0000000140444460(void*);   // 0x0000000140444460
void* sub_00000001404AAC00(Object_1404AAC00*);   // 0x00000001404AAC00
void* sub_0000000140D0B160(Object_140D0B160*);   // 0x0000000140D0B160
void* sub_0000000140F67580(void*);   // 0x0000000140F67580
void* sub_000000014159F980(void*);   // 0x000000014159F980
void* sub_0000000143D3DC70(void*);   // 0x0000000143D3DC70
void* sub_0000000143D3DD70(Object_143D3DD70*);   // 0x0000000143D3DD70

// 0x0000000143D3F590
void* sub_0000000143D3F590(Object_143D3F590* pArg1, unsigned char nArg2)
{
    pArg1->n08 = nArg2;
    sub_0000000140D0B160((Object_140D0B160*)(&pArg1->n10));
    sub_00000001404AAC00((Object_1404AAC00*)(&pArg1->n70));
    sub_0000000143D3DC70(&pArg1->n80);
    sub_0000000143D3DD70((Object_143D3DD70*)(&pArg1->n82));
    sub_000000014159F980(&pArg1->n88);
    sub_0000000140444460(&pArg1->nE0);
    sub_0000000143D3DC70(&pArg1->nE8);
    sub_0000000140F67580(&pArg1->nF8);
    return pArg1;
}
