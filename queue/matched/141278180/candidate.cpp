// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141278180;
struct Object_141278180
{
    void* _unk0x00[4];
};

int sub_00000001411A1920(void*, int*);   // 0x00000001411A1920
void* sub_00000001412B1620(void*, void*);   // 0x00000001412B1620
void* sub_00000001412CEEB0(void*, void*);   // 0x00000001412CEEB0
bool sub_00000001412D3CD0(void*, void*);   // 0x00000001412D3CD0
void* sub_0000000141385210(void*);   // 0x0000000141385210
void* sub_0000000141385230(void*);   // 0x0000000141385230
void* sub_0000000141386490(void*);   // 0x0000000141386490
void* sub_0000000141386560(void*);   // 0x0000000141386560

// 0x0000000141278180
void* sub_0000000141278180(void** pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    for (; sub_00000001412D3CD0(pArg2, pArg3); sub_0000000141386490(&pArg4), sub_0000000141386560(pArg2))
    {
        Object_141278180 tLocal1;
        Object_141278180* pLocal2 = &tLocal1;
        int nLocal3 = sub_00000001411A1920(&pArg5, (int*)sub_00000001412B1620(pLocal2, sub_0000000141385230(pArg2)));
        sub_00000001412CEEB0(sub_0000000141385210(&pArg4), &nLocal3);
    }
    *pArg1 = pArg4;
    return pArg1;
}
