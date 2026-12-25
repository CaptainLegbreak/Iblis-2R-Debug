// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C8FD90;
struct Object_142C8FD90_1;
struct Object_142C8FD90_2;
struct Object_142C8FD90_3;
struct Object_142C8FD90_4;
struct Object_142C8FD90_5;
struct Object_142C8FD90_6;
struct Object_142C8FD90_7;
struct Object_142C8FD90_8;
struct Object_142C8FD90_7
{
    char _unk0x00[0x10];
};
struct Object_142C8FD90_8
{
    Object_142C8FD90_7 t00;                 // 0x00
};
struct Object_142C8FD90_5
{
    char _unk0x00[0x10];
};
struct Object_142C8FD90_6
{
    Object_142C8FD90_5 t00;                 // 0x00
};
struct Object_142C8FD90_3
{
    char _unk0x00[0x10];
};
struct Object_142C8FD90_4
{
    Object_142C8FD90_3 t00;                 // 0x00
};
struct Object_142C8FD90_1
{
    char _unk0x00[0x10];
};
struct Object_142C8FD90_2
{
    Object_142C8FD90_1 t00;                 // 0x00
};
struct Object_142C8FD90
{
    Object_142C8FD90_1 t00;                 // 0x00
    Object_142C8FD90_3 t10;                 // 0x10
    Object_142C8FD90_5 t20;                 // 0x20
    Object_142C8FD90_7 t30;                 // 0x30
    unsigned char n40;                      // 0x40
};

void* sub_0000000140675ED0(void*, void*);   // 0x0000000140675ED0
bool sub_00000001406E5890(void*, void*);   // 0x00000001406E5890
void* sub_0000000142CAA830(void*);   // 0x0000000142CAA830
bool sub_0000000142D022D0(void*);   // 0x0000000142D022D0

// 0x0000000142C8FD90
void* sub_0000000142C8FD90(Object_142C8FD90* pArg1, Object_142C8FD90_2* pArg2, Object_142C8FD90_4* pArg3, Object_142C8FD90_6* pArg4, Object_142C8FD90_8* pArg5, void* pArg6)
{
    pArg1->t00 = pArg2->t00;
    pArg1->t10 = pArg3->t00;
    pArg1->t20 = pArg4->t00;
    pArg1->t30 = pArg5->t00;
    void* pLocal1 = &pArg1->n40;
    sub_0000000140675ED0(pLocal1, pArg6);
    void* pLocal2 = &pArg1->t20;
    if (sub_00000001406E5890(pLocal2, &pArg1->t10) && !sub_0000000142D022D0(pArg1))
        sub_0000000142CAA830(pArg1);
    return pArg1;
}
