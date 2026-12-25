// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2UIManagerStrc;
struct Object_141601420;
struct Object_141601420_1;
struct Object_141601420
{
    char _unk0x00[0xD0];
    void* pD0;                          // 0xD0
};
struct Object_141601420_1
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};

void* sub_00000001406A3DB0(void*);   // 0x00000001406A3DB0
D2UIManagerStrc* sub_000000014158F8B0();   // 0x000000014158F8B0
void sub_00000001415CDD70(void*, void*);   // 0x00000001415CDD70

// 0x0000000141601420
void sub_0000000141601420(Object_141601420* pArg1, unsigned char nArg2)
{
    if (nArg2)
    {
        void* pLocal1 = sub_000000014158F8B0();
        void* pLocal2 = sub_00000001406A3DB0(pArg1->pD0);
        sub_00000001415CDD70(pLocal1, pLocal2);
        return;
    }
    void* pLocal3 = sub_000000014158F8B0();
    void* pLocal4 = &((Object_141601420_1*)sub_00000001406A3DB0(pArg1->pD0))->n30;
    sub_00000001415CDD70(pLocal3, pLocal4);
}
