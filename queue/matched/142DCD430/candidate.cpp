// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_00000001426EEBC0(void*, void*);   // 0x00000001426EEBC0
void* sub_00000001426EEEB0(void*);   // 0x00000001426EEEB0
void* sub_00000001426EEF70(void*);   // 0x00000001426EEF70
bool sub_0000000142DACCE0(void*, void*);   // 0x0000000142DACCE0
void* sub_0000000142DE42B0(void*, void*);   // 0x0000000142DE42B0
void* sub_0000000142DE95F0(void*);   // 0x0000000142DE95F0
void* sub_0000000142DE9CE0(void*, void*, int);   // 0x0000000142DE9CE0

// 0x0000000142DCD430
void* sub_0000000142DCD430(void** pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    for (; sub_00000001426EEBC0(pArg2, pArg3); sub_00000001426EEF70(pArg2))
    {
        if (sub_0000000142DACCE0(&pArg5, sub_00000001426EEEB0(pArg2)))
        {
            void* pLocal1 = sub_00000001426EEEB0(pArg2);
            void* pLocal2;
            sub_0000000142DE42B0(sub_0000000142DE95F0(sub_0000000142DE9CE0(&pArg4, &pLocal2, 0)), pLocal1);
        }
    }
    *pArg1 = pArg4;
    return pArg1;
}
