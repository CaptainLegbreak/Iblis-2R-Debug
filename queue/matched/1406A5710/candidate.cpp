// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_000000014039C750(int, int);   // 0x000000014039C750
// iblis: differs the class name of a placeholder constructor is not the function's name
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
int sub_00000001406A7B10();   // 0x00000001406A7B10
bool sub_00000001406A7BB0();   // 0x00000001406A7BB0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001406AAA00(void*, unsigned char, void*);   // 0x00000001406AAA00
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001406A5710
void sub_00000001406A5710()
{
    if (sub_00000001406A7BB0())
    {
        void* pLocal1 = sub_000000014039C750(sub_00000001406A7B10(), 0);
        if (pLocal1)
            sub_00000001406AAA00(sub_000000014039CEC0(sub_0000000140367E00()), 8, pLocal1);
    }
}
