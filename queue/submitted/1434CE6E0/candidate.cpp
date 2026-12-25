// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143425900_1;

int sub_0000000143425900(Object_143425900_1*, int, void*);   // 0x0000000143425900
// iblis: differs its result is read at the size this caller uses
char sub_00000001434CEA10(int);   // 0x00000001434CEA10

// 0x00000001434CE6E0
int sub_00000001434CE6E0(void* pArg1, int nArg2, int* pArg3)
{
    if (!pArg1)
    {
        if (sub_00000001434CEA10(*pArg3))
            *pArg3 = 1;
        return 0;
    }
    return sub_0000000143425900((Object_143425900_1*)pArg1, nArg2, pArg3);
}
