// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_143FD1900;
struct Object_143FD2430;
struct Object_143FD1900
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
};
struct Object_143FD2430
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2(bool, int, void*);
    virtual void Slot3(bool);
};

bool sub_0000000143F20A80(void*);   // 0x0000000143F20A80
bool sub_0000000143FCA160(void*);   // 0x0000000143FCA160
bool sub_0000000143FD2430(Object_143FD2430*);   // 0x0000000143FD2430
void sub_0000000143FD2500(void*, void*);   // 0x0000000143FD2500

// 0x0000000143FD1900
void sub_0000000143FD1900(Object_143FD1900* pArg1, Object_143FD2430* pArg2)
{
    if (pArg1->p08 && Byte(pArg1->n10) == Byte(2) && Byte(sub_0000000143F20A80(pArg2)) == Byte(1))
    {
        void* pLocal1 = pArg1->p08;
        sub_0000000143FD2500(pLocal1, pArg2);
    }
    bool bLocal2 = pArg1->n03 ? sub_0000000143FCA160(pArg2) : true;
    if (!bLocal2)
        return;
    if (pArg1->n00)
        pArg2->Slot2(*(bool*)&pArg1->n02, 0, pArg1->p08);
    if (pArg1->n01)
    {
        bool bLocal3 = Byte(pArg1->n02) == Byte(2) ? sub_0000000143FD2430(pArg2) : false;
        pArg2->Slot3(bLocal3);
    }
}
