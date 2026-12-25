// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404F5540;
#pragma pack(push, 1)
struct Object_1404F5540
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    int n02;                            // 0x02
    unsigned char n06;                  // 0x06
    unsigned char n07;                  // 0x07
};
#pragma pack(pop)

void sub_00000001404B9B70(unsigned char, int, void*, unsigned char);   // 0x00000001404B9B70

// 0x00000001404F5540
void Handle_SCMD_INTERACTION_ENABLE(void* pArg1)
{
    Object_1404F5540* pLocal1 = (Object_1404F5540*)pArg1;
    int nLocal2 = pLocal1->n02;
    sub_00000001404B9B70(pLocal1->n01, nLocal2, &pLocal1->n07, pLocal1->n06);
}
