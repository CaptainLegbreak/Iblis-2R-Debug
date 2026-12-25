// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14039EBC0;
struct Object_14039EBC0
{
    char _unk0x00[0x10];
    Object_14039EBC0* p10;                  // 0x10
    char _unk0x18[0x10];
    int n28;                                // 0x28
};

void sub_00000001403A22B0(void*, void*);   // 0x00000001403A22B0
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014090C190(void*);   // 0x000000014090C190

// 0x000000014039EBC0
void sub_000000014039EBC0(void* pArg1)
{
    Object_14039EBC0* pLocal1 = (Object_14039EBC0*)sub_000000014090C190(pArg1);
    while (pLocal1)
    {
        if (pLocal1->n28 & 1)
            sub_00000001403A22B0(pArg1, pLocal1);
        pLocal1 = pLocal1->p10;
    }
}
