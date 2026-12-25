// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14084D7D0;
struct Object_14084D8D0;
struct UNIT;

void sub_000000014084D7D0(Object_14084D7D0*, int*, int*);   // 0x000000014084D7D0
void sub_000000014084D8D0(Object_14084D8D0*, int*, int*);   // 0x000000014084D8D0
int SKILLDESC_GetETypeDamageStr(int);   // 0x000000014084D9D0
void sub_0000000140858420(void*, int, int, unsigned short);   // 0x0000000140858420
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int sub_0000000140AF3920(unsigned char, void*, void*, int, int);   // 0x0000000140AF3920
// iblis: differs the class name of a placeholder constructor is not the function's name
int sub_0000000140AF3AD0(unsigned char, void*, void*, int, int);   // 0x0000000140AF3AD0
// iblis: differs the class name of a placeholder constructor is not the function's name
bool sub_0000000140AF3C80(unsigned char, int);   // 0x0000000140AF3C80

// 0x0000000140858560
void sub_0000000140858560(unsigned char nArg1, UNIT* pArg2, void* pArg3, int nArg4, Object_14084D7D0* pArg5, int nArg6, int nArg7)
{
    int nLocal1 = sub_0000000140AF3920(nArg1, nullptr, pArg2, nArg6, nArg7);
    nLocal1 = nLocal1 * 25 * 3;
    int nLocal2 = sub_0000000140AF3AD0(nArg1, nullptr, pArg2, nArg6, nArg7);
    nLocal2 = nLocal2 * 25 * 3;
    sub_000000014084D7D0(pArg5, &nLocal1, &nLocal2);
    sub_000000014084D8D0((Object_14084D8D0*)pArg5, &nLocal1, &nLocal2);
    nLocal1 >>= 8;
    nLocal2 >>= 8;
    unsigned short nLocal3 = SKILLDESC_GetETypeDamageStr(sub_0000000140AF3C80(UnitGetGameVersion((UNIT const*)pArg2), nArg6));
    if (!nLocal3)
        nLocal3 = 0x10A1;
    sub_0000000140858420(pArg3, nLocal1, nLocal2, nLocal3);
}
