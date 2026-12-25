// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A3D520;
struct Object_142A3D520
{
    Object_142A3D520* p00;                  // 0x00
};

void* sub_0000000142A3BEB0(void*, int);   // 0x0000000142A3BEB0
void sub_0000000142A3D5B0(void*);   // 0x0000000142A3D5B0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142A3D520
void* sub_0000000142A3D520(Object_142A3D520* pArg1)
{
    Object_142A3D520* pLocal1 = pArg1->p00;
    if (pLocal1 != pArg1)
    {
        sub_0000000142A3D5B0(pLocal1);
        return sub_0000000142A3BEB0(pLocal1, 0);
    }
    return nullptr;
}
