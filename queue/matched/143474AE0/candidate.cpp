// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433DA1C0;
struct Object_143474BA0;

void* sub_00000001433D7BB0(void*);   // 0x00000001433D7BB0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_00000001433DA1C0(Object_1433DA1C0*, void*);   // 0x00000001433DA1C0
char sub_0000000143471B00(int);   // 0x0000000143471B00
unsigned char sub_0000000143474BA0(void*, Object_143474BA0*, int*);   // 0x0000000143474BA0

// 0x0000000143474AE0
unsigned char sub_0000000143474AE0(void* pArg1, void* pArg2, int* pArg3)
{
    if (sub_0000000143471B00(*pArg3))
        return 0;
    Object_1433DA1C0* pLocal1 = (Object_1433DA1C0*)sub_00000001433D7BB0((void*)64);
    Object_143474BA0* pLocal2 = pLocal1 ? (Object_143474BA0*)sub_00000001433DA1C0(pLocal1, pArg2) : nullptr;
    if (!pLocal2)
    {
        *pArg3 = 7;
        return 0;
    }
    return sub_0000000143474BA0(pArg1, pLocal2, pArg3);
}
