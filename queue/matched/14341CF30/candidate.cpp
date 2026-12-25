// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14341CF30;
struct Object_14341CF30_1;
struct Object_14341CF30_2;
struct Object_14341CF30_2
{
    char _unk0x00[0x60];
    Object_14341CF30* p60;                  // 0x60
};
struct Object_14341CF30_1
{
    char _unk0x00[0x48];
    Object_14341CF30* p48;                  // 0x48
};
struct Object_14341CF30
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void* Slot7();
};

char sub_0000000143417290(int);   // 0x0000000143417290
void* sub_0000000143417910(void*, void*, void*);   // 0x0000000143417910
void* sub_0000000143418510(void*);   // 0x0000000143418510
void sub_0000000143418570(void*, void*);   // 0x0000000143418570
// iblis: differs the function keeps parameters of other sizes

// 0x000000014341CF30
void* sub_000000014341CF30(Object_14341CF30_2* pArg1, Object_14341CF30_1* pArg2, char cArg3, int* pArg4)
{
    if (sub_0000000143417290(*pArg4))
        return nullptr;
    if (cArg3)
    {
        *pArg4 = 16;
        return nullptr;
    }
    else
    {
        Object_14341CF30* pLocal1 = pArg2->p48;
        pLocal1 = (Object_14341CF30*)pLocal1->Slot7();
        pArg1 = (Object_14341CF30_2*)sub_0000000143417910(pArg1, pLocal1, pArg4);
        if (sub_0000000143417290(*pArg4))
            return pArg1;
        void* pLocal2 = sub_0000000143418510(pArg2);
        sub_0000000143418570(pArg1, pLocal2);
        pArg1->p60 = pLocal1;
    }
    return pArg1;
}
