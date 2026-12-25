// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140EEC040;
struct Object_140EEC040_1;
struct Object_140EEC040_2;
struct Object_140EEC040_2
{
    char _unk0x00[0xBA];
    short anBA[1];                          // 0xBA
};
struct Object_140EEC040_1
{
    Object_140EEC040* p00;                  // 0x00
    char _unk0x08[0x20];
    Object_140EEC040_2* p28;                // 0x28
};
struct Object_140EEC040
{
    char _unk0x00[0x4C];
    int n4C;                                // 0x4C
};

void* sub_00000001409D4A80(void*, int, unsigned char);   // 0x00000001409D4A80
int sub_00000001409D5AE0(void*, void*, int, unsigned char);   // 0x00000001409D5AE0
void* sub_0000000140CC44A0(void*);   // 0x0000000140CC44A0

// 0x0000000140EEC040
void sub_0000000140EEC040(void* pArg1, void* pArg2, Object_140EEC040_1* pArg3)
{
    Object_140EEC040* pLocal1 = pArg3->p00;
    pLocal1->n4C = 1;
    void* pLocal2 = sub_0000000140CC44A0(pArg2);
    if (!pLocal2)
        return;
    void* pLocal3 = sub_00000001409D4A80(pLocal2, pArg3->p28->anBA[0], 0);
    if (!pLocal3)
        return;
    if (pLocal3)
        pLocal1->n4C = sub_00000001409D5AE0(pLocal2, pLocal3, 1, 0);
}
