// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Obj14008A280;

Obj14008A280* sub_0000000140345410(Obj14008A280*);   // 0x0000000140345410
void sub_000000014372FBB0(bool);   // 0x000000014372FBB0
int sub_000000014378F7B0(void*, void*, void*, int);   // 0x000000014378F7B0
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x000000014372FFC0
void sub_000000014372FFC0(Obj14008A280** pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, void* pArg6, void* pArg7)
{
    sub_000000014372FBB0(!pArg7 ? true : false);
    Obj14008A280* pLocal1 = (Obj14008A280*)operator new(24);
    Obj14008A280* pLocal2 = pLocal1 ? sub_0000000140345410(pLocal1) : nullptr;
    int nLocal3 = sub_000000014378F7B0(pLocal2, pArg2, pArg3, nArg5);
    *pArg1 = pLocal2;
}
