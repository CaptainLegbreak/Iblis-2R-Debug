// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430E7370;
struct Object_1430E7370_1;
struct Object_1430E7370_2;
struct Object_1430E7370_3;
struct Object_1430EEE90_1;
struct Object_1430E7370_3
{
    char _unk0x00[0x3A8];
};
struct Object_1430E7370_2
{
    char _unk0x00[0x3A8];
};
struct Object_1430E7370_1
{
    char _unk0x00[0x348];
    unsigned char n348;                     // 0x348
};
struct Object_1430E7370
{
    char _unk0x00[0x80];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x17];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x3A7];
    unsigned char n440;                     // 0x440
    char _unk0x441[0x3A7];
    unsigned char n7E8;                     // 0x7E8
    char _unk0x7E9[0x2C7];
    unsigned char nAB0;                     // 0xAB0
};

bool sub_0000000142D50860(void*);   // 0x0000000142D50860
void sub_00000001430C18B0(void*, void*);   // 0x00000001430C18B0
void* sub_00000001430EEE10(void*);   // 0x00000001430EEE10
void sub_00000001430EEE30(void*);   // 0x00000001430EEE30
void* sub_00000001430EEE90(Object_1430EEE90_1*);   // 0x00000001430EEE90
void sub_00000001430EEFF0(void*, void*);   // 0x00000001430EEFF0

// 0x00000001430E7370
void sub_00000001430E7370(Object_1430E7370* pArg1, Object_1430E7370_1* pArg2)
{
    void* pLocal1 = &pArg1->nAB0;
    sub_00000001430EEFF0(pLocal1, nullptr);
    void* pLocal2 = &pArg1->n98;
    sub_00000001430C18B0(pLocal2, &pArg2->n348);
    if (sub_0000000142D50860(&pArg1->n440))
    {
        void* pLocal3 = &pArg1->n440;
        sub_00000001430C18B0(pLocal3, &pArg2->n348);
    }
    Object_1430EEE90_1* pLocal4 = (Object_1430EEE90_1*)(&pArg1->n80);
    Object_1430E7370_2* pLocal5 = (Object_1430E7370_2*)sub_00000001430EEE10(pLocal4);
    for (Object_1430E7370_2* pLocal6 = (Object_1430E7370_2*)sub_00000001430EEE90(pLocal4); pLocal5 != pLocal6; ++pLocal5)
    {
        Object_1430E7370_2* pLocal7 = pLocal5;
        sub_00000001430C18B0(pLocal7, &pArg2->n348);
    }
    sub_00000001430EEE30(&pArg1->n80);
    Object_1430EEE90_1* pLocal8 = (Object_1430EEE90_1*)(&pArg1->n7E8);
    Object_1430E7370_3* pLocal9 = (Object_1430E7370_3*)sub_00000001430EEE10(pLocal8);
    for (Object_1430E7370_3* pLocal10 = (Object_1430E7370_3*)sub_00000001430EEE90(pLocal8); pLocal9 != pLocal10; ++pLocal9)
    {
        Object_1430E7370_3* pLocal11 = pLocal9;
        sub_00000001430C18B0(pLocal11, &pArg2->n348);
    }
    sub_00000001430EEE30(&pArg1->n7E8);
}
