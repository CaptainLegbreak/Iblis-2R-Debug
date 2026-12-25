// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142BB7080;
struct Object_142BB7080_1;
struct Object_142BB7080_1
{
    char _unk0x00[0x24];
};
struct Object_142BB7080
{
    void* p00;                              // 0x00
    Object_142BB7080_1* p08;                // 0x08
};

void* sub_0000000142C0B370(int, void*, void*);   // 0x0000000142C0B370
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000142C36380(void*);   // 0x0000000142C36380
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x0000000142BB7080
void* sub_0000000142BB7080(Object_142BB7080* pArg1, unsigned char nArg2, void* pArg3)
{
    pArg1->p00 = (void*)sub_0000000142C0B370;
    pArg1->p08 = nullptr;
    Object_142BB7080_1* pLocal1 = (Object_142BB7080_1*)operator new(36);
    Object_142BB7080_1* pLocal2;
    if (pLocal1)
    {
        *pLocal1 = *(Object_142BB7080_1*)sub_0000000142C36380(pArg3);
        pLocal2 = pLocal1;
    }
    else
        pLocal2 = nullptr;
    pArg1->p08 = pLocal2;
    return pArg1;
}
