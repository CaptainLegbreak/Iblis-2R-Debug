// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int sub_0000000140367E00();   // 0x0000000140367E00
int sub_0000000140381860(int*);   // 0x0000000140381860
void* sub_00000001403837F0(void*, void*);   // 0x00000001403837F0
// iblis: differs this caller does not show the class behind the pointer
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void sub_000000014049B7B0(int, void*, int, int);   // 0x000000014049B7B0
// iblis: differs the class name of a placeholder constructor is not the function's name
int sub_0000000140829320(int);   // 0x0000000140829320

// 0x000000014082F7A0
void sub_000000014082F7A0(void* pArg1)
{
    UNIT* pLocal1 = UnitGetControl(sub_0000000140367E00());
    int nLocal2 = UnitGetGameX(pLocal1);
    int nLocal3 = UnitGetGameY(pLocal1);
    int nLocal4 = sub_0000000140829320(nLocal2);
    int nLocal5 = sub_0000000140829320(nLocal3);
    int nLocal6 = 1;
    int nLocal7;
    sub_000000014049B7B0(sub_0000000140381860((int*)sub_00000001403837F0(&nLocal7, &nLocal6)), pLocal1, nLocal4, nLocal5);
}
