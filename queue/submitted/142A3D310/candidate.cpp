// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A3D310;
struct Object_142A3D310
{
    Object_142A3D310* p00;                  // 0x00
};

void* sub_0000000142A3BEB0(void*, int);   // 0x0000000142A3BEB0

// 0x0000000142A3D310
void* sub_0000000142A3D310(Object_142A3D310* pArg1)
{
    Object_142A3D310* pLocal1 = pArg1->p00;
    return pLocal1 != pArg1 ? sub_0000000142A3BEB0(pLocal1, 0) : nullptr;
}
