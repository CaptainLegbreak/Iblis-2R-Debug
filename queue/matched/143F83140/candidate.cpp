// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F83140;
struct Object_143F83140
{
    void* p00;                              // 0x00
    char _unk0x08[0x550];
    unsigned char n558;                     // 0x558
    char _unk0x559[0x13F];
    unsigned char n698;                     // 0x698
    char _unk0x699[0x27];
    unsigned char n6C0;                     // 0x6C0
    char _unk0x6C1[0x257];
    float f918;                             // 0x918
    float f91C;                             // 0x91C
    float f920;                             // 0x920
    float f924;                             // 0x924
    float f928;                             // 0x928
    float f92C;                             // 0x92C
    float f930;                             // 0x930
    float f934;                             // 0x934
    unsigned char n938;                     // 0x938
    char _unk0x939[0x27];
    int n960;                               // 0x960
    int n964;                               // 0x964
    int n968;                               // 0x968
    int n96C;                               // 0x96C
};

extern char g_00000001489D0C98[];   // 0x00000001489D0C98
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014040DFB0(void*);   // 0x000000014040DFB0
void* sub_0000000140894C60(void*, void*, void*);   // 0x0000000140894C60
void* sub_00000001415E6490(void*, void*, void*);   // 0x00000001415E6490

// 0x0000000143F83140
void* sub_0000000143F83140(Object_143F83140* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415E6490(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489D0C98;
    void* pLocal1 = &pArg1->n558;
    sub_0000000140894C60(pLocal1, (void*)"SkillIconImage", pArg1);
    InlineString16(&pArg1->n698);
    sub_000000014040DFB0(&pArg1->n6C0);
    pArg1->f918 = 1.0f;
    pArg1->f91C = 1.0f;
    pArg1->f920 = 1.0f;
    pArg1->f924 = 1.0f;
    pArg1->f928 = 1.0f;
    pArg1->f92C = 0.3f;
    pArg1->f930 = 0.3f;
    pArg1->f934 = 1.0f;
    InlineString16(&pArg1->n938);
    pArg1->n960 = -1;
    pArg1->n964 = 0;
    pArg1->n968 = 0;
    pArg1->n96C = 0;
    return pArg1;
}
