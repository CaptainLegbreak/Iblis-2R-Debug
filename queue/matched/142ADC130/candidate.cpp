// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_142ADC130)(void*, void*);
struct Object_142ADC130;
struct Object_142ADC130
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000142ACE570(void*);   // 0x0000000142ACE570
void* sub_0000000142ACE580(void*);   // 0x0000000142ACE580
void* sub_0000000142ADE070(void*);   // 0x0000000142ADE070

// 0x0000000142ADC130
void sub_0000000142ADC130(Object_142ADC130* pArg1, void* pArg2, void* pArg3)
{
    Fn_142ADC130 pLocal1 = *(Fn_142ADC130*)sub_0000000142ADE070(&pArg1->n08);
    void* pLocal2 = sub_0000000142ACE580(pArg3);
    void* pLocal3 = sub_0000000142ACE570(pArg2);
    pLocal1(pLocal3, pLocal2);
}
