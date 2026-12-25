// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A3CB40;
struct Object_142A3CB40
{
    Object_142A3CB40* p00;                  // 0x00
};

void sub_0000000142A3D370(void*);   // 0x0000000142A3D370
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142A3CB40
void sub_0000000142A3CB40(Object_142A3CB40* pArg1)
{
    Object_142A3CB40* pLocal1 = pArg1->p00;
    Object_142A3CB40* pLocal2 = pArg1;
    while (pLocal1 != pLocal2)
    {
        Object_142A3CB40* pLocal3 = pLocal1->p00;
        sub_0000000142A3D370(pLocal1);
        pLocal1 = pLocal3;
    }
    sub_0000000142A3D370(&pArg1->p00);
}
