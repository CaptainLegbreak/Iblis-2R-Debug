// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142DF55D0;
struct Object_142DF55D0_1;
struct Object_142DF55D0_2;
struct Object_142DF55D0
{
    long long _unk0x00[2];
};
struct Object_142DF55D0_1
{
    void* _unk0x00[2];
};
struct Object_142DF55D0_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xA7];
    unsigned char nA8;                  // 0xA8
    char _unk0xA9[0xF];
    unsigned char nB8;                  // 0xB8
    char _unk0xB9[0xA7];
    unsigned char n160;                 // 0x160
    char _unk0x161[0xF];
    unsigned char n170;                 // 0x170
    char _unk0x171[0xA7];
    unsigned char n218;                 // 0x218
    char _unk0x219[0xF];
    unsigned char n228;                 // 0x228
    char _unk0x229[0xA7];
    unsigned char n2D0;                 // 0x2D0
    char _unk0x2D1[0xF];
    unsigned char n2E0;                 // 0x2E0
    char _unk0x2E1[0xA7];
    unsigned char n388;                 // 0x388
    char _unk0x389[0xF];
    unsigned char n398;                 // 0x398
    char _unk0x399[0xA7];
    unsigned char n440;                 // 0x440
    char _unk0x441[0xF];
    unsigned char n450;                 // 0x450
    char _unk0x451[0xA7];
    unsigned char n4F8;                 // 0x4F8
    char _unk0x4F9[0xF];
    unsigned char n508;                 // 0x508
    char _unk0x509[0xF];
    unsigned char n518;                 // 0x518
    char _unk0x519[0x3];
    int n51C;                           // 0x51C
};

extern char g_0000000149A66010[];   // 0x0000000149A66010
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
// iblis: differs the object is seen here through a placeholder type of this unit
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_0000000141B9E210(void*, void*);   // 0x0000000141B9E210
int sub_0000000142D9DE90(void*);   // 0x0000000142D9DE90
void sub_0000000142DF3EC0(void*);   // 0x0000000142DF3EC0
void sub_0000000142DF3F00(void*);   // 0x0000000142DF3F00
void sub_0000000142DF4870(void*);   // 0x0000000142DF4870
void sub_0000000142DF4890(void*);   // 0x0000000142DF4890
void sub_0000000142DF48B0(void*);   // 0x0000000142DF48B0
void sub_0000000142DF48D0(void*);   // 0x0000000142DF48D0
void sub_0000000142DF48F0(void*);   // 0x0000000142DF48F0
void sub_0000000142DF4910(void*);   // 0x0000000142DF4910
void sub_0000000142DF4930(void*);   // 0x0000000142DF4930

namespace PopcornFX { namespace SParticleCollectedFrameToRender {
// 0x0000000142DF55D0
void Clear_142DF55D0(Object_142DF55D0_2* pArg1)
{
    Object_142DF55D0 tLocal1;
    static int s_t149A6602C = sub_0000000142D9DE90(sub_0000000141B9E210(&tLocal1, (void*)"Clear previously collected frame"));
    Object_142DF55D0_1 tLocal2;
    tracy::ZoneScoped(&tLocal2, g_0000000149A66010, 1);
    sub_0000000142DF4870(&pArg1->n00);
    sub_0000000142DF48F0(&pArg1->nB8);
    sub_0000000142DF48D0(&pArg1->n170);
    sub_0000000142DF4930(&pArg1->n228);
    sub_0000000142DF4890(&pArg1->n2E0);
    sub_0000000142DF48B0(&pArg1->n398);
    sub_0000000142DF4910(&pArg1->n450);
    sub_0000000142DF3F00(&pArg1->nA8);
    sub_0000000142DF3F00(&pArg1->n160);
    sub_0000000142DF3F00(&pArg1->n218);
    sub_0000000142DF3F00(&pArg1->n2D0);
    sub_0000000142DF3F00(&pArg1->n388);
    sub_0000000142DF3F00(&pArg1->n440);
    sub_0000000142DF3F00(&pArg1->n4F8);
    sub_0000000142DF3EC0(&pArg1->n508);
    pArg1->n518 = 0;
    pArg1->n51C = 0;
    sub_000000014033AAB0(&tLocal2);
}
}}
