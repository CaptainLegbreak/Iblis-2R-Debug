// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434C7E60;
struct Object_1434C7E90;
struct Object_1434C7E90
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3(int);
    virtual void Slot4(void*);
};

char sub_00000001434C7C70(int);   // 0x00000001434C7C70
void sub_00000001434C7DB0(void*, int, void*);   // 0x00000001434C7DB0
void sub_00000001434C7E60(Object_1434C7E60*);   // 0x00000001434C7E60
int sub_00000001434C7F70(void*, int, int, int);   // 0x00000001434C7F70
void* sub_00000001434C8900(void*, int, int, int, void*);   // 0x00000001434C8900

// 0x00000001434C7E90
void sub_00000001434C7E90(Object_1434C7E60* pArg1, int nArg2, int nArg3, int* pArg4)
{
    if (nArg2 == 0)
    {
        sub_00000001434C7F70(pArg1, 0, nArg3, 0);
        return;
    }
    sub_00000001434C7DB0(pArg1, nArg3 << 1, pArg4);
    Object_1434C7E90* pLocal1 = (Object_1434C7E90*)sub_00000001434C8900(pArg1, 0, nArg3, 0, pArg4);
    if (sub_00000001434C7C70(*pArg4))
    {
        pLocal1->Slot3(-1);
        pLocal1->Slot4(pArg1);
    }
    sub_00000001434C7E60(pArg1);
}
