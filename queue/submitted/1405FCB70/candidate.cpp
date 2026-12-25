// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405FCB70;
struct Object_1405FCB70_1;
struct Object_1405FCB70_2;
#pragma pack(push, 1)
struct Object_1405FCB70_2
{
    char _unk0x00[0x3];
    short n03;                              // 0x03
    char _unk0x05[0xB];
    long long n10;                          // 0x10
    char _unk0x18[0x8];
    unsigned short n20;                     // 0x20
};
#pragma pack(pop)
struct Object_1405FCB70_1
{
    char _unk0x00[0x2];
    short n02;                              // 0x02
};
struct Object_1405FCB70
{
    char _unk0x00[0x36];
    short n36;                              // 0x36
};

void* DATATBLS_GetMonStatsTxtRecord(unsigned char, int);   // 0x00000001403A85A0
void* sub_00000001404D02D0(void*);   // 0x00000001404D02D0
unsigned short sub_00000001406927F0(int);   // 0x00000001406927F0
void* sub_0000000140A8ECC0(unsigned char, int);   // 0x0000000140A8ECC0
// iblis: differs the class name of a placeholder constructor is not the function's name
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550

// 0x00000001405FCB70
bool sub_00000001405FCB70(Object_1405FCB70_2* pArg1, unsigned char nArg2, short* pArg3, void** pArg4)
{
    Object_1405FCB70* pLocal1;
    Object_1405FCB70_1* pLocal2;
    int nLocal3;
    switch (pArg1->n10)
    {
    case 2:
        *pArg3 = 0xE40;
        nLocal3 = pArg1->n20;
        *pArg4 = sub_00000001404D02D0(sub_0000000140F44550(sub_00000001406927F0(nLocal3)));
        break;
    case 1:
        *pArg3 = 0xE40;
        pLocal2 = (Object_1405FCB70_1*)sub_0000000140A8ECC0(nArg2, pArg1->n20);
        if (!pLocal2)
            return false;
        *pArg4 = sub_00000001404D02D0(sub_0000000140F44550(pLocal2->n02));
        break;
    case 0:
    default:
        pLocal1 = (Object_1405FCB70*)DATATBLS_GetMonStatsTxtRecord(nArg2, pArg1->n03);
        if (!pLocal1)
            return false;
        *pArg3 = 0xE3F;
        *pArg4 = sub_00000001404D02D0(sub_0000000140F44550(pLocal1->n36));
    }
    return true;
}
