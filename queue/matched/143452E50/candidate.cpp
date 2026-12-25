// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143452E50;
struct Object_143452E50_1;
struct Object_143452E50_1
{
    char _unk0x00[0x8];
    Object_143452E50* p08;                  // 0x08
};
struct Object_143452E50
{
    virtual void* Slot0(int);
};

void sub_000000014533DB30(void*);   // 0x000000014533DB30

// 0x0000000143452E50
void sub_0000000143452E50(Object_143452E50_1* pArg1)
{
    Object_143452E50* pLocal1 = pArg1->p08;
    void* pLocal2;
    if (pLocal1)
        pLocal2 = pLocal1->Slot0(1);
    else
        pLocal2 = nullptr;
    sub_000000014533DB30(pArg1);
}
