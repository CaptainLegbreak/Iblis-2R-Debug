// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435FFFE0;
struct Object_143791750;
struct Object_1436000B0;
struct Object_1436000B0_1;
struct Object_1436000B0_2;
struct Object_1436000B0_3;
struct Object_1436000B0
{
    char _unk0x00[0xB0];
    void* pB0;                          // 0xB0
};
struct Object_1436000B0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
    Object_1436000B0* p18;              // 0x18
    unsigned int n20;                   // 0x20
};
struct Object_1436000B0_2
{
    long long _unk0x00[10];
};
struct Object_1436000B0_3
{
    char _unk0x00[0x4];
    unsigned int n04;                   // 0x04
    char _unk0x08[0x10];
    unsigned long long n18;             // 0x18
};

bool sub_00000001435FFFE0(Object_1435FFFE0*);   // 0x00000001435FFFE0
void* bcGetFilePos(Object_143791750*);   // 0x0000000143791750

// 0x00000001436000B0
bool sub_00000001436000B0(Object_1436000B0_1* pArg1)
{
    if (!sub_00000001435FFFE0((Object_1435FFFE0*)pArg1))
    {
        return false;
    }
    Object_1436000B0_3* pLocal1 = (Object_1436000B0_3*)((Object_1436000B0_2*)pArg1->p18->pB0 + pArg1->n20);
    void* pLocal2 = bcGetFilePos((Object_143791750*)(&pArg1->n00));
    unsigned long long nLocal3 = (unsigned long long)pLocal2 / (unsigned long long)pLocal1->n04;
    return nLocal3 <= pLocal1->n18;
}
