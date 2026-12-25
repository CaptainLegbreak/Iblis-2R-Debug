// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2RosterPetStrc;
struct Object_140511FB0;
struct Object_140511F60;
struct Object_140511F60
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x24];
    void* p30;                          // 0x30
};

extern Object_140511FB0* g_0000000149D809E8;   // 0x0000000149D809E8

// 0x0000000140511F60
D2RosterPetStrc* sub_0000000140511F60(int nArg1)
{
    Object_140511F60* pLocal1 = (Object_140511F60*)g_0000000149D809E8;
    while (pLocal1)
    {
        if (pLocal1->n08 == nArg1)
        {
            return (D2RosterPetStrc*)pLocal1;
        }
        pLocal1 = (Object_140511F60*)pLocal1->p30;
    }
    return 0;
}
