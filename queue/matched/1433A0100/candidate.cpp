// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433A0100;
struct Object_1433A0100_1;
struct Object_1433A0100_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    int n20;                                // 0x20
    int n24;                                // 0x24
    long long n28;                          // 0x28
};
struct Object_1433A0100
{
    int n00;                                // 0x00
    char _unk0x04[0xC];
    long long n10;                          // 0x10
    char _unk0x18[0x18];
    unsigned char n30;                      // 0x30
};

void sub_00000001433A0310(void*, void*);   // 0x00000001433A0310
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001433A0100
void sub_00000001433A0100(Object_1433A0100_1* pArg1, Object_1433A0100* pObject)
{
    if (pObject->n00 == 0)
    {
        sub_00000001433A0310(&pArg1->n00, &pObject->n30);
        ++pArg1->n20;
        pArg1->n28 += pObject->n10;
        return;
    }
    sub_00000001433A0310(&pArg1->n10, &pObject->n30);
    ++pArg1->n24;
}
