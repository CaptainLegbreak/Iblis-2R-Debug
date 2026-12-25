// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_143FCC320;
struct Object_143FD2330;
struct sub_00000001406FA4C0_Object;
struct Object_143FCC320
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
    virtual int Slot13();
    char _unk0x08[0x50];
};
struct Object_143FD2330
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void* Slot8();
    char _unk0x08[0x30];
    sub_00000001406FA4C0_Object* p38;       // 0x38
    char _unk0x40[0x8];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x17];
    long long n60;                          // 0x60
};

unsigned short sub_00000001403A6640(void*);   // 0x00000001403A6640
bool sub_00000001406412E0(void*, int);   // 0x00000001406412E0
char* sub_00000001406FA4C0(sub_00000001406FA4C0_Object*);   // 0x00000001406FA4C0
bool sub_0000000143F20A80(void*);   // 0x0000000143F20A80
bool sub_0000000143F25430(void*);   // 0x0000000143F25430
void* sub_0000000143F26540(void*);   // 0x0000000143F26540
bool sub_0000000143FD2330(Object_143FD2330*);   // 0x0000000143FD2330
void* sub_0000000143FD35A0(void*);   // 0x0000000143FD35A0
void* sub_0000000143FD3690(void*);   // 0x0000000143FD3690

// 0x0000000143FCC320
unsigned short sub_0000000143FCC320(Object_143FD2330* pArg1)
{
    unsigned short nLocal1 = 0;
    unsigned short nLocal2 = sub_00000001403A6640(sub_0000000143F26540(sub_00000001406FA4C0(pArg1->p38)));
    if (Byte(sub_0000000143F20A80(pArg1)) == Byte(1) && Byte(sub_0000000143FD2330(pArg1)) != Byte(26))
    {
        nLocal1 = sub_00000001403A6640((void*)((long long)pArg1->Slot8() - pArg1->n60));
        if (pArg1->p38 && sub_0000000143F25430(pArg1))
        {
            short nLocal3 = 3;
            if (nLocal2 > 0 && nLocal2 < 3)
                nLocal1 = (unsigned short)(nLocal1 * nLocal2 / 3);
        }
    }
    else if (Byte(sub_0000000143F20A80(pArg1)) != Byte(0))
    {
        void* pLocal4 = &pArg1->n48;
        Object_143FCC320* pLocal5 = (Object_143FCC320*)sub_0000000143FD35A0(pLocal4);
        for (Object_143FCC320* pLocal6 = (Object_143FCC320*)sub_0000000143FD3690(pLocal4); pLocal5 != pLocal6; ++pLocal5)
        {
            Object_143FCC320* pLocal7 = pLocal5;
            if (Byte(sub_0000000143F20A80(pLocal7)) == Byte(1))
            {
                sub_00000001406FA4C0_Object* pLocal8;
                int nLocal9;
                if (sub_0000000143F25430(pArg1) && nLocal2 > 0 && !(pLocal8 = pArg1->p38, (nLocal9 = pLocal7->Slot13(), sub_00000001406412E0(pLocal8, nLocal9))))
                    continue;
                ++nLocal1;
            }
        }
    }
    return nLocal1;
}
