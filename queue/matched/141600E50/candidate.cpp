// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2UIManagerStrc;

void* sub_0000000140533650(void*);   // 0x0000000140533650
// iblis: differs this caller does not show the class behind the pointer
D2UIManagerStrc* sub_000000014158F8B0();   // 0x000000014158F8B0
void* sub_000000014159DDA0(void*);   // 0x000000014159DDA0
void* sub_0000000141602420(void*);   // 0x0000000141602420
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000141600E50
void* sub_0000000141600E50(void* pArg1)
{
    void* pLocal1 = sub_000000014159DDA0(sub_0000000140533650(sub_000000014158F8B0()));
    if (pLocal1 && sub_0000000141602420(pLocal1) == pArg1)
        return pLocal1;
    else
        return nullptr;
}
