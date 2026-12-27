// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14327EEB0;
struct Object_14327EEB0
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
    virtual int Slot16(bool, int);
};

int sub_00000001432802C0(int, int);   // 0x00000001432802C0

// 0x000000014327EEB0
unsigned char sub_000000014327EEB0(Object_14327EEB0* device, int count, unsigned char* formats, int requiredFormatCaps)
{
    for (unsigned int i = 0; i < count; ++i)
    {
        unsigned char format = formats[(unsigned long long)i];
        int formatCaps = device->Slot16(*(bool*)&format, 0);
        if (sub_00000001432802C0(formatCaps, requiredFormatCaps) == requiredFormatCaps)
            return format;
    }
    return 0;
}
