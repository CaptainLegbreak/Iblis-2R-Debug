// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_00000001457C6780(void*, void*);   // 0x00000001457C6780
void* sub_00000001457C6FE0(void*, void*);   // 0x00000001457C6FE0
bool sub_00000001457C77D0(void*, void*);   // 0x00000001457C77D0
void* sub_00000001457C7A50(void*);   // 0x00000001457C7A50
void* sub_00000001457C7B90(void*);   // 0x00000001457C7B90

// 0x00000001457C6AE0
void* sub_00000001457C6AE0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    for (; sub_00000001457C77D0(pArg2, pArg3); sub_00000001457C7B90(pArg2))
    {
        void* pLocal1 = sub_00000001457C7A50(pArg2);
        sub_00000001457C6780(pArg4, pLocal1);
    }
    sub_00000001457C6FE0(pArg1, pArg4);
    return pArg1;
}
