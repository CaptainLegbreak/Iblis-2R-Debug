// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404F2650;
#pragma pack(push, 1)
struct Object_1404F2650
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    int n02;                            // 0x02
    unsigned char n06;                  // 0x06
    unsigned char n07;                  // 0x07
};
#pragma pack(pop)

void sub_000000014036AEA0(unsigned char);   // 0x000000014036AEA0
void sub_000000014036AFD0(unsigned char);   // 0x000000014036AFD0
void sub_000000014036B130(int, int);   // 0x000000014036B130
void sub_000000014036B220(unsigned char);   // 0x000000014036B220
void sub_0000000140400960();   // 0x0000000140400960
unsigned char sub_0000000140506FA0(unsigned char);   // 0x0000000140506FA0
void sub_0000000140512860(int);   // 0x0000000140512860

// 0x00000001404F2650
void sSCmd_NewGame(void* pArg1)
{
    Object_1404F2650* pLocal1 = (Object_1404F2650*)pArg1;
    int nLocal2 = pLocal1->n02;
    sub_000000014036AEA0(pLocal1->n01);
    sub_000000014036AFD0(sub_0000000140506FA0(pLocal1->n06));
    sub_000000014036B130(pLocal1->n07, 0);
    sub_0000000140512860(nLocal2);
    sub_0000000140400960();
    sub_000000014036B220(1);
}
