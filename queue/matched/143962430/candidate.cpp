// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000143935410(void*, void*);   // 0x0000000143935410
void* sub_00000001439375D0(void*);   // 0x00000001439375D0
void sub_0000000143962310(void*, int, void*);   // 0x0000000143962310
void sub_00000001439685C0(void*, void*);   // 0x00000001439685C0

// 0x0000000143962430
void sub_0000000143962430(void* pArg1, int nArg2, void* pArg3, unsigned char* pArg4)
{
    for (unsigned int nLocal1 = 0; (unsigned long long)nLocal1 < (unsigned long long)sub_00000001439375D0(pArg3); ++nLocal1)
    {
        sub_00000001439685C0(pArg1, sub_0000000143935410(pArg3, (void*)(unsigned long long)nLocal1));
    }
    *pArg4 = 1;
    for (unsigned int nLocal2 = 0; (unsigned long long)nLocal2 < (unsigned long long)sub_00000001439375D0(pArg3); ++nLocal2)
    {
        if (*(void**)sub_0000000143935410(pArg3, (void*)(unsigned long long)nLocal2) <= nullptr)
        {
            *pArg4 = 0;
            sub_0000000143962310(pArg1, nArg2, pArg3);
            break;
        }
    }
}
