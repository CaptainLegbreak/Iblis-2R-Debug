// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415702A0;
struct Object_1415702A0
{
    virtual void Slot0();
    virtual void* Slot1(int, int);
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000141574D40(void*, void*, int, int, void*, unsigned char);   // 0x0000000141574D40
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001415702A0
void* sub_00000001415702A0(Object_1415702A0* pArg1, void** pArg2, int* pArg3, int* pArg4, void** pArg5, unsigned char* pArg6)
{
    void* pLocal1 = pArg1->Slot1(0x4B8, 8);
    void* pLocal2 = sub_0000000140335550((void*)0x4B8, pLocal1);
    return sub_0000000141574D40(pLocal2, *pArg2, *pArg3, *pArg4, *pArg5, *pArg6);
}
