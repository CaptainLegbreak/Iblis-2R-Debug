// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432F74D0;
struct Object_1432F74D0_1;
struct Object_1432F74D0_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual int Slot29(void*, void*, int, int);
};
struct Object_1432F74D0
{
    char _unk0x00[0x80];
    Object_1432F74D0_1* p80;                // 0x80
};

bool sub_0000000140388CF0(long long, long long);   // 0x0000000140388CF0
void* sub_00000001403EE5A0();   // 0x00000001403EE5A0
void* sub_000000014068D970(void*, void*);   // 0x000000014068D970
extern "C" __declspec(dllimport) void Sleep(int);

// 0x00000001432F74D0
int sub_00000001432F74D0(Object_1432F74D0* pArg1, void* pArg2, void* pArg3, int nArg4, void* pArg5)
{
    void* pLocal1 = sub_00000001403EE5A0();
    void* pLocal2 = pLocal1;
    for (;;)
    {
        int nLocal3 = pArg1->p80->Slot29(pArg2, pArg3, nArg4, 0);
        void* pLocal4;
        void* pLocal5;
        if (nLocal3 != 1 || (pLocal4 = (pLocal5 = sub_00000001403EE5A0(), sub_000000014068D970(pLocal5, pLocal2)), sub_0000000140388CF0((long long)pLocal4, (long long)pArg5)))
            return nLocal3;
        Sleep(1);
    }
}
