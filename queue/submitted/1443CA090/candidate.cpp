// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443C9B80;
struct Object_1443C9F00;
struct Object_1443CA090;
struct Object_1443CA090
{
    char _unk0x00[0x440];
    void* p440;                             // 0x440
    void* p448;                             // 0x448
    char _unk0x450[0xC98];
    unsigned char n10E8;                    // 0x10E8
};
struct Object_1443C9B80
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
};

int sub_00000001443C9B80(void*, Object_1443C9B80*);   // 0x00000001443C9B80
void sub_00000001443C9F00(Object_1443C9F00*, int, int, int, int);   // 0x00000001443C9F00
void sub_00000001443C9FC0(void*, void*, void*, int, int, int);   // 0x00000001443C9FC0

// 0x00000001443CA090
int sub_00000001443CA090(Object_1443CA090* pArg1, int nArg2, int nArg3, int nArg4, void* pArg5)
{
    Object_1443C9B80* pLocal1 = (Object_1443C9B80*)(&pArg1->n10E8);
    if (!pLocal1->n00)
        return 0;
    if (!pLocal1->n01)
    {
        sub_00000001443C9FC0(pArg1, pArg1->p440, pArg1->p448, nArg2, nArg3, nArg4);
        return 0;
    }
    int nLocal2 = sub_00000001443C9B80(pArg5, pLocal1);
    sub_00000001443C9F00((Object_1443C9F00*)pArg1, nArg2, nArg3, nArg4, nLocal2);
    return nLocal2;
}
