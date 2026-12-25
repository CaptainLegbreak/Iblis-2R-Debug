// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434180D0;
struct Object_14349DA50;
struct Object_14349DA50_1;
struct Object_14349DA50_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual char Slot6(int);
};
struct Object_14349DA50
{
    char _unk0x00[0x8];
    Object_14349DA50_1* ap08[1];            // 0x08
};

int sub_0000000143417D70(void*);   // 0x0000000143417D70
int sub_0000000143417F50(void*);   // 0x0000000143417F50
// iblis: differs this caller does not show the class behind the pointer
int sub_00000001434180D0(Object_1434180D0*);   // 0x00000001434180D0
void* sub_0000000143418510(void*);   // 0x0000000143418510

// 0x000000014349DA50
int sub_000000014349DA50(Object_14349DA50* pArg1, Object_1434180D0* pArg2, int nArg3, int nArg4, char cArg5, int nArg6)
{
    if (nArg6 >= 0 && nArg6 < 4)
    {
        int nLocal1 = sub_0000000143417D70(pArg2);
        if (cArg5)
        {
            while ((int)(long long)sub_0000000143418510(pArg2) > nArg3 && pArg1->ap08[nArg6]->Slot6(nLocal1))
            {
                nLocal1 = sub_00000001434180D0(pArg2);
            }
        }
        else
        {
            while ((int)(long long)sub_0000000143418510(pArg2) < nArg4 && pArg1->ap08[nArg6]->Slot6(nLocal1))
            {
                sub_0000000143417F50(pArg2);
                nLocal1 = sub_0000000143417D70(pArg2);
            }
        }
    }
    return 0;
}
