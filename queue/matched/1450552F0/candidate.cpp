// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1450552F0;
struct Object_1450552F0
{
    virtual void Slot0();
    virtual bool Slot1(void*, void*);
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1F];
    unsigned char n28;                      // 0x28
};

void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_00000001404778F0(void*, void*);   // 0x00000001404778F0
// iblis: differs this caller does not show the class behind the pointer
void Trap();   // 0x00000001450398C0
bool sub_00000001451214F0(void*);   // 0x00000001451214F0

// 0x00000001450552F0
void* sub_00000001450552F0(Object_1450552F0* pArg1, void* pArg2, void* pArg3)
{
    if (!sub_00000001451214F0(&pArg1->n28))
        Trap();
    if (!pArg1->Slot1(pArg2, pArg3))
    {
        void* pLocal1 = &pArg1->n08;
        return Erase(sub_00000001404778F0(pLocal1, pArg2), pArg3);
    }
}
