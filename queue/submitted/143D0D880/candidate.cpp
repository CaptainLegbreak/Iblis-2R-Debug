// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D0D880;
struct Object_143DA9A80;
struct Object_143D0D880
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    char _unk0x05[0x13];
    Object_143DA9A80* p18;                  // 0x18
};

void* sub_0000000143D0E3D0(void*);   // 0x0000000143D0E3D0
bool sub_0000000143D0E510(void*);   // 0x0000000143D0E510
bool sub_0000000143DA98B0(void*);   // 0x0000000143DA98B0
bool sub_0000000143DA99F0(void*, void*, void*);   // 0x0000000143DA99F0
bool sub_0000000143DA9A80(Object_143DA9A80*);   // 0x0000000143DA9A80

// 0x0000000143D0D880
int sub_0000000143D0D880(Object_143D0D880* pArg1)
{
    if (pArg1->n00 == 6 || pArg1->n00 == 7)
        return pArg1->n00;
    if (!pArg1->p18)
    {
        pArg1->n00 = 0;
        return pArg1->n00;
    }
    if (pArg1->n04)
    {
        if (sub_0000000143D0E3D0(pArg1) > nullptr)
            pArg1->n00 = 4;
        else if (sub_0000000143D0E510(pArg1))
            pArg1->n00 = 3;
        else
        {
            int nLocal1 = -1;
            void* pLocal2 = nullptr;
            Object_143DA9A80* pLocal3 = pArg1->p18;
            if (sub_0000000143DA99F0(pLocal3, &nLocal1, &pLocal2))
                pArg1->n00 = 1;
            else
                pArg1->n00 = 2;
        }
        return pArg1->n00;
    }
    if (sub_0000000143DA98B0(pArg1->p18) && sub_0000000143DA9A80(pArg1->p18))
        pArg1->n00 = 5;
    else
        pArg1->n00 = 0;
    return pArg1->n00;
}
