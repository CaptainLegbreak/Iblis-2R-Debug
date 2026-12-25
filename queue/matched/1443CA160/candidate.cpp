// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443C8FF0;
struct Object_1443C9B80;
struct Object_1443C9DF0;
struct Object_1443C9F00;
struct Object_1443C9FC0;
struct Object_1443CA160;
struct Object_1443CA160_1;
struct Object_1443CA160_1
{
    char _unk0x00[0x1A8];
    Object_1443CA160** p1A8;                // 0x1A8
};
struct Object_1443CA160
{
    char _unk0x00[0x5];
    char c05;                               // 0x05
};
struct Object_1443C9DF0
{
    char _unk0x00[0x364];
    int n364;                               // 0x364
    char _unk0x368[0xD8];
    void* p440;                             // 0x440
    void* p448;                             // 0x448
    char _unk0x450[0xC98];
    unsigned char n10E8;                    // 0x10E8
};
struct Object_1443C8FF0
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    char _unk0x02[0x2];
    unsigned char n04;                      // 0x04
};

bool sub_00000001443C8FF0(Object_1443C8FF0*, void*);   // 0x00000001443C8FF0
int sub_00000001443C9590(void*, int);   // 0x00000001443C9590
int sub_00000001443C9B80(void*, Object_1443C9B80*);   // 0x00000001443C9B80
int sub_00000001443C9DF0(Object_1443C9DF0*, unsigned char*, int, int, int);   // 0x00000001443C9DF0
void sub_00000001443C9F00(Object_1443C9F00*, int, int, int, int);   // 0x00000001443C9F00
void sub_00000001443C9FC0(Object_1443C9FC0*, unsigned char*, unsigned char*, int, int, int);   // 0x00000001443C9FC0

// 0x00000001443CA160
int sub_00000001443CA160(Object_1443C9DF0* pArg1, Object_1443CA160_1* pArg2, int nArg3, int nArg4, void* pArg5, int nArg6, int nArg7)
{
    Object_1443C8FF0* pLocal1 = (Object_1443C8FF0*)(&pArg1->n10E8);
    Object_1443CA160* pLocal2 = pArg2->p1A8[0];
    int nLocal3 = nArg3 * pArg1->n364 + nArg4;
    if (!pLocal1->n00)
        return 0;
    int nLocal4 = pArg1->p440 ? sub_00000001443C9DF0(pArg1, (unsigned char*)pArg1->p440, nLocal3, nArg6, nArg7) : 0;
    if (!pLocal1->n01)
    {
        sub_00000001443C9FC0((Object_1443C9FC0*)pArg1, (unsigned char*)pArg1->p440, (unsigned char*)pArg1->p448, nLocal3, nArg6, nArg7);
        return nLocal4;
    }
    int nLocal5;
    if (pLocal1->n04)
    {
        bool bLocal6 = sub_00000001443C8FF0(pLocal1, pArg2);
        pLocal2->c05 = sub_00000001443C9590(pArg5, bLocal6);
        nLocal5 = pLocal2->c05 ? nLocal4 : sub_00000001443C9B80(pArg5, (Object_1443C9B80*)pLocal1);
    }
    else
        nLocal5 = sub_00000001443C9B80(pArg5, (Object_1443C9B80*)pLocal1);
    sub_00000001443C9F00((Object_1443C9F00*)pArg1, nLocal3, nArg6, nArg7, nLocal5);
    return nLocal5;
}
