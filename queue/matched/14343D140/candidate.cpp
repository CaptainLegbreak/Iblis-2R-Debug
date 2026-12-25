// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143439D90;

void* sub_00000001433D7BB0(void*);   // 0x00000001433D7BB0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_0000000143439DC0(Object_143439D90*);   // 0x0000000143439DC0
void* sub_000000014343CCD0(void*, void*);   // 0x000000014343CCD0
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014343D140
void* sub_000000014343D140(void* pArg1)
{
    Object_143439D90* pLocal1 = (Object_143439D90*)sub_00000001433D7BB0((void*)88);
    void* pLocal2 = pLocal1 ? sub_0000000143439DC0(pLocal1) : nullptr;
    if (pLocal2)
        sub_000000014343CCD0(pLocal2, pArg1);
    return pLocal2;
}
