// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E70F90;
struct Object_142E70F90_1;
struct Object_142E70F90_2;
struct Object_142E70F90_2
{
    void* _unk0x00[2];
    int _unk0x10;
    int n14;                                // 0x14
};
struct Object_142E70F90_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5(void*);
};
struct Object_142E70F90
{
    char _unk0x00[0x18];
    Object_142E70F90_1* p18;                // 0x18
    char _unk0x20[0x74];
    int n94;                                // 0x94
};

void sub_00000001436EC7B0(void*, void*);   // 0x00000001436EC7B0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001436EDC40(void*);   // 0x00000001436EDC40
void sub_00000001436EE110(void*, int);   // 0x00000001436EE110
void sub_00000001436EE3A0(void*);   // 0x00000001436EE3A0
namespace OsWindow {
int CurrentWindowMode(void*);   // 0x00000001436EE5E0
}
void* OsGetMainWindow();   // 0x00000001436F0730
// iblis: differs the result is used here

// 0x0000000142E70F90
void sub_0000000142E70F90(Object_142E70F90* pArg1, int nArg2)
{
    void* pLocal1 = OsGetMainWindow();
    int nLocal2 = OsWindow::CurrentWindowMode(pLocal1);
    if (nArg2 != nLocal2)
    {
        void* pLocal3;
        pArg1->p18->Slot5(&pLocal3);
        switch (nArg2)
        {
        case 1:
        case 2:
            sub_00000001436EE110(pLocal1, nArg2);
            break;
        case 0:
        default:
            sub_00000001436EE3A0(pLocal1);
        }
    }
    void* pLocal4 = sub_00000001436EDC40(pLocal1);
    Object_142E70F90_2 tLocal5;
    sub_00000001436EC7B0(pLocal4, &tLocal5);
    pArg1->n94 = tLocal5.n14;
}
