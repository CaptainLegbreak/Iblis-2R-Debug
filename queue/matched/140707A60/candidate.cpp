// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

void sub_000000014070A0A0(unsigned char, void*, int, void*);   // 0x000000014070A0A0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140911120(void*, void*, int);   // 0x0000000140911120
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140914660(int, int, int, int);   // 0x0000000140914660
void sub_0000000140915950(void*, void*);   // 0x0000000140915950
// iblis: differs this caller does not show the class behind the pointer
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30

// 0x0000000140707A60
void sub_0000000140707A60(UNIT* pArg1)
{
    int nLocal1 = UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp", 0xB08);
    int nLocal2 = UnitGetType(pArg1);
    void* pLocal3 = sub_0000000140914660(6, 50, nLocal2, nLocal1);
    if (pLocal3)
    {
        sub_0000000140915950(pLocal3, (void*)sub_000000014070A0A0);
        sub_0000000140911120(pArg1, pLocal3, 1);
    }
}
