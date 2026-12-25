// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1453487A0;
struct Object_1453487A0
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};

void* sub_000000014533DA20(void*);   // 0x000000014533DA20
void sub_0000000145348860(void*);   // 0x0000000145348860
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001453487A0
void* sub_00000001453487A0(int* pArg1)
{
    if (*pArg1 > 0)
        return nullptr;
    Object_1453487A0* pLocal1 = (Object_1453487A0*)sub_000000014533DA20((void*)56);
    if (!pLocal1)
        *pArg1 = 7;
    else
    {
        sub_0000000145348860(pLocal1);
        pLocal1->n18 = 1;
    }
    return pLocal1;
}
