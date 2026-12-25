// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143653BA0;
struct Object_143653BA0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

void* sub_0000000143654870(void*);   // 0x0000000143654870
bool sub_00000001436548D0(void*);   // 0x00000001436548D0

// 0x0000000143653BA0
int sub_0000000143653BA0(void* pArg1)
{
    if (sub_00000001436548D0(pArg1))
    {
        return 0;
    }
    Object_143653BA0* pLocal1 = (Object_143653BA0*)sub_0000000143654870(pArg1);
    return pLocal1->n00 + pLocal1->n04;
}
