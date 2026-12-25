// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct BankPanel;
struct Object_1406A3D20;
struct UNIT;
struct BankPanel
{
    char _unk0x00[0x260];
    unsigned char n260;                     // 0x260
};

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
int sub_00000001406A3D20(Object_1406A3D20*);   // 0x00000001406A3D20
void* sub_00000001406B5E40(void*, void*);   // 0x00000001406B5E40
void sub_0000000140746760(BankPanel*, UNIT*);   // 0x0000000140746760
void sub_00000001407477E0(void*);   // 0x00000001407477E0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001415EBAC0(void*, int, unsigned char);   // 0x00000001415EBAC0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140748990
void sub_0000000140748990(BankPanel* pArg1)
{
    Object_1406A3D20* pLocal1 = (Object_1406A3D20*)sub_00000001406B5E40(pArg1, (void*)"BankTabs");
    if (pLocal1 && sub_00000001406A3D20(pLocal1) == pArg1->n260)
    {
        sub_00000001415EBAC0(pLocal1, sub_00000001406A3D20(pLocal1), 0);
        pArg1->n260 = 5;
    }
    sub_00000001407477E0(pArg1);
    sub_0000000140746760(pArg1, UnitGetControl(sub_0000000140367E00()));
}
