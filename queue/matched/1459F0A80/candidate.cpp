// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1459EEEA0;
struct Object_1459F0A80;
struct Object_1459F0A80_1;
struct Object_1459F0A80_2;
struct Object_1459F0A80_2
{
    char _unk0x00[0x20];
};
struct Object_1459F0A80_1
{
    char _unk0x00[0x20];
};
struct Object_1459F0A80
{
    void* p00;                              // 0x00
    char _unk0x08[0x48];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x1F];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x1F];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x1F];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0x1F];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x1F];
    unsigned char nF0;                      // 0xF0
    char _unk0xF1[0x1F];
    unsigned char n110;                     // 0x110
};

extern char g_0000000149547040[];   // 0x0000000149547040
void* sub_00000001459EEDC0(void*, void*);   // 0x00000001459EEDC0
void* sub_00000001459EEEA0(Object_1459EEEA0*, void*, long long);   // 0x00000001459EEEA0
void* sub_00000001459EEF60(void*);   // 0x00000001459EEF60
int sub_00000001459EF4B0(void*, int);   // 0x00000001459EF4B0
int sub_00000001459EF8B0(void*, void*);   // 0x00000001459EF8B0
bool sub_00000001459EFEE0(void*, void*);   // 0x00000001459EFEE0
int sub_00000001459F0040(void*, void*);   // 0x00000001459F0040
void* sub_00000001459F0620(void*, void*, void*, void*, void*);   // 0x00000001459F0620
void sub_00000001459F1F40(void*, void*);   // 0x00000001459F1F40

// 0x00000001459F0A80
void* sub_00000001459F0A80(Object_1459F0A80* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8, void* pArg9, void* pArg10, void* pArg11)
{
    sub_00000001459F0620(pArg1, pArg2, pArg3, pArg4, pArg5);
    pArg1->p00 = g_0000000149547040;
    Object_1459EEEA0* pLocal1 = (Object_1459EEEA0*)(&pArg1->n50);
    sub_00000001459EEEA0(pLocal1, pArg6, (long long)pArg7);
    Object_1459EEEA0* pLocal2 = (Object_1459EEEA0*)(&pArg1->n70);
    sub_00000001459EEEA0(pLocal2, pArg8, (long long)pArg9);
    Object_1459EEEA0* pLocal3 = (Object_1459EEEA0*)(&pArg1->n90);
    sub_00000001459EEEA0(pLocal3, pArg10, (long long)pArg11);
    void* pLocal4 = &pArg1->nB0;
    sub_00000001459EEDC0(pLocal4, &pArg1->n90);
    void* pLocal5 = &pArg1->nD0;
    sub_00000001459EEDC0(pLocal5, &pArg1->n50);
    void* pLocal6 = &pArg1->nF0;
    sub_00000001459EEDC0(pLocal6, &pArg1->n50);
    pArg1->n110 = 1;
    void* pLocal7 = &pArg1->n70;
    if (sub_00000001459F0040(pLocal7, &pArg1->n90) < 0)
        sub_00000001459F1F40(&pArg1->n70, &pArg1->n90);
    void* pLocal8 = &pArg1->nB0;
    sub_00000001459EFEE0(pLocal8, &pArg1->n70);
    Object_1459F0A80_1 tLocal9;
    sub_00000001459EEDC0(&tLocal9, &pArg1->n70);
    sub_00000001459EF4B0(&tLocal9, 1);
    Object_1459F0A80_2 tLocal10;
    sub_00000001459EEDC0(&tLocal10, &pArg1->n90);
    sub_00000001459EF4B0(&tLocal10, 1);
    void* pLocal11 = &pArg1->nD0;
    sub_00000001459EF8B0(pLocal11, &tLocal9);
    void* pLocal12 = &pArg1->nF0;
    sub_00000001459EF8B0(pLocal12, &tLocal10);
    sub_00000001459EEF60(&tLocal10);
    sub_00000001459EEF60(&tLocal9);
    return pArg1;
}
