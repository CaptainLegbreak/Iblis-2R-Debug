// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_0000000142D18410(void*, void*);   // 0x0000000142D18410
bool sub_0000000142D3BDA0(void*, void*);   // 0x0000000142D3BDA0
void* sub_0000000142D3C5E0(void*);   // 0x0000000142D3C5E0
void* sub_0000000142D3C750(void*);   // 0x0000000142D3C750

// 0x0000000142D1E110
unsigned char sub_0000000142D1E110(void* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; sub_0000000142D3BDA0(&pArg1, &pArg2); sub_0000000142D3C750(&pArg1))
    {
        if (sub_0000000142D18410(&nArg3, sub_0000000142D3C5E0(&pArg1)))
            return 1;
    }
    return 0;
}
