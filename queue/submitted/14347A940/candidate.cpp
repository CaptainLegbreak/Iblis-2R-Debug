// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433DA1C0;

void* sub_00000001433D7BB0(void*);   // 0x00000001433D7BB0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_00000001433DA1C0(Object_1433DA1C0*, void*);   // 0x00000001433DA1C0
void* sub_0000000145343B10(void*, void*, void*, void*);   // 0x0000000145343B10

// 0x000000014347A940
void* sub_000000014347A940(void** pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_1433DA1C0* pLocal1 = (Object_1433DA1C0*)sub_00000001433D7BB0((void*)64);
    return sub_0000000145343B10(*pArg1, pLocal1 ? sub_00000001433DA1C0(pLocal1, pArg2) : nullptr, pArg3, pArg4);
}
