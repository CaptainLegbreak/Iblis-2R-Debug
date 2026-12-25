// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404F7160;
struct UNIT;
#pragma pack(push, 1)
struct Object_1404F7160
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    int n02;                                // 0x02
    unsigned short n06;                     // 0x06
    unsigned char n08;                      // 0x08
    unsigned char n09;                      // 0x09
    int n0A;                                // 0x0A
    short n0E;                              // 0x0E
    short n10;                              // 0x10
    short n12;                              // 0x12
};
#pragma pack(pop)

void* sub_000000014039C750(int, int);   // 0x000000014039C750
// iblis: differs the class name of a placeholder constructor is not the function's name
float sub_000000014049CF60(void*, unsigned short, unsigned short, int, int, int);   // 0x000000014049CF60
int sub_00000001407328C0(void*, int, int, void*, unsigned short);   // 0x00000001407328C0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0

// 0x00000001404F7160
void sub_00000001404F7160(Object_1404F7160* pArg1)
{
    Object_1404F7160* pLocal1 = pArg1;
    int nLocal2 = pLocal1->n02;
    UNIT* pLocal3 = (UNIT*)sub_000000014039C750(nLocal2, pLocal1->n01);
    if (!pLocal3)
        return;
    int nLocal4 = UnitGetType(pLocal3);
    if (nLocal4 == 0 || nLocal4 == 1)
        sub_000000014049CF60(pLocal3, pLocal1->n0E, pLocal1->n10, 0, 0, 0);
    int nLocal5 = pLocal1->n0A;
    void* pLocal6 = sub_000000014039C750(nLocal5, pLocal1->n09);
    if (!pLocal6)
        return;
    unsigned short nLocal7 = pLocal1->n06;
    short nLocal8 = pLocal1->n12;
    sub_00000001407328C0(pLocal3, nLocal7, pLocal1->n08, pLocal6, nLocal8);
}
