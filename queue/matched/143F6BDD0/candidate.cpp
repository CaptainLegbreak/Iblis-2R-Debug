// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F6BDD0;
struct Object_143F6BDD0_1;
struct Object_143F6E0C0;
#pragma pack(push, 1)
struct Object_143F6BDD0_1
{
    unsigned short n00;                     // 0x00
    char _unk0x02[0x1];
    unsigned char n03;                      // 0x03
    char _unk0x04[0x6];
    int n0A;                                // 0x0A
    char _unk0x0E[0x12E];
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_143F6BDD0
{
    char _unk0x00[0x39E];
    Object_143F6BDD0_1 at39E[1];            // 0x39E
};
#pragma pack(pop)

void* sub_0000000143F6CD50(void*, int);   // 0x0000000143F6CD50
bool sub_0000000143F6CDB0(void*);   // 0x0000000143F6CDB0
bool sub_0000000143F6E0C0(Object_143F6E0C0*);   // 0x0000000143F6E0C0

// 0x0000000143F6BDD0
bool sub_0000000143F6BDD0(Object_143F6BDD0* pArg1, int* pArg2)
{
    bool bLocal1 = false;
    if (!sub_0000000143F6CDB0(pArg1))
    {
        for (int nLocal2 = 0; nLocal2 < 6; ++nLocal2)
        {
            if (pArg1->at39E[nLocal2].n0A != 0)
            {
                Object_143F6E0C0* pLocal3 = (Object_143F6E0C0*)sub_0000000143F6CD50(pArg1, pArg1->at39E[nLocal2].n03);
                if (pLocal3 && sub_0000000143F6E0C0(pLocal3))
                {
                    int nLocal4 = pArg1->at39E[nLocal2].n00;
                    if (nLocal4 != 0xE8C && nLocal4 != 0xE8D)
                    {
                        if (pArg2)
                            *pArg2 = nLocal4;
                        bLocal1 = true;
                        break;
                    }
                }
            }
        }
    }
    return bLocal1;
}
