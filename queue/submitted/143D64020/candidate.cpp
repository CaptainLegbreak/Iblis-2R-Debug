// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D64020;
struct Object_143D64020
{
    char _unk0x00[0x10];
};

bool sub_0000000143C7D130(void*, void*);   // 0x0000000143C7D130
void* sub_0000000143C7D5F0(void*);   // 0x0000000143C7D5F0
void* sub_0000000143C7D8A0(void*);   // 0x0000000143C7D8A0
bool sub_0000000143D6D860(void*, void*);   // 0x0000000143D6D860
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143D64020
void* sub_0000000143D64020(Object_143D64020* pArg1, Object_143D64020* pArg2, void* pArg3, void* pArg4)
{
    for (; sub_0000000143C7D130(pArg2, pArg3); sub_0000000143C7D8A0(pArg2))
    {
        if (sub_0000000143D6D860(&pArg4, sub_0000000143C7D5F0(pArg2)))
            break;
    }
    *pArg1 = *pArg2;
    return pArg1;
}
