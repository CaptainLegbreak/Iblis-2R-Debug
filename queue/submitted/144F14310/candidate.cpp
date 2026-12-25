// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403E4770;
struct Object_144F14310;
struct Object_144F14310
{
    char _unk0x00[0x150];
    unsigned char n150;                     // 0x150
    char _unk0x151[0x6F];
    unsigned char n1C0;                     // 0x1C0
};

void* sub_0000000140347B60(void*);   // 0x0000000140347B60
void* sub_0000000140348280(void*);   // 0x0000000140348280
void* sub_00000001403E4770(Object_1403E4770*, void*, void*);   // 0x00000001403E4770
bool sub_0000000142F63A00(void*);   // 0x0000000142F63A00
void* sub_0000000144B24450(void*);   // 0x0000000144B24450
int sub_0000000144F0D710(void*, void*, void*);   // 0x0000000144F0D710

// 0x0000000144F14310
bool sub_0000000144F14310(Object_144F14310* pArg1)
{
    if (sub_0000000142F63A00(&pArg1->n150))
        return true;
    long long nLocal1 = (long long)sub_0000000140348280(&pArg1->n150);
    void* pLocal2 = &pArg1->n1C0;
    int nLocal3 = sub_0000000144F0D710(pLocal2, sub_0000000140347B60(&pArg1->n150), (void*)nLocal1);
    if (nLocal3 > 0)
    {
        Object_1403E4770* pLocal4 = (Object_1403E4770*)(&pArg1->n150);
        long long nLocal5 = (long long)sub_0000000144B24450(&pArg1->n150) + (long long)nLocal3;
        void* pLocal6 = sub_0000000144B24450(&pArg1->n150);
        sub_00000001403E4770(pLocal4, pLocal6, (void*)nLocal5);
        return (long long)nLocal3 == nLocal1;
    }
    return false;
}
