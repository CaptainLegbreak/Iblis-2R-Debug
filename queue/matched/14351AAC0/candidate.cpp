// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14351AAC0;
struct Object_14351AAC0_1;
struct Object_14351AAC0_1
{
    char _unk0x00[0x18];
    long long n18;                          // 0x18
};
struct Object_14351AAC0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual bool Slot4(void*);
};

void* sub_0000000143519730(void*);   // 0x0000000143519730

namespace IOCursorUnit { void* Seek(Object_14351AAC0_1* pArg1, long long distanceToMove, int seekMethod); }

// 0x000000014351AAC0
void* IOCursorUnit::Seek(Object_14351AAC0_1* pArg1, long long distanceToMove, int seekMethod)
{
    long long fileSize;
    Object_14351AAC0* pLocal2;
    switch (seekMethod)
    {
    case 0:
        pArg1->n18 = distanceToMove;
        break;
    case 1:
        pArg1->n18 += distanceToMove;
        break;
    case 2:
        pLocal2 = (Object_14351AAC0*)sub_0000000143519730(pArg1);
        if (pLocal2->Slot4(&fileSize))
            pArg1->n18 = fileSize + distanceToMove;
    }
    return (void*)pArg1->n18;
}
