// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14069E0A0;
struct Object_14069E0A0_1;
struct Object_14069E0A0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_14069E0A0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};


// 0x000000014069E0A0
void* sub_000000014069E0A0(Object_14069E0A0* pArg1, Object_14069E0A0_1* pArg2)
{
    long long nLocal1;
    *(int*)((char*)&nLocal1 + 0) = pArg1->n00 + pArg2->n00;
    *(int*)((char*)&nLocal1 + 4) = pArg1->n04 + pArg2->n04;
    *(long long*)((char*)pArg1 + 0) = nLocal1;
    return pArg1;
}
