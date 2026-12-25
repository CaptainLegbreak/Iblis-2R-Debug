// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141386070;

bool sub_000000014119D700(void*, void*);   // 0x000000014119D700
void* sub_0000000141265FF0(void*);   // 0x0000000141265FF0
void* sub_0000000141386070(Object_141386070**);   // 0x0000000141386070
void* sub_0000000141387E70(void*);   // 0x0000000141387E70

// 0x00000001411D2CD0
void* sub_00000001411D2CD0(void** pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    while (sub_000000014119D700(&pArg2, &pArg3))
    {
        int nLocal1 = *(int*)sub_0000000141265FF0(sub_0000000141386070((Object_141386070**)sub_0000000141387E70(&pArg3)));
        *(int*)sub_0000000141386070((Object_141386070**)sub_0000000141387E70(&pArg4)) = nLocal1;
    }
    *pArg1 = pArg4;
    return pArg1;
}
