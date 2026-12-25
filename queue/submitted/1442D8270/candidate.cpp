// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_1442D8270)(void*);
struct Object_1442D8270;
struct Object_1443CF860;
struct Object_1442D8270
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1003];
    int n1004;                              // 0x1004
    char _unk0x1008[0x18];
    void* p1020;                            // 0x1020
    void* p1028;                            // 0x1028
    char _unk0x1030[0x50];
    unsigned char an1080[1];                // 0x1080
    char _unk0x1081[0x12E3];
    int n2364;                              // 0x2364
    int n2368;                              // 0x2368
};

extern Fn_1442D8270 g_000000014B8A1740;   // 0x000000014B8A1740
int sub_00000001442D8130(void*);   // 0x00000001442D8130
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001442DDDB0(void*);   // 0x00000001442DDDB0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001442F0630(void*);   // 0x00000001442F0630
void sub_00000001443CF860(Object_1443CF860*, void*, void*, int, void*, void*, int);   // 0x00000001443CF860
void sub_00000001443CF9B0(void*);   // 0x00000001443CF9B0

// 0x00000001442D8270
int sub_00000001442D8270(void* pArg1, Object_1442D8270* pArg2, int* pArg3, int* pArg4)
{
    sub_00000001442DDDB0(pArg2->an1080);
    sub_00000001443CF860((Object_1443CF860*)(&pArg2->n00), pArg2->p1020, pArg2->p1028, pArg2->n1004, &pArg2->an1080[256], &pArg2->an1080[320], 8);
    sub_00000001443CF9B0(pArg2);
    sub_00000001442F0630(pArg2);
    *pArg3 = sub_00000001442D8130(pArg2);
    *pArg4 = g_000000014B8A1740(pArg2) / 4;
    return (*pArg3 * pArg2->n2368 + 128 >> 8) + pArg2->n2364 * *pArg4;
}
