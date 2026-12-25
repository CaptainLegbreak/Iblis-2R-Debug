// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431F7260;
struct Object_1431F7260
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual int Slot4();
    char _unk0x08[0x30];
    void* p38;                              // 0x38
};

void* sub_00000001403BEFD0(void*, void*);   // 0x00000001403BEFD0
int sub_0000000143AE93C0(void*, int, int);   // 0x0000000143AE93C0
int sub_0000000143AEA650(void*);   // 0x0000000143AEA650

// 0x00000001431F7260
void* sub_00000001431F7260(Object_1431F7260* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    if (!pArg1->p38)
    {
        sub_00000001403BEFD0(pArg2, (void*)-1);
        return pArg2;
    }
    if (pArg1->Slot4() == -1)
    {
        sub_00000001403BEFD0(pArg2, (void*)-1);
        return pArg2;
    }
    int nLocal1;
    switch (nArg4)
    {
    case 0:
        nLocal1 = 0;
        break;
    case 1:
        nLocal1 = 1;
        break;
    case 2:
        nLocal1 = 2;
        break;
    default:
        sub_00000001403BEFD0(pArg2, (void*)-1);
        return pArg2;
    }
    if (sub_0000000143AE93C0(pArg1->p38, (int)pArg3, nLocal1))
    {
        sub_00000001403BEFD0(pArg2, (void*)-1);
        return pArg2;
    }
    sub_00000001403BEFD0(pArg2, (void*)(long long)sub_0000000143AEA650(pArg1->p38));
    return pArg2;
}
