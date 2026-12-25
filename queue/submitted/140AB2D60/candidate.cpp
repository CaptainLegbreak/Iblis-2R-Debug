// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140AB2D60;
struct Object_140AB2D60
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};

void sub_000000014037F3C0(int*, int*, unsigned char);   // 0x000000014037F3C0
void* sub_000000014059B0E0(void*);   // 0x000000014059B0E0

// 0x0000000140AB2D60
void sub_0000000140AB2D60(Object_140AB2D60* pArg1, void* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_140AB2D60*)(&pArg1->n04))
    {
        unsigned char nLocal2;
        unsigned char nLocal1 = nLocal2;
        void* pLocal3 = sub_000000014059B0E0(pArg1);
        sub_000000014037F3C0((int*)pLocal3, (int*)pArg3, nLocal1);
    }
}
