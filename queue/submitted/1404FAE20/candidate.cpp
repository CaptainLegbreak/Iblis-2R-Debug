// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404FAE20;
#pragma pack(push, 1)
struct Object_1404FAE20
{
    char _unk0x00[0x1];
    unsigned short n01;                 // 0x01
    int n03;                            // 0x03
};
#pragma pack(pop)

void sub_00000001404BA760(unsigned short, int);   // 0x00000001404BA760

// 0x00000001404FAE20
void Handle_SCMD_DEAD_HIRELING(void* pArg1)
{
    Object_1404FAE20* pLocal1 = (Object_1404FAE20*)pArg1;
    unsigned short nLocal2 = pLocal1->n01;
    int nLocal3 = pLocal1->n03;
    sub_00000001404BA760(nLocal2, nLocal3);
}
