// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140676FF0;
struct Object_140676FF0_1;
struct Object_140676FF0_2;
struct Object_140676FF0_3;
struct Object_140676FF0_4;
struct Object_140676FF0_5;
struct Object_140676FF0_5
{
    char _unk0x00[0x30];
};
struct Object_140676FF0_4
{
    char _unk0x00[0x8];
};
struct Object_140676FF0_3
{
    char _unk0x00[0x8];
};
struct Object_140676FF0_2
{
    char _unk0x00[0x8];
};
struct Object_140676FF0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17F];
    unsigned char n180;                     // 0x180
    char _unk0x181[0x24F];
    Object_140676FF0_2 t3D0;                // 0x3D0
    float f3D8;                             // 0x3D8
    float f3DC;                             // 0x3DC
    unsigned char n3E0;                     // 0x3E0
    char _unk0x3E1[0x27];
    Object_140676FF0_3 t408;                // 0x408
    unsigned char n410;                     // 0x410
    char _unk0x411[0x27];
    Object_140676FF0_4 t438;                // 0x438
    Object_140676FF0_5 t440;                // 0x440
    int n470;                               // 0x470
};
struct Object_140676FF0
{
    char _unk0x00[0x180];
    unsigned char n180;                     // 0x180
    char _unk0x181[0x24F];
    Object_140676FF0_2 t3D0;                // 0x3D0
    float f3D8;                             // 0x3D8
    float f3DC;                             // 0x3DC
    unsigned char n3E0;                     // 0x3E0
    char _unk0x3E1[0x27];
    Object_140676FF0_3 t408;                // 0x408
    unsigned char n410;                     // 0x410
    char _unk0x411[0x27];
    Object_140676FF0_4 t438;                // 0x438
    Object_140676FF0_5 t440;                // 0x440
    int n470;                               // 0x470
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void* sub_0000000140676740(void*, void*);   // 0x0000000140676740
void* sub_0000000140677540(void*, void*);   // 0x0000000140677540

// 0x0000000140676FF0
void* sub_0000000140676FF0(Object_140676FF0* pArg1, Object_140676FF0_1* pArg2)
{
    Object_140676FF0* pLocal1 = pArg1;
    sub_0000000140677540(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->n180;
    sub_0000000140676740(pLocal2, &pArg2->n180);
    pArg1->t3D0 = pArg2->t3D0;
    pArg1->f3D8 = pArg2->f3D8;
    pArg1->f3DC = pArg2->f3DC;
    void* pLocal3 = &pArg1->n3E0;
    sub_0000000140335390(pLocal3, &pArg2->n3E0);
    pArg1->t408 = pArg2->t408;
    void* pLocal4 = &pArg1->n410;
    sub_0000000140335390(pLocal4, &pArg2->n410);
    pArg1->t438 = pArg2->t438;
    pArg1->t440 = pArg2->t440;
    pArg1->n470 = pArg2->n470;
    return pArg1;
}
