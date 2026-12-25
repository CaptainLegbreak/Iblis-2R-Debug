// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_00000001416B9E00_Object;
struct sub_00000001416B9E00_Object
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
    char _unk0x08[0x2F8];
    int nState;                             // 0x300
};

extern unsigned char g_000000014AAE2599;   // 0x000000014AAE2599
void* sub_0000000140580530();   // 0x0000000140580530
void sub_000000014159A3F0();   // 0x000000014159A3F0
bool sub_000000014159B320(void*);   // 0x000000014159B320
void* sub_00000001415BA5F0();   // 0x00000001415BA5F0
bool sub_00000001415BAF60(void*, int);   // 0x00000001415BAF60
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001416855E0(sub_00000001416B9E00_Object*);   // 0x00000001416855E0
int sub_0000000142A47E70(void*);   // 0x0000000142A47E70
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000141599DF0
void sub_0000000141599DF0(sub_00000001416B9E00_Object* pArg1)
{
    void* pLocal1;
    int nLocal2;
    if (sub_000000014159B320(pArg1) && (pLocal1 = sub_00000001415BA5F0(), (nLocal2 = pArg1->nState, sub_00000001415BAF60(pLocal1, nLocal2))))
        pArg1->Slot24();
    if (g_000000014AAE2599 && !sub_0000000142A47E70(sub_0000000140580530()))
    {
        sub_000000014159A3F0();
        g_000000014AAE2599 = 0;
    }
    sub_00000001416855E0(pArg1);
}
