// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

void sub_000000014039ECF0(void*);   // 0x000000014039ECF0
// iblis: differs the class name of a placeholder constructor is not the function's name
void sub_000000014039F370(void*);   // 0x000000014039F370
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001406198A0(void*, void*, int);   // 0x00000001406198A0
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014061C6E0(void*, float);   // 0x000000014061C6E0
// iblis: differs the class name of a placeholder constructor is not the function's name
// iblis: differs this caller does not show the class behind the pointer
int sub_00000001409FB4E0(UNIT*);   // 0x00000001409FB4E0
void* sub_0000000140AF7D60(void*);   // 0x0000000140AF7D60
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014061F190
void sub_000000014061F190(UNIT* pArg1, float fArg2)
{
    if (sub_00000001409FB4E0(pArg1))
    {
        sub_000000014039ECF0(pArg1);
        sub_000000014039F370(pArg1);
        float* pLocal1 = (float*)sub_0000000140AF7D60(pArg1);
        *pLocal1 -= 4e+01f * fArg2;
        if (0.0f >= *pLocal1)
        {
            sub_00000001406198A0(pArg1, nullptr, 0);
            return;
        }
        return;
    }
    sub_000000014061C6E0(pArg1, fArg2);
}
