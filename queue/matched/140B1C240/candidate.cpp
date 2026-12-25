// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B1C240;
struct Object_140B1C240_1;
struct UNIT;
struct Object_140B1C240_1
{
    char _unk0x00[0x10];
};
#pragma pack(push, 1)
struct Object_140B1C240
{
    char _unk0x00[0x74];
    Object_140B1C240_1 at74[1];             // 0x74
};
#pragma pack(pop)

unsigned long long StatsGetListWithStateOrFlag(UNIT*, int, int);   // 0x0000000140912D10
// iblis: differs eight bytes of the result are used here
void sub_0000000140912FC0(UNIT*, UNIT*, int);   // 0x0000000140912FC0
void* sub_0000000140913120(UNIT*, int*);   // 0x0000000140913120
void sub_0000000140915DB0(void*, void*);   // 0x0000000140915DB0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140916380(void*, void*);   // 0x0000000140916380
void sub_0000000140A40250(UNIT*, int, int);   // 0x0000000140A40250
// iblis: differs the class name of a placeholder constructor is not the function's name
void* sub_0000000140A485B0(void*);   // 0x0000000140A485B0
bool sub_0000000140B1BD60(short*);   // 0x0000000140B1BD60
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140B1C070(int, void*, void*, void*, int, int, void*, int, int, void*);   // 0x0000000140B1C070
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140B1C240
int sub_0000000140B1C240(UNIT* pArg1, void* pArg2, int nArg3)
{
    Object_140B1C240* pLocal1 = (Object_140B1C240*)sub_0000000140A485B0(pArg1);
    if (!pLocal1)
        return 0;
    void* pLocal2 = (void*)StatsGetListWithStateOrFlag(pArg1, 171, 64);
    if (pLocal2)
        return 0;
    sub_0000000140A40250(pArg1, 0x4000000, 1);
    int nLocal3 = 0;
    UNIT* pLocal4 = (UNIT*)sub_0000000140913120(pArg1, &nLocal3);
    if (pLocal4)
        sub_0000000140916380(pLocal4, pArg1);
    int nLocal5 = 0;
    while (nLocal5 < 7 && sub_0000000140B1BD60((short*)(&pLocal1->at74[nLocal5])))
    {
        Object_140B1C240_1* pLocal6 = &pLocal1->at74[nLocal5];
        sub_0000000140B1C070(6, pArg1, pArg2, nullptr, nLocal5, 0, pLocal6, 171, 64, nullptr);
        ++nLocal5;
    }
    sub_0000000140915DB0(pArg1, (void*)StatsGetListWithStateOrFlag(pArg1, 171, 64));
    if (pLocal4)
        sub_0000000140912FC0(pLocal4, pArg1, nLocal3);
    return 1;
}
