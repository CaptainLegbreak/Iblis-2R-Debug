// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140E12F50;
struct Object_140E12F50_1;
struct Object_140E12F50_2;
struct Object_140E12F50_2
{
    char _unk0x00[0xD8];
    int nD8;                                // 0xD8
};
struct Object_140E12F50_1
{
    Object_140E12F50_2* p00;                // 0x00
    void* _unk0x08[1];
};
struct Object_140E12F50
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x1];
    unsigned char n11;                      // 0x11
    char _unk0x12[0x2];
    unsigned char n14;                      // 0x14
    char _unk0x15[0xB];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x2CF];
    int n2F0;                               // 0x2F0
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
void* sub_0000000140C08760(void*, void*, int);   // 0x0000000140C08760

// 0x0000000140E12F50
bool sub_0000000140E12F50(Object_140E12F50* pArg1, short nArg2, void* pArg3, void* pArg4)
{
    if (nArg2 == 513)
    {
        if (sub_00000001409A5180(pArg4, pArg1->n2F0, 1) && !sub_00000001409A5180(pArg4, 37, 8))
            return true;
        if (!sub_00000001409A5180(pArg4, pArg1->n2F0, 0) && !sub_00000001409A5180(pArg4, pArg1->n2F0, 1))
        {
            if (pArg1->n14 == 1)
                return true;
            Object_140E12F50_1 tLocal1;
            if (pArg1->n14 == 4 && (tLocal1.p00 = (Object_140E12F50_2*)(&pArg1->n20))->nD8 == 0)
                return true;
            return false;
        }
    }
    if (nArg2 == 527 && pArg1->n11 && pArg1->n14 < 5 && !sub_0000000140C08760(pArg1->p08, pArg3, 0x20656369))
        return true;
    if (nArg2 == 512 && sub_00000001409A5180(pArg4, pArg1->n2F0, 1) && !sub_00000001409A5180(pArg4, 37, 9))
        return true;
    return false;
}
