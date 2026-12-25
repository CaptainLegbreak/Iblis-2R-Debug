// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142F774C0;
struct Object_142F774C0
{
    char _unk0x00[0x1380];
    unsigned char n1380;                // 0x1380
};

namespace OmniShadows { 
void UpdateMatricesAndDrawLists(void*, void*, void*, void*);   // 0x0000000142F765F0
}

// 0x0000000142F774C0
void sub_0000000142F774C0(Object_142F774C0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = &pArg1->n1380;
    OmniShadows::UpdateMatricesAndDrawLists(pLocal1, pArg2, pArg4, pArg3);
}
