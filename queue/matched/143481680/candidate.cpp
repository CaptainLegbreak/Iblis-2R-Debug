// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143439D90;

void* sub_00000001433D7BB0(void*);   // 0x00000001433D7BB0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_0000000143439DC0(Object_143439D90*);   // 0x0000000143439DC0

// 0x0000000143481680
bool sub_0000000143481680(void** pArg1)
{
    if (!*pArg1)
    {
        Object_143439D90* pLocal1 = (Object_143439D90*)sub_00000001433D7BB0((void*)88);
        *pArg1 = pLocal1 ? sub_0000000143439DC0(pLocal1) : nullptr;
    }
    return *pArg1 ? true : false;
}
