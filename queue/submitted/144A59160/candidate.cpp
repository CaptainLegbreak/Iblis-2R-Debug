// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000143D4CF40(void*);   // 0x0000000143D4CF40
void sub_000000014483B720(void*, void*);   // 0x000000014483B720
void* sub_0000000144860780(void*);   // 0x0000000144860780
int sub_0000000144861960(void*);   // 0x0000000144861960
void sub_0000000144A59440(void*, void*);   // 0x0000000144A59440
bool sub_0000000144A594D0(void*, void*);   // 0x0000000144A594D0
void* sub_0000000144A5EDF0(void*, int);   // 0x0000000144A5EDF0
int sub_0000000144A5EE30(void*);   // 0x0000000144A5EE30

// 0x0000000144A59160
bool sub_0000000144A59160(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (!sub_0000000144A5EE30(pArg2))
        return false;
    for (int nLocal1 = 0; nLocal1 < sub_0000000144A5EE30(pArg2); ++nLocal1)
    {
        void* pLocal2 = sub_0000000144A5EDF0(pArg2, nLocal1);
        void* pLocal3 = sub_0000000143D4CF40(sub_0000000144860780(pLocal2));
        if (!sub_0000000144861960(pLocal2))
        {
            if (pArg3)
                sub_000000014483B720(pArg3, sub_0000000144860780(pLocal2));
            sub_0000000144A59440(pArg1, sub_0000000144860780(pLocal2));
        }
        else if (sub_0000000144861960(pLocal2) == 1)
        {
            if (pArg4)
                sub_000000014483B720(pArg4, sub_0000000144860780(pLocal2));
            sub_0000000144A594D0(pArg1, pLocal3);
        }
    }
    return true;
}
