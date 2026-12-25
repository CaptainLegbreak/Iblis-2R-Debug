// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144ACB3F0;
struct Object_144ACB3F0
{
    void* p00;                              // 0x00
    void** p08;                             // 0x08
};

void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0

// 0x0000000144ACB3F0
void* sub_0000000144ACB3F0(void* pArg1, Object_144ACB3F0* pArg2)
{
    void* pLocal1 = sub_00000001403BD1A0(pArg1, (void*)"|");
    void* pLocal2 = pArg2->p00;
    void* pLocal3 = sub_00000001403BD1A0(sub_00000001403BD1A0(pLocal1, pLocal2), (void*)"=");
    void* pLocal4 = *pArg2->p08;
    return sub_00000001403BD1A0(pLocal3, pLocal4);
}
