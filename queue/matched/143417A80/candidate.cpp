// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_143417A80)(void*, void*, bool, void*);
struct Object_143417A80;
struct Object_143417A80_1;
struct Object_143418C10;
struct Object_143417A80_1
{
    char _unk0x00[0x10];
    Fn_143417A80 p10;                       // 0x10
};
struct Object_143417A80
{
    char _unk0x00[0x38];
    Object_143417A80_1* p38;                // 0x38
};

char sub_0000000143417290(int);   // 0x0000000143417290
void sub_0000000143418C10(Object_143418C10*);   // 0x0000000143418C10

// 0x0000000143417A80
void* sub_0000000143417A80(void* pArg1, Object_143417A80* pArg2, unsigned char nArg3, char cArg4, int* pArg5)
{
    if (sub_0000000143417290(*pArg5))
        return pArg1;
    Object_143418C10* pLocal1 = (Object_143418C10*)pArg2->p38->p10(pArg1, pArg2, *(bool*)&nArg3, pArg5);
    if (sub_0000000143417290(*pArg5))
        return pLocal1;
    if (!pLocal1)
    {
        *pArg5 = 7;
        return pLocal1;
    }
    if (cArg4)
        sub_0000000143418C10(pLocal1);
    return pLocal1;
}
