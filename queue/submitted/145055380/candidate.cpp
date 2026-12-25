// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145055380;
struct Object_145055380_1;
struct Object_145055380_2;
struct Object_145055380_3;
struct Object_145055380_4;
struct Object_145055380_4
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_145055380_3
{
    char _unk0x00[0x128];
    unsigned char n128;                     // 0x128
};
struct Object_145055380_2
{
    void* _unk0x00[4];
};
struct Object_145055380_1
{
    void* _unk0x00[3];
};
struct Object_145055380
{
    char _unk0x00[0x80];
    unsigned char n80;                      // 0x80
};

bool sub_00000001450D7440(void*, void*);   // 0x00000001450D7440
void* sub_00000001450D8630(void*);   // 0x00000001450D8630
void* sub_00000001450D8650(void*);   // 0x00000001450D8650
void sub_00000001450F1110(void*, void*, unsigned char, unsigned char);   // 0x00000001450F1110
void* sub_00000001451215B0(void*, void*);   // 0x00000001451215B0
void* sub_0000000145122380(void*, void*, void*);   // 0x0000000145122380

// 0x0000000145055380
unsigned char sub_0000000145055380(Object_145055380* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    void* pLocal1 = &pArg1->n80;
    Object_145055380_1 tLocal2;
    sub_0000000145122380(pLocal1, &tLocal2, pArg2);
    void* pLocal3 = &pArg1->n80;
    Object_145055380_2 tLocal4;
    if (sub_00000001450D7440(&tLocal2, sub_00000001451215B0(pLocal3, &tLocal4)))
        return 0;
    void* pLocal5 = &((Object_145055380_3*)sub_00000001450D8630(&((Object_145055380_4*)sub_00000001450D8650(&tLocal2))->n28))->n128;
    sub_00000001450F1110(pLocal5, pArg3, nArg4, 0);
    return 1;
}
