// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141238B10;
struct Object_141238B10
{
    void* _unk0x00[3];
};

bool sub_000000014068A150(void*, int);   // 0x000000014068A150
void* sub_00000001411EE5E0(void*);   // 0x00000001411EE5E0
void* sub_0000000141233450(void*, void*, int, void*, void*);   // 0x0000000141233450
void* sub_0000000141243EB0(void*);   // 0x0000000141243EB0
void* sub_0000000141266760(void*, void*, int, void*);   // 0x0000000141266760
void* sub_000000014129E9E0(void*, void*, void*);   // 0x000000014129E9E0

// 0x0000000141238B10
void* sub_0000000141238B10(void* pArg1, int nArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_00000001411EE5E0(pArg1);
    void* pLocal2;
    if (sub_000000014068A150(pLocal1, nArg2))
    {
        Object_141238B10 tLocal3;
        pLocal2 = sub_0000000141266760(pLocal1, pArg1, nArg2, sub_000000014129E9E0(&tLocal3, pArg3, pArg4));
    }
    else
    {
        void* pLocal4 = sub_0000000141243EB0(pArg4);
        void* pLocal5 = sub_0000000141243EB0(pArg3);
        pLocal2 = sub_0000000141233450(pLocal1, pArg1, nArg2, pLocal5, pLocal4);
    }
    void* pLocal6 = pLocal2;
    return pLocal6;
}
