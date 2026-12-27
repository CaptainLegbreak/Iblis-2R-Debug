// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillStrc;
struct D2SkillStrc
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
    char _unk0x48[0x4];
    int nOwnerGUID;                     // 0x4C
};

void* sub_00000001409D4A50(void*, int, int);   // 0x00000001409D4A50
void* sub_00000001409D4BD0(void*, int);   // 0x00000001409D4BD0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409D4EB0(void*, int, int, int, void*, int);   // 0x00000001409D4EB0
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001409D8B20
void sub_00000001409D8B20(void* pArg1, int nArg2, int nArg3)
{
    D2SkillStrc* pLocal1 = (D2SkillStrc*)sub_00000001409D4A50(pArg1, nArg2, -1);
    if (!pLocal1)
    {
        if (nArg3 <= 0)
            return;
        pLocal1 = (D2SkillStrc*)sub_00000001409D4BD0(pArg1, nArg2);
        if (!pLocal1)
            return;
        sub_00000001409D4EB0(pArg1, nArg2, 0, 0, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp", 0xA84);
    }
    if (pLocal1->nOwnerGUID != -1)
        return;
    pLocal1->n44 += nArg3;
    if (pLocal1->n44 < 0)
        pLocal1->n44 = 0;
}
