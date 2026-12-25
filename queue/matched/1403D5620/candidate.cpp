// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001403D2520(void*);   // 0x00000001403D2520
void sub_00000001403E2820(void*, void*);   // 0x00000001403E2820
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001403E2F20(void*);   // 0x00000001403E2F20

// 0x00000001403D5620
void* sub_00000001403D5620(void* pArg1, void* pArg2)
{
    if (pArg1 != pArg2)
    {
        sub_00000001403E2F20(pArg1);
        sub_00000001403E2820(pArg1, sub_00000001403D2520(pArg2));
    }
    return pArg1;
}
