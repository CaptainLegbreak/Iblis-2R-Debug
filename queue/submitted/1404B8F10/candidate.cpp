// iblis: lang:c
#include <stdbool.h>
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned char g_0000000149D5FA56;   // 0x0000000149D5FA56
unsigned long long sub_00000001404B9350();   // 0x00000001404B9350
// iblis: differs eight bytes of the result are used here
bool sub_00000001404BFD10(int, int, int);   // 0x00000001404BFD10
void sub_00000001405FA4A0(void*, int);   // 0x00000001405FA4A0
void sub_00000001405FABC0(void*);   // 0x00000001405FABC0

// 0x00000001404B8F10
void sub_00000001404B8F10()
{
    g_0000000149D5FA56 = !g_0000000149D5FA56;
    sub_00000001405FA4A0((void*)sub_00000001404BFD10, 0);
    sub_00000001405FABC0((void*)sub_00000001404B9350());
}
