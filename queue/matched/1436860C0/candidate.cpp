// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_1436860C0)(void*, void*, int);
struct Object_1436860C0;
struct Object_1436860C0_1;
struct Object_1436860C0_2;
struct Object_1436860C0_2
{
    int n00;                                // 0x00
    char _unk0x04[0xC];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
};
struct Object_1436860C0_1
{
    char _unk0x00[0x218];
    void* ap218[1];                         // 0x218
    char _unk0x220[0x8];
    void* ap228[1];                         // 0x228
    char _unk0x230[0x48];
    Object_1436860C0_2 at278[1];            // 0x278
};
struct Object_1436860C0
{
    int n00;                                // 0x00
    char _unk0x04[0x3C];
    Fn_1436860C0 p40;                       // 0x40
};

extern int* g_0000000149ADCF78;   // 0x0000000149ADCF78
void sub_0000000143694EF0(void*, int, void*, void*, void*);   // 0x0000000143694EF0
void* sub_0000000143695070(void*, int, void*, void*, void*);   // 0x0000000143695070

// 0x00000001436860C0
int sub_00000001436860C0(void* pArg1, Object_1436860C0_1* pArg2, int nArg3)
{
    if (((Object_1436860C0*)g_0000000149ADCF78)->p40(pArg1, pArg2, nArg3))
        return 80;
    pArg2->at278[nArg3].n10 = 0;
    pArg2->at278[nArg3].n00 = 0;
    pArg2->ap218[nArg3] = (void*)sub_0000000143694EF0;
    pArg2->ap228[nArg3] = (void*)sub_0000000143695070;
    return 0;
}
