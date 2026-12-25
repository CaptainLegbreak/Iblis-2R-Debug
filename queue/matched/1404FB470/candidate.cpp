// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404FB470;
struct Object_1404FB470
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    unsigned short n02;                     // 0x02
    int n04;                                // 0x04
};

void* sub_000000014039C750(int, int);   // 0x000000014039C750
// iblis: differs the class name of a placeholder constructor is not the function's name
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014070C850(void*, int);   // 0x000000014070C850
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014070D040(void*, int);   // 0x000000014070D040
// iblis: differs this caller does not show the class behind the pointer
void DebugTrace(char const*, ...);   // 0x0000000141962F20

// 0x00000001404FB470
void sub_00000001404FB470(Object_1404FB470* pArg1)
{
    Object_1404FB470* pLocal1 = pArg1;
    void* pLocal2 = sub_000000014039C750(pLocal1->n04, pLocal1->n01);
    if (!pLocal2)
    {
        DebugTrace((char const*)"WARNING: sSCmd_UnitStateOnEx, Attempt to change state on a unit the client doesn't have!  Type: %d, Id: %u\n", pLocal1->n01, pLocal1->n04);
        return;
    }
    int nLocal3 = pLocal1->n02;
    sub_000000014070C850(pLocal2, nLocal3);
    sub_000000014070D040(pLocal2, nLocal3);
}
