// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14041E4B0;
struct Object_14041E610;
struct Object_14041E4D0;
struct Object_14041E4D0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

int sub_000000014041E4B0(Object_14041E4B0*);   // 0x000000014041E4B0
int sub_000000014041E610(Object_14041E610*);   // 0x000000014041E610

// 0x000000014041E4D0
void* sub_000000014041E4D0(void* pArg1, Object_14041E4D0* pArg2)
{
    pArg2->n00 = sub_000000014041E610((Object_14041E610*)pArg1);
    pArg2->n04 = sub_000000014041E4B0((Object_14041E4B0*)pArg1);
    return pArg2;
}
