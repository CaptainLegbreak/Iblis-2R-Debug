// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140592190;
struct Object_140592190
{
    char _unk0x00[0x8];
    Object_140592190* p08;                  // 0x08
    Object_140592190* p10;                  // 0x10
    char _unk0x18[0x1];
    char c19;                               // 0x19
};

void* sub_0000000140592190(Object_140592190*);   // 0x0000000140592190

// 0x00000001405912C0
void* sub_00000001405912C0(Object_140592190** pArg1)
{
    if ((*pArg1)->p10->c19)
    {
        Object_140592190* pLocal1;
        while (!(pLocal1 = (*pArg1)->p08)->c19 && *pArg1 == pLocal1->p10)
        {
            *pArg1 = pLocal1;
        }
        *pArg1 = pLocal1;
    }
    else
        *pArg1 = (Object_140592190*)sub_0000000140592190((*pArg1)->p10);
    return pArg1;
}
