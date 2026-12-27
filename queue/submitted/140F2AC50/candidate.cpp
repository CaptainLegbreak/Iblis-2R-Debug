// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_140F2AC50;
struct Object_140F2AC50_1;
struct D2GameStrc;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct Object_140F2AC50_1
{
    D2GameStrc* p00;                    // 0x00
    char _unk0x08[0x10];
    void* p18;                              // 0x18
};
struct Object_140F2AC50
{
    char _unk0x00[0x13];
    unsigned char n13;                      // 0x13
    unsigned char n14;                      // 0x14
    char _unk0x15[0x2DB];
    int n2F0;                               // 0x2F0
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409A52B0(void*, int, int);   // 0x00000001409A52B0
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140F2AC50
void sub_0000000140F2AC50(Object_140F2AC50* pArg1, Object_140F2AC50_1* pArg2)
{
    Object_140F2AC50* pLocal1 = pArg1;
    void* pLocal2 = sub_0000000140BC9360(pArg2->p00, pArg2->p18);
    if (Byte(pArg2->p00->gameVersion) != Byte(1) && sub_00000001409A5180(pLocal2, 26, 9) && !sub_00000001409A5180(pLocal2, 28, 0))
        sub_00000001409A52B0(pLocal2, 26, 9);
    if (sub_00000001409A5180(pLocal2, pLocal1->n2F0, 0) || sub_00000001409A5180(pLocal2, pLocal1->n2F0, 15))
        return;
    if (sub_00000001409A5180(pLocal2, 26, 4) == 1)
    {
        pLocal1->n13 = 2;
        pLocal1->n14 = 3;
        return;
    }
    if (sub_00000001409A5180(pLocal2, 26, 3) == 1)
    {
        pLocal1->n13 = 1;
        pLocal1->n14 = 3;
        return;
    }
    if (sub_00000001409A5180(pLocal2, 26, 2) == 1)
    {
        pLocal1->n13 = 1;
        pLocal1->n14 = 2;
    }
}
