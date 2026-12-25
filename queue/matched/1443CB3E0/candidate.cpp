// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_1443CB3E0;
struct Object_1443CB3E0_1;
struct Object_1443CB3E0_2;
struct Object_1443CB3E0_3;
struct Object_1443CB3E0_3
{
    char _unk0x00[0x1168];
    Object_1443CB3E0_2* p1168;              // 0x1168
};
struct Object_1443CB3E0_2
{
    char _unk0x00[0x7B2];
    unsigned char n7B2;                     // 0x7B2
};
struct Object_1443CB3E0_1
{
    char _unk0x00[0x188];
    Object_1443CB3E0* p188;                 // 0x188
};
struct Object_1443CB3E0
{
    char _unk0x00[0x3200];
    unsigned char n3200;                    // 0x3200
};

void sub_00000001443CAA10(void*, void*, void*, void*, void*, int);   // 0x00000001443CAA10
int sub_00000001443CB310(void*);   // 0x00000001443CB310
void* sub_00000001443CB380(void*, void*);   // 0x00000001443CB380
void* sub_00000001443CB3B0(void*);   // 0x00000001443CB3B0

// 0x00000001443CB3E0
int sub_00000001443CB3E0(Object_1443CB3E0_3* pArg1, Object_1443CB3E0_1* pArg2, unsigned char nArg3, int* pArg4, int* pArg5, void* pArg6, int nArg7, int nArg8, void* pArg9)
{
    int nLocal1 = 1;
    void* pLocal2;
    Object_1443CB3E0* pLocal3;
    int nLocal4;
    switch (Byte(nArg3))
    {
    case Byte(13):
        pLocal3 = pArg2->p188;
        pLocal2 = pLocal3 ? &pLocal3->n3200 : nullptr;
        nLocal4 = 0;
        for (; nLocal4 < nArg7 + 1; ++nLocal4)
        {
            sub_00000001443CAA10(pArg9, &pArg4[nLocal4], &pArg5[nLocal4], &pArg1->p1168->n7B2, pLocal2, nArg8);
            nLocal1 = nLocal1 != 0 && sub_00000001443CB310(&pArg4[nLocal4]) ? 1 : 0;
        }
        break;
    case Byte(10):
    case Byte(11):
        sub_00000001443CB380(pArg4, pArg6);
        break;
    case Byte(12):
        sub_00000001443CB3B0(pArg4);
        break;
    default:
        return 0;
    }
    return nLocal1;
}
