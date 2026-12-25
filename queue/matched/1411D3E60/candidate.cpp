// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141386070;

void* sub_0000000140671BE0(void*);   // 0x0000000140671BE0
bool sub_00000001411C2440(void*, void*, void*);   // 0x00000001411C2440
void* sub_0000000141265FF0(void*);   // 0x0000000141265FF0
void* sub_0000000141386070(Object_141386070**);   // 0x0000000141386070
void* sub_0000000141388260(void*, void*, void*);   // 0x0000000141388260

// 0x00000001411D3E60
void sub_00000001411D3E60(void* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    void* pLocal2;
    for (long long nLocal1 = nArg2 - 1 >> 1; nArg3 < nArg2 && sub_00000001411C2440(&pArg5, sub_0000000141386070((Object_141386070**)sub_0000000141388260(&pArg1, &pLocal2, (void*)nLocal1)), pArg4); nLocal1 = nArg2 - 1 >> 1)
    {
        void* pLocal3;
        int nLocal4 = *(int*)sub_0000000141265FF0(sub_0000000141386070((Object_141386070**)sub_0000000141388260(&pArg1, &pLocal3, (void*)nLocal1)));
        void* pLocal5;
        *(int*)sub_0000000141386070((Object_141386070**)sub_0000000141388260(&pArg1, &pLocal5, (void*)nArg2)) = nLocal4;
        nArg2 = nLocal1;
    }
    int nLocal6 = *(int*)sub_0000000140671BE0(pArg4);
    void* pLocal7;
    *(int*)sub_0000000141386070((Object_141386070**)sub_0000000141388260(&pArg1, &pLocal7, (void*)nArg2)) = nLocal6;
}
