// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

void* sub_000000014039A770(void*);   // 0x000000014039A770
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014039ECF0(void*);   // 0x000000014039ECF0
// iblis: differs the class name of a placeholder constructor is not the function's name
void sub_000000014039F370(void*);   // 0x000000014039F370
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014061A0D0(void*);   // 0x000000014061A0D0
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014061C6E0(void*, float);   // 0x000000014061C6E0
// iblis: differs the class name of a placeholder constructor is not the function's name
int sub_00000001409FB4E0(UNIT*);   // 0x00000001409FB4E0

// 0x000000014061F240
void sub_000000014061F240(UNIT* pArg1, float fArg2)
{
    if (sub_00000001409FB4E0(pArg1))
    {
        sub_000000014039ECF0(pArg1);
        sub_000000014039F370(pArg1);
        void* pLocal1 = sub_000000014039A770(pArg1);
        if (!pLocal1)
            sub_000000014061A0D0(pArg1);
        return;
    }
    sub_000000014061C6E0(pArg1, fArg2);
}
