// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142ADC230;
struct Object_142ADC230
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140DEAA60(void*);   // 0x0000000140DEAA60
void* sub_0000000142AC02F0(void*, void*, void*);   // 0x0000000142AC02F0
void* sub_0000000142ACE570(void*);   // 0x0000000142ACE570
void* sub_0000000142ADE090(void*);   // 0x0000000142ADE090

// 0x0000000142ADC230
void* sub_0000000142ADC230(Object_142ADC230* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000142ADE090(&pArg1->n08);
    void* pLocal2 = *(void**)sub_0000000140DEAA60(pArg3);
    void* pLocal3 = sub_0000000142ACE570(pArg2);
    return sub_0000000142AC02F0(pLocal1, pLocal3, pLocal2);
}
