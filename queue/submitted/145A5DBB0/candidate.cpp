// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145A5DBB0;
struct Object_145A5DBB0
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
int fseek(void*, int, int);   // 0x0000000143AE93C0
int ftell(void*);   // 0x0000000143AEA650

// 0x0000000145A5DBB0
void* sub_0000000145A5DBB0(Object_145A5DBB0* pArg1, void* pArg2, void* off, int way)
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
    int origin;
    switch (way)
    {
    case 0:
        origin = 0;
        break;
    case 1:
        origin = 1;
        break;
    case 2:
        origin = 2;
        break;
    default:
        sub_00000001403BEFD0(pArg2, (void*)-1);
        return pArg2;
    }
    if (fseek(pArg1->p38, (int)((long long)(int)off << 1), origin))
    {
        sub_00000001403BEFD0(pArg2, (void*)-1);
        return pArg2;
    }
    sub_00000001403BEFD0(pArg2, (void*)((unsigned long long)(long long)ftell(pArg1->p38) / 2));
    return pArg2;
}
