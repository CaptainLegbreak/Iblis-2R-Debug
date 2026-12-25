// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406A3D20;
struct Object_1408AF210;
struct Object_140F98220;
struct Object_140FA0D20;
struct Object_140F98220
{
    char _unk0x00[0x170];
    Object_1406A3D20* p170;                 // 0x170
    Object_1408AF210* p178;                 // 0x178
    char _unk0x180[0x80];
    unsigned char n200;                     // 0x200
};

int sub_00000001406A3D20(Object_1406A3D20*);   // 0x00000001406A3D20
int sub_00000001408AF210(Object_1408AF210*);   // 0x00000001408AF210
bool sub_0000000140F6A8C0(int);   // 0x0000000140F6A8C0
void sub_0000000140F98520(void*);   // 0x0000000140F98520
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140FA0D20(Object_140FA0D20*);   // 0x0000000140FA0D20
void sub_00000001415E7330(void*);   // 0x00000001415E7330

// 0x0000000140F98220
void sub_0000000140F98220(Object_140F98220* pArg1)
{
    if (!sub_0000000140F6A8C0(sub_00000001406A3D20(pArg1->p170)))
    {
        pArg1->n200 = 1;
        sub_0000000140F98520(pArg1);
        if (sub_00000001408AF210(pArg1->p178) > 0)
            sub_00000001415E7330(sub_0000000140FA0D20((Object_140FA0D20*)pArg1->p178));
    }
}
