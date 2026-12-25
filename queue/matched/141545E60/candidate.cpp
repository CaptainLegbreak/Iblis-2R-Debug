// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141545E60;
struct Object_141545E60
{
    char _unk0x00[0x2A8];
    void* p2A8;                             // 0x2A8
    char _unk0x2B0[0x10];
    int n2C0;                               // 0x2C0
};

void* sub_000000014110FCC0(void*);   // 0x000000014110FCC0
void* sub_0000000141119BC0(void*);   // 0x0000000141119BC0
bool sub_0000000141384130(void*);   // 0x0000000141384130
void* sub_00000001414CBF60(void*);   // 0x00000001414CBF60
void* sub_000000014154B450(void*, void*);   // 0x000000014154B450

// 0x0000000141545E60
void* sub_0000000141545E60(Object_141545E60* pArg1)
{
    void* pLocal1 = nullptr;
    if (pArg1->p2A8 && sub_0000000141384130(sub_0000000141119BC0(pArg1->p2A8)) && pArg1->n2C0 != -1)
    {
        void* pLocal2 = sub_00000001414CBF60(sub_000000014110FCC0(sub_0000000141119BC0(pArg1->p2A8)));
        void* pLocal3 = (void*)(long long)pArg1->n2C0;
        pLocal1 = *(void**)sub_000000014154B450(pLocal2, pLocal3);
    }
    return pLocal1;
}
