// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A2AB20;
struct Object_144A2AB20
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void* Slot2(int);
};

int sub_0000000144A376B0(void*);   // 0x0000000144A376B0
void* sub_0000000144AE1160();   // 0x0000000144AE1160

// 0x0000000144A2AB20
bool sub_0000000144A2AB20(int nArg1)
{
    Object_144A2AB20* pLocal1 = (Object_144A2AB20*)sub_0000000144AE1160();
    void* pLocal2 = pLocal1->Slot2(nArg1);
    return pLocal2 && sub_0000000144A376B0(pLocal2) == 1;
}
