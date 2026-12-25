// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1430C18B0;
struct Object_143100F60;
struct Object_143100F60_1;
struct Object_143100F60
{
    char _unk0x00[0x658];
    void* p658;                         // 0x658
    char _unk0x660[0x20];
    unsigned char n680;                 // 0x680
};
struct Object_143100F60_1
{
    char _unk0x00[0x348];
    unsigned char n348;                 // 0x348
};

void sub_00000001430C18B0(Object_1430C18B0*, void*);   // 0x00000001430C18B0

// 0x0000000143100F60
void sub_0000000143100F60(Object_143100F60* pArg1, Object_143100F60_1* pArg2)
{
    if (pArg1->p658 && true)
    {
        void* pLocal1 = &pArg1->n680;
        sub_00000001430C18B0((Object_1430C18B0*)pLocal1, &pArg2->n348);
    }
}
