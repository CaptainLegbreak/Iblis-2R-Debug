// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141386070;

void* sub_0000000140671BE0(void*);   // 0x0000000140671BE0
void* sub_000000014119E2B0(void*, void*);   // 0x000000014119E2B0
void sub_00000001411D39A0(void*, void*, void*, void*, void*);   // 0x00000001411D39A0
void* sub_0000000141265FF0(void*);   // 0x0000000141265FF0
void* sub_0000000141386070(Object_141386070**);   // 0x0000000141386070

// 0x00000001411D3C80
void sub_00000001411D3C80(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    int nLocal1 = *(int*)sub_0000000141265FF0(sub_0000000141386070((Object_141386070**)(&pArg1)));
    *(int*)sub_0000000141386070((Object_141386070**)(&pArg3)) = nLocal1;
    void* pLocal2 = sub_0000000140671BE0(pArg4);
    void* pLocal3 = sub_000000014119E2B0(&pArg2, &pArg1);
    void* pLocal4 = pArg1;
    void* pLocal5 = pLocal4;
    sub_00000001411D39A0(pLocal5, nullptr, pLocal3, pLocal2, pArg5);
}
