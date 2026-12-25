// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C92920;
struct Object_142C92920
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3A7];
    void* p3A8;                             // 0x3A8
    unsigned char n3B0;                     // 0x3B0
    char _unk0x3B1[0x7];
    unsigned char n3B8;                     // 0x3B8
    char _unk0x3B9[0xF];
    void* p3C8;                             // 0x3C8
    char _unk0x3D0[0x8];
    int n3D8;                               // 0x3D8
    int n3DC;                               // 0x3DC
    unsigned char n3E0;                     // 0x3E0
    char _unk0x3E1[0x27];
    unsigned char n408;                     // 0x408
    char _unk0x409[0x3];
    int n40C;                               // 0x40C
    unsigned char n410;                     // 0x410
    unsigned char n411;                     // 0x411
    char _unk0x412[0xE];
    int n420;                               // 0x420
    int n424;                               // 0x424
    int n428;                               // 0x428
    unsigned char n42C;                     // 0x42C
    char _unk0x42D[0x3];
    float f430;                             // 0x430
};

void* InlineString16(void*);   // 0x0000000140339830
void* sub_0000000142B6DCD0(void*, void*);   // 0x0000000142B6DCD0
void* sub_0000000142BAF220(void*, void*);   // 0x0000000142BAF220
void* sub_0000000142C98010(void*);   // 0x0000000142C98010

// 0x0000000142C92920
void* sub_0000000142C92920(Object_142C92920* pArg1)
{
    sub_0000000142C98010(&pArg1->n00);
    pArg1->p3A8 = nullptr;
    void* pLocal1 = &pArg1->n3B0;
    sub_0000000142BAF220(pLocal1, nullptr);
    void* pLocal2 = &pArg1->n3B8;
    sub_0000000142B6DCD0(pLocal2, nullptr);
    pArg1->p3C8 = nullptr;
    pArg1->n3D8 = 0;
    pArg1->n3DC = 0;
    InlineString16(&pArg1->n3E0);
    pArg1->n408 = 0;
    pArg1->n40C = 0;
    pArg1->n410 = 0;
    pArg1->n411 = 0;
    pArg1->n420 = 1;
    pArg1->n424 = 0;
    pArg1->n428 = 0;
    pArg1->n42C = 1;
    pArg1->f430 = 1.0f;
    return pArg1;
}
