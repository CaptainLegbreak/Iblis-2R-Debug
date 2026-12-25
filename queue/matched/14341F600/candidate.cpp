// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14341ECD0;

void* sub_00000001433D7BB0(void*);   // 0x00000001433D7BB0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_000000014341ECD0(Object_14341ECD0*, void*);   // 0x000000014341ECD0

// 0x000000014341F600
void* sub_000000014341F600(void* pArg1)
{
    Object_14341ECD0* pLocal1 = (Object_14341ECD0*)sub_00000001433D7BB0((void*)216);
    void* pLocal2 = pLocal1 ? sub_000000014341ECD0(pLocal1, pArg1) : nullptr;
    return pLocal2;
}
