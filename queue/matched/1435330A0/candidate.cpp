// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A3D5B0_1;
struct Object_142A3D5B0_1
{
    Object_142A3D5B0_1* p00;                // 0x00
};

void sub_0000000142A3D5B0(Object_142A3D5B0_1*);   // 0x0000000142A3D5B0
void* sub_000000014352FC10(void*, int);   // 0x000000014352FC10

// 0x00000001435330A0
void* sub_00000001435330A0(Object_142A3D5B0_1* pArg1)
{
    Object_142A3D5B0_1* pLocal1 = pArg1->p00;
    if (pLocal1 != pArg1)
    {
        sub_0000000142A3D5B0(pLocal1);
        return sub_000000014352FC10(pLocal1, 64);
    }
    return nullptr;
}
