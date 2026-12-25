// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000141A09650(void*, void*);   // 0x0000000141A09650
bool sub_0000000141A09A40(void*);   // 0x0000000141A09A40
void* sub_0000000144A70AF0(void*, void*);   // 0x0000000144A70AF0
void sub_0000000144A75750(void*, void*);   // 0x0000000144A75750
void* sub_0000000144A76610(void*);   // 0x0000000144A76610

// 0x0000000144A6C880
int sub_0000000144A6C880(void* pArg1, void* pArg2)
{
    long long nLocal1 = (long long)sub_0000000144A76610(pArg1);
    for (long long nLocal2 = 0; (unsigned long long)nLocal2 < nLocal1; ++nLocal2)
    {
        if (!sub_0000000141A09A40(sub_0000000144A70AF0(pArg1, (void*)nLocal2)))
        {
            sub_0000000141A09650(sub_0000000144A70AF0(pArg1, (void*)nLocal2), pArg2);
            return (int)nLocal2;
        }
    }
    sub_0000000144A75750(pArg1, pArg2);
    return (int)nLocal1;
}
