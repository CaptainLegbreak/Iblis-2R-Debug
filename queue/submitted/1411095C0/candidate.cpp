// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141108CD0;
struct Object_1411095C0;
struct Object_1411095C0
{
    void* p00;                          // 0x00
    char _unk0x08[0xC8];
    unsigned char nD0;                  // 0xD0
    char _unk0xD1[0x7];
    unsigned char nD8;                  // 0xD8
    char _unk0xD9[0x1F];
    unsigned char nF8;                  // 0xF8
    char _unk0xF9[0x1F];
    unsigned char n118;                 // 0x118
};

extern char g_0000000145E12AA0[];   // 0x0000000145E12AA0
void* sub_000000014033A4F0(void*);   // 0x000000014033A4F0
void sub_00000001411078F0(void*);   // 0x00000001411078F0
void* sub_0000000141108570(void*);   // 0x0000000141108570
void sub_00000001411085A0(void*);   // 0x00000001411085A0
void* sub_0000000141108CD0(Object_141108CD0*, void*);   // 0x0000000141108CD0

// 0x00000001411095C0
void* sub_00000001411095C0(Object_1411095C0* pArg1, void* pArg2)
{
    sub_0000000141108CD0((Object_141108CD0*)pArg1, pArg2);
    pArg1->p00 = g_0000000145E12AA0;
    sub_000000014033A4F0(&pArg1->nD0);
    sub_0000000141108570(&pArg1->nD8);
    sub_00000001411085A0(&pArg1->nF8);
    sub_00000001411078F0(&pArg1->n118);
    return pArg1;
}
