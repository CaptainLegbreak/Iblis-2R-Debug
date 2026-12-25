// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_0000000143D5B930(void*, void*);   // 0x0000000143D5B930
// iblis: differs this caller does not show the class behind the pointer
bool sub_0000000143D6CC60(void*, void*);   // 0x0000000143D6CC60
void* sub_0000000143D6D220(void*);   // 0x0000000143D6D220
void* sub_0000000143D6D2E0(void*);   // 0x0000000143D6D2E0

// 0x0000000143D64160
void* sub_0000000143D64160(void** pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    for (; sub_0000000143D6CC60(&pArg2, &pArg3); sub_0000000143D6D2E0(&pArg2))
    {
        if (sub_0000000143D5B930(&pArg4, sub_0000000143D6D220(&pArg2)))
            break;
    }
    *pArg1 = pArg2;
    return pArg1;
}
