// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140485680;
struct Object_140484D80;
struct Object_140484D80;
struct Object_140484D80_2;
struct Object_140484D80_3;
struct Object_140484D80_4;
struct Object_140484D80_5;
struct Object_140484D80_6;
struct Object_140484D80
{
    void* _unk0x00[2];
};
struct Object_140484D80_2
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    unsigned char n05;                  // 0x05
    unsigned char n06;                  // 0x06
};
struct Object_140484D80_3
{
    int n00;                            // 0x00
};
struct Object_140484D80_4
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_140484D80_5
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_140484D80_6
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000140484B80(void*);   // 0x0000000140484B80
void* sub_00000001404855C0(void*);   // 0x00000001404855C0
void* sub_00000001404855F0(void*);   // 0x00000001404855F0
void* sub_0000000140485620(void*);   // 0x0000000140485620
void* sub_0000000140485680(Object_140485680*);   // 0x0000000140485680

// 0x0000000140484D80
void* sub_0000000140484D80(void* pArg1, Object_140484D80_2* pArg2, void* pArg3)
{
    Object_140484D80 tLocal1;
    tLocal1 = *(Object_140484D80*)pArg3;
    Object_140484D80_3* pLocal2 = (Object_140484D80_3*)sub_0000000140485680((Object_140485680*)sub_0000000140484B80(&tLocal1));
    Object_140484D80_6* pLocal3 = (Object_140484D80_6*)sub_00000001404855C0(sub_0000000140484B80(&tLocal1));
    Object_140484D80_4* pLocal4 = (Object_140484D80_4*)sub_00000001404855F0(sub_0000000140484B80(&tLocal1));
    Object_140484D80_5* pLocal5 = (Object_140484D80_5*)sub_0000000140485620(sub_0000000140484B80(&tLocal1));
    pArg2->n00 = pLocal2->n00;
    pArg2->n04 = (unsigned char)(pLocal4->n00 % 16 + pLocal4->n02 * 16);
    pArg2->n05 = (unsigned char)(pLocal5->n00 % 16 + pLocal5->n02 * 16);
    pArg2->n06 = pLocal3->n00;
    return pArg2;
}
