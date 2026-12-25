// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435F9300;
struct Object_1435F9300
{
    virtual void Slot0();
    virtual void* Slot1(int, int);
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143611110(void*, void*, void*, void*, unsigned char, unsigned char, void*, void*, unsigned char, int, int, void*, void*);   // 0x0000000143611110

// 0x00000001435F9300
void* sub_00000001435F9300(Object_1435F9300* pArg1, void* pArg2, void** pArg3, unsigned int* pArg4, unsigned char* pArg5, unsigned char* pArg6, void** pArg7, void** pArg8, unsigned char* pArg9, int* pArg10, int* pArg11, void* pArg12, void** pArg13)
{
    void* pLocal1 = pArg1->Slot1(808, 8);
    void* pLocal2 = sub_0000000140335550((void*)808, pLocal1);
    return sub_0000000143611110(pLocal2, pArg2, *pArg3, (void*)(unsigned long long)*pArg4, *pArg5, *pArg6, *pArg7, *pArg8, *pArg9, *pArg10, *pArg11, pArg12, *pArg13);
}
