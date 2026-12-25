// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142B3D2D0;
struct Object_142B3D2D0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xBF];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0xE2F];
    unsigned char nEF0;                 // 0xEF0
    char _unk0xEF1[0x7];
    unsigned char nEF8;                 // 0xEF8
    char _unk0xEF9[0x17];
    unsigned char nF10;                 // 0xF10
};

struct Lists_1407CFDD0
{
    Lists_1407CFDD0();   // 0x0000000142B3D1E0
    void* _unk0x00[1];
};
void* sub_000000014052EE80(void*);   // 0x000000014052EE80
void* sub_0000000141102A90(void*, int);   // 0x0000000141102A90
void sub_0000000142B3CEF0(void*);   // 0x0000000142B3CEF0

// 0x0000000142B3D2D0
void* sub_0000000142B3D2D0(Object_142B3D2D0* pArg1)
{
    sub_000000014052EE80(&pArg1->n00);
    ((Lists_1407CFDD0*)(&pArg1->nC0))->Lists_1407CFDD0::Lists_1407CFDD0();
    void* pLocal1 = &pArg1->nEF0;
    sub_0000000141102A90(pLocal1, 0);
    sub_0000000142B3CEF0(&pArg1->nEF8);
    pArg1->nF10 = 6;
    return pArg1;
}
