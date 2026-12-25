// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_140F99990)(void*, void*);
struct Object_1406A3D20;
struct Object_140F984E0;
struct Object_140F99990;
struct Object_140FA0D20;
struct Object_140F99990
{
    char _unk0x00[0x88];
    Fn_140F99990 p88;                       // 0x88
};
struct Object_140F984E0
{
    char _unk0x00[0x170];
    Object_1406A3D20* p170;                 // 0x170
    Object_140FA0D20* p178;                 // 0x178
    char _unk0x180[0x80];
    unsigned char n200;                     // 0x200
};
struct Object_140FA0D20
{
    Object_140F99990* p00;                  // 0x00
};

int sub_00000001406A3D20(Object_1406A3D20*);   // 0x00000001406A3D20
bool sub_0000000140F6A8C0(int);   // 0x0000000140F6A8C0
void sub_0000000140F984E0(Object_140F984E0*);   // 0x0000000140F984E0
void sub_0000000140F98520(void*);   // 0x0000000140F98520
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140FA0D20(Object_140FA0D20*);   // 0x0000000140FA0D20

// 0x0000000140F99990
void sub_0000000140F99990(Object_140F984E0* pArg1)
{
    sub_0000000140F984E0(pArg1);
    sub_0000000140F98520(pArg1);
    if (!sub_0000000140F6A8C0(sub_00000001406A3D20(pArg1->p170)))
    {
        Object_140FA0D20* pLocal1 = pArg1->p178;
        Fn_140F99990 pLocal2 = pArg1->p178->p00->p88;
        void* pLocal3 = sub_0000000140FA0D20(pArg1->p178);
        pLocal2(pLocal1, pLocal3);
    }
    pArg1->n200 = 0;
}
