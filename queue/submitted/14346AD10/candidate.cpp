// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434A0260;
struct sub_000000014349F9C0_Object;
struct Object_14346AD10;
struct Object_14346AD10_1;
struct Object_14346AD10_2;
struct Object_14346AD10
{
    int n00;                            // 0x00
};
struct Object_14346AD10_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x18];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x83];
    unsigned int nAC;                   // 0xAC
};
struct Object_14346AD10_2
{
    char n00;                           // 0x00
};

char sub_0000000143468F30(int);   // 0x0000000143468F30
void* sub_000000014346E4C0(void*, int, void*, int, void*, void*, int, void*, void*);   // 0x000000014346E4C0
int sub_00000001434A0260(sub_000000014349F9C0_Object*, unsigned int, Object_1434A0260**, Object_1434A0260**);   // 0x00000001434A0260

// 0x000000014346AD10
void* sub_000000014346AD10(Object_14346AD10_1* pArg1, Object_14346AD10_2* pArg2, void* pArg3, Object_14346AD10* pArg4)
{
    int nLocal1 = -1;
    void* pLocal2 = pArg3;
    if (!pArg4 || sub_0000000143468F30(pArg4->n00))
    {
        return pLocal2;
    }
    do
    {
        void* pLocal3;
        nLocal1 = sub_00000001434A0260((sub_000000014349F9C0_Object*)(&pArg1->n28), pArg1->nAC, (Object_1434A0260**)(&pArg2), (Object_1434A0260**)(&pLocal3));
        if (nLocal1 != -1)
        {
            pLocal2 = sub_000000014346E4C0(&pArg1->n28, nLocal1, pLocal3, -1, pArg1->p08, pArg1, 0, pArg3, pArg4);
            pArg1 = (Object_14346AD10_1*)pLocal2;
            continue;
        }
        pArg4->n00 = 2;
        break;
    } while (pArg2->n00);
    return pLocal2;
}
