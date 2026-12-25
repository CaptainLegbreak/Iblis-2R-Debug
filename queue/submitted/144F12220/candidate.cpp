// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_140347C40;
struct Object_144F14520;
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_144F14520
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x27];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x7F];
    int nF8;                                // 0xF8
    char _unk0xFC[0x4];
    unsigned char n100;                     // 0x100
    char _unk0x101[0x27];
    unsigned char n128;                     // 0x128
    char _unk0x129[0x27];
    unsigned char n150;                     // 0x150
    char _unk0x151[0xC7];
    unsigned char n218;                     // 0x218
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033D8E0(void*, void*);   // 0x000000014033D8E0
void* sub_0000000140347C40(Object_140347C40*);   // 0x0000000140347C40
void* sub_0000000140396240(void*);   // 0x0000000140396240
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_0000000140397710(void*);   // 0x0000000140397710
void* sub_00000001403C2910(void*, void*);   // 0x00000001403C2910
bool sub_0000000142F63A00(void*);   // 0x0000000142F63A00
void* sub_000000014331C470(void*, void*, void*, void*);   // 0x000000014331C470
bool sub_0000000144F14310(void*);   // 0x0000000144F14310
void sub_0000000144F14520(Object_144F14520*, void*);   // 0x0000000144F14520

// 0x0000000144F12220
void sub_0000000144F12220(Object_144F14520* pArg1)
{
    if (!sub_0000000142F63A00(&pArg1->n150))
        return;
    sub_0000000144F14520(pArg1, &pArg1->n50);
    Buffer tLocal1;
    InlineString16(&tLocal1);
    sub_000000014033D8E0(&tLocal1, (void*)"HTTP/1.1 101 Web Socket Protocol Handshake");
    sub_00000001403C2910(&tLocal1, &pArg1->n218);
    sub_000000014033D8E0(&tLocal1, (void*)"Upgrade: WebSocket");
    sub_00000001403C2910(&tLocal1, &pArg1->n218);
    sub_000000014033D8E0(&tLocal1, (void*)"Connection: Upgrade");
    sub_00000001403C2910(&tLocal1, &pArg1->n218);
    if (!sub_00000001403975D0(&pArg1->n100))
    {
        sub_000000014033D8E0(&tLocal1, (void*)"Sec-WebSocket-Protocol: ");
        sub_00000001403C2910(&tLocal1, &pArg1->n100);
        sub_00000001403C2910(&tLocal1, &pArg1->n218);
    }
    if (!sub_00000001403975D0(&pArg1->n128))
    {
        sub_000000014033D8E0(&tLocal1, (void*)"Sec-WebSocket-Extensions: ");
        sub_00000001403C2910(&tLocal1, &pArg1->n128);
        sub_00000001403C2910(&tLocal1, &pArg1->n218);
    }
    sub_000000014033D8E0(&tLocal1, (void*)"Sec-WebSocket-Accept: ");
    sub_00000001403C2910(&tLocal1, &pArg1->n78);
    sub_00000001403C2910(&tLocal1, &pArg1->n218);
    sub_00000001403C2910(&tLocal1, &pArg1->n218);
    void* pLocal2 = &pArg1->n150;
    void* pLocal3 = sub_0000000140397710(&tLocal1);
    void* pLocal4 = sub_0000000140396240(&tLocal1);
    void* pLocal5 = sub_0000000140347C40((Object_140347C40*)(&pArg1->n150));
    sub_000000014331C470(pLocal2, pLocal5, pLocal4, pLocal3);
    if (sub_0000000144F14310(pArg1))
        pArg1->nF8 = 7;
    else
        pArg1->nF8 = 1;
    FreeBuffer(tLocal1);
}
