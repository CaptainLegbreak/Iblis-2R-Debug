// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_0000000142D18380(void*, void*);   // 0x0000000142D18380
// iblis: differs this caller does not show the class behind the pointer
bool sub_0000000142D3BDA0(void*, void*);   // 0x0000000142D3BDA0
void* sub_0000000142D3C5E0(void*);   // 0x0000000142D3C5E0
void* sub_0000000142D3C750(void*);   // 0x0000000142D3C750

// 0x0000000142D290E0
void* sub_0000000142D290E0(void** pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    for (; sub_0000000142D3BDA0(&pArg2, &pArg3); sub_0000000142D3C750(&pArg2))
    {
        if (sub_0000000142D18380(&nArg4, sub_0000000142D3C5E0(&pArg2)))
            break;
    }
    *pArg1 = pArg2;
    return pArg1;
}
