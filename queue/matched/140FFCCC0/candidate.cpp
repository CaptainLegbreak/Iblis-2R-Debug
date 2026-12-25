// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_00000001499F5C30[];   // 0x00000001499F5C30
extern char g_00000001499F5D00[];   // 0x00000001499F5D00
void sub_00000001403E7CD0(void*, int, int);   // 0x00000001403E7CD0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140FFCD20();   // 0x0000000140FFCD20
int sub_0000000141017540(void*);   // 0x0000000141017540
int sub_0000000141017550(void*);   // 0x0000000141017550

// 0x0000000140FFCCC0
void sub_0000000140FFCCC0()
{
    sub_0000000140FFCD20();
    sub_00000001403E7CD0(g_00000001499F5C30, sub_0000000141017550(g_00000001499F5C30), 2);
    sub_00000001403E7CD0(g_00000001499F5D00, sub_0000000141017540(g_00000001499F5D00), 2);
}
