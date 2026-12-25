// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B2CE50;
struct Object_144B2D140;
struct Object_144B2CE50
{
    char _unk0x00[0x30];
    Object_144B2D140* p30;                  // 0x30
};

bool sub_0000000144B27190(void*, void*, void*, void*, unsigned char);   // 0x0000000144B27190
void* sub_0000000144B27610(void*);   // 0x0000000144B27610
void* sub_0000000144B2D0F0(void**);   // 0x0000000144B2D0F0
void* sub_0000000144B2D140(Object_144B2D140*);   // 0x0000000144B2D140
void* sub_0000000144B2D190(void*, void*, void*, unsigned char);   // 0x0000000144B2D190

// 0x0000000144B2CE50
void* sub_0000000144B2CE50(Object_144B2CE50* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    if (pArg2)
    {
        if (!pArg3)
            pArg3 = sub_0000000144B27610(pArg2);
        for (Object_144B2D140* pLocal1 = pArg1->p30; pLocal1; pLocal1 = (Object_144B2D140*)sub_0000000144B2D190(pLocal1, nullptr, nullptr, 1))
        {
            void* pLocal2;
            void* pLocal3;
            if ((pLocal3 = sub_0000000144B2D140(pLocal1), (pLocal2 = sub_0000000144B2D0F0((void**)pLocal1), sub_0000000144B27190(pLocal2, pLocal3, pArg2, pArg3, nArg4))))
                return pLocal1;
        }
        return nullptr;
    }
    else
        return pArg1->p30;
}
