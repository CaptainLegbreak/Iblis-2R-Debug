// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142ED4850;
struct Object_142ED4850
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[1];
};

bool sub_0000000142EDFC60(void*, void*, void*);   // 0x0000000142EDFC60
void* sub_0000000142EE23D0(void*);   // 0x0000000142EE23D0
void* sub_0000000142EE26D0(void*);   // 0x0000000142EE26D0
void* sub_0000000142EE3F50(void*, void*);   // 0x0000000142EE3F50

// 0x0000000142ED4850
bool sub_0000000142ED4850(void* pArg1)
{
    Object_142ED4850 tLocal1;
    tLocal1.p00 = (void*)"vfx/particles/env/";
    tLocal1.p08 = (void*)"vfx/particles/objects/";
    void* pLocal2;
    void* pLocal3 = *(void**)sub_0000000142EE3F50(&pLocal2, pArg1);
    void* pLocal4 = pLocal3;
    void* pLocal5 = sub_0000000142EE26D0(&tLocal1);
    void* pLocal6 = sub_0000000142EE23D0(&tLocal1);
    return sub_0000000142EDFC60(pLocal6, pLocal5, pLocal4);
}
