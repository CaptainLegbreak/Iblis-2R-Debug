// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415CD1C0;
struct Object_1415CD1C0
{
    char _unk0x00[0x168];
    unsigned char n168;                 // 0x168
    char _unk0x169[0x17];
    unsigned char n180;                 // 0x180
};

void sub_00000001415CE3E0(void*, void*);   // 0x00000001415CE3E0

// 0x00000001415CD1C0
void sub_00000001415CD1C0(Object_1415CD1C0* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n180;
    sub_00000001415CE3E0(pLocal1, pArg2);
    void* pLocal2 = &pArg1->n168;
    sub_00000001415CE3E0(pLocal2, pArg2);
}
