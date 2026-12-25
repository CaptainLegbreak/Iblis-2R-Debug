// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144F79550;
struct Object_144F79550
{
    void* p00;                              // 0x00
    Object_144F79550* p08;                  // 0x08
};

void* sub_0000000144F6A590(void*, int);   // 0x0000000144F6A590
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000144F79550
void add_jump(void* pArg1, Object_144F79550** pArg2, void* pArg3)
{
    Object_144F79550* pLocal1 = (Object_144F79550*)sub_0000000144F6A590(pArg1, 16);
    if (pLocal1)
    {
        pLocal1->p08 = *pArg2;
        pLocal1->p00 = pArg3;
        *pArg2 = pLocal1;
    }
}
