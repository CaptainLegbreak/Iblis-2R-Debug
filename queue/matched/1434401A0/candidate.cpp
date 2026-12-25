// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433DA1C0;

void* sub_00000001433D7BB0(void*);   // 0x00000001433D7BB0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_00000001433DA1C0(Object_1433DA1C0*, void*);   // 0x00000001433DA1C0

// 0x00000001434401A0
void sub_00000001434401A0(void** pArg1, void** pArg2)
{
    Object_1433DA1C0* pLocal1 = (Object_1433DA1C0*)sub_00000001433D7BB0((void*)64);
    *pArg1 = pLocal1 ? sub_00000001433DA1C0(pLocal1, *pArg2) : nullptr;
}
