// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_0000000144AF9FC0(void*, void*);   // 0x0000000144AF9FC0
bool sub_00000001457D8F50(void*, void*);   // 0x00000001457D8F50
void* sub_00000001457D8FC0(void*);   // 0x00000001457D8FC0
void* sub_00000001457D9040(void*);   // 0x00000001457D9040
bool sub_00000001457D9110(void*, void*, void*);   // 0x00000001457D9110

// 0x00000001457D5800
bool sub_00000001457D5800(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    for (; sub_0000000144AF9FC0(&pArg1, &pArg2) && sub_0000000144AF9FC0(&pArg3, &pArg4); sub_00000001457D9040(&pArg1), sub_00000001457D9040(&pArg3))
    {
        void* pLocal1;
        void* pLocal2;
        if (!(pLocal2 = sub_00000001457D8FC0(&pArg3), (pLocal1 = sub_00000001457D8FC0(&pArg1), sub_00000001457D9110(&pArg5, pLocal1, pLocal2))))
            return false;
    }
    return sub_00000001457D8F50(&pArg1, &pArg2) && sub_00000001457D8F50(&pArg3, &pArg4);
}
