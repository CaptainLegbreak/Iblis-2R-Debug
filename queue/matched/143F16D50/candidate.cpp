// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141614900;
struct Object_143F16D50;
struct Object_143FACA80;
struct Object_143F16D50
{
    char _unk0x00[0x168];
    unsigned char n168;                     // 0x168
    char _unk0x169[0x27];
    Object_141614900* p190;                 // 0x190
};
struct Object_141614900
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
    virtual void Slot21(int);
};

bool sub_0000000140336790();   // 0x0000000140336790
int sub_0000000141614900(Object_141614900*);   // 0x0000000141614900
int sub_00000001416872D0(void*, int, unsigned char, int);   // 0x00000001416872D0
bool sub_0000000143FABC80(Object_143FACA80*, unsigned char, unsigned char);   // 0x0000000143FABC80

// 0x0000000143F16D50
int sub_0000000143F16D50(Object_143F16D50* pArg1, int nArg2)
{
    int nLocal1 = sub_0000000141614900(pArg1->p190);
    int nLocal2 = nArg2 == 0 ? nLocal1 - 1 : nLocal1 + 1;
    Object_143FACA80* pLocal3 = (Object_143FACA80*)(&pArg1->n168);
    if (sub_0000000143FABC80(pLocal3, (unsigned char)nLocal1, (unsigned char)nLocal2))
    {
        pArg1->p190->Slot21(nLocal1);
        pArg1->p190->Slot21(nLocal2);
        if (sub_0000000140336790())
        {
            Object_141614900* pLocal4 = pArg1->p190;
            return sub_00000001416872D0(pLocal4, nLocal2, 0, 2);
        }
    }
}
