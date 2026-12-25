// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_143FCC5B0;
struct Object_143FCC5B0_1;
struct Object_143FCC5B0_2;
struct Object_143FCC5B0_2
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_143FCC5B0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_143FCC5B0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2(bool, int, int);
    char _unk0x08[0x20];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x1F];
    unsigned char n48;                      // 0x48
};

bool sub_0000000143F20A80(void*);   // 0x0000000143F20A80
bool sub_0000000143FB90A0(void*, void*);   // 0x0000000143FB90A0
void* sub_0000000143FB92B0(void*);   // 0x0000000143FB92B0
void* sub_0000000143FBC4F0(void*, void*);   // 0x0000000143FBC4F0
void* sub_0000000143FBC870(void*, void*);   // 0x0000000143FBC870
bool sub_0000000143FD14D0(void*, void*);   // 0x0000000143FD14D0
void* sub_0000000143FD1630(void*);   // 0x0000000143FD1630

// 0x0000000143FCC5B0
void sub_0000000143FCC5B0(Object_143FCC5B0* pArg1, unsigned char nArg2)
{
    void* pLocal1 = &pArg1->n48;
    void* pLocal2;
    sub_0000000143FBC4F0(pLocal1, &pLocal2);
    void* pLocal3 = &pArg1->n48;
    void* pLocal4;
    if (sub_0000000143FD14D0(&pLocal2, sub_0000000143FBC870(pLocal3, &pLocal4)))
        return;
    unsigned char nLocal5 = sub_0000000143F20A80(&((Object_143FCC5B0_1*)sub_0000000143FD1630(&pLocal2))->n08);
    void* pLocal6;
    void* pLocal7;
    do
    {
        bool bLocal8 = sub_0000000143F20A80(&((Object_143FCC5B0_2*)sub_0000000143FD1630(&pLocal2))->n08);
        if (Byte(nLocal5) != Byte(bLocal8))
        {
            nLocal5 = 2;
            break;
        }
        sub_0000000143FB92B0(&pLocal2);
        pLocal7 = &pArg1->n48;
    } while (sub_0000000143FB90A0(&pLocal2, sub_0000000143FBC870(pLocal7, &pLocal6)));
    if (Byte(pArg1->n28) != Byte(nLocal5))
        pArg1->Slot2(*(bool*)&nLocal5, 0, 0);
}
