// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144ACA9C0;
struct Object_144ACA9C0
{
    void* p00;                              // 0x00
    short* p08;                             // 0x08
};

void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void* sub_0000000144A35950(void*, unsigned short);   // 0x0000000144A35950

// 0x0000000144ACA9C0
void* sub_0000000144ACA9C0(void* pArg1, Object_144ACA9C0* pArg2)
{
    void* pLocal1 = sub_00000001403BD1A0(pArg1, (void*)"|");
    void* pLocal2 = pArg2->p00;
    void* pLocal3 = sub_00000001403BD1A0(sub_00000001403BD1A0(pLocal1, pLocal2), (void*)":");
    short nLocal4 = *pArg2->p08;
    void* pLocal5 = sub_00000001403BD1A0(sub_0000000144A35950(pLocal3, nLocal4), (void*)"|:");
    void* pLocal6 = pArg2->p00;
    return sub_00000001403BD1A0(pLocal5, pLocal6);
}
