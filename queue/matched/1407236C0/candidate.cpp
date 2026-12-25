// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1407236C0;
struct Object_1407236C0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

int GetGroups(void*);   // 0x0000000140728460

// 0x00000001407236C0
void* sub_00000001407236C0(void* pArg1, Object_1407236C0* pArg2)
{
    pArg2->n00 = GetGroups(pArg1) << 2;
    pArg2->n04 = 1;
    return pArg2;
}
