// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2AiControlStrc;
struct Object_140CC5440;
struct UNIT;
struct Object_140CC5440
{
    Object_140CC5440* p00;                  // 0x00
    Object_140CC5440* p08;                  // 0x08
};
struct D2AiControlStrc
{
    char _unk0x00[0x50];
    Object_140CC5440* p50;                  // 0x50
    Object_140CC5440* p58;                  // 0x58
};

D2AiControlStrc* CMNACCESS_GetMonsterUnk30(UNIT*);   // 0x0000000140B95BA0
void* sub_0000000140CC67F0(void*);   // 0x0000000140CC67F0
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140CC5440
void* sub_0000000140CC5440(void* pArg1, UNIT* pArg2)
{
    D2AiControlStrc* pLocal1 = CMNACCESS_GetMonsterUnk30(pArg2);
    if (!pLocal1)
        return nullptr;
    Object_140CC5440* pLocal2 = (Object_140CC5440*)sub_0000000140CC67F0(sub_0000000141A00380());
    if (!pLocal1->p58)
    {
        pLocal1->p58 = pLocal2;
        pLocal1->p50 = pLocal2;
        pLocal2->p00 = pLocal2;
        pLocal2->p08 = pLocal2;
    }
    else
    {
        if (pLocal1->p58 == pLocal1->p50)
            pLocal1->p58 = pLocal2;
        pLocal2->p00 = pLocal1->p50;
        pLocal2->p08 = pLocal1->p50->p08;
        pLocal1->p50->p08 = pLocal2;
        pLocal2->p08->p00 = pLocal2;
    }
    return pLocal2;
}
