// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D18820;

float sub_0000000143D18450(void*);   // 0x0000000143D18450
bool sub_0000000143D18670(void*, void*);   // 0x0000000143D18670
void* sub_0000000143D186E0(void*);   // 0x0000000143D186E0
void* sub_0000000143D18700(void*);   // 0x0000000143D18700
bool sub_0000000143D18820(Object_143D18820*, void*);   // 0x0000000143D18820

// 0x0000000143D17AE0
void* sub_0000000143D17AE0(void** pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    for (; sub_0000000143D18670(&pArg2, &pArg3); sub_0000000143D18700(&pArg2))
    {
        void* pLocal1;
        if ((pLocal1 = sub_0000000143D186E0(&pArg2), sub_0000000143D18820((Object_143D18820*)pArg4, pLocal1)))
            break;
    }
    *pArg1 = pArg2;
    sub_0000000143D18450(pArg4);
    return pArg1;
}
