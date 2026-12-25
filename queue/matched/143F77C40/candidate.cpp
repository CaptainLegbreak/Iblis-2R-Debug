// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_00000001415F2B80_Object;
struct sub_00000001415F2B80_Object
{
    char _unk0x00[0x1E8];
    unsigned char n1E8;                     // 0x1E8
    char _unk0x1E9[0x27];
    unsigned char n210;                     // 0x210
};

void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_000000014072BA60(void*, void*);   // 0x000000014072BA60
void* sub_0000000140FC34A0(void*);   // 0x0000000140FC34A0
void sub_00000001415B01F0(sub_00000001415F2B80_Object*);   // 0x00000001415B01F0
void* sub_00000001415B16D0(void*, void*);   // 0x00000001415B16D0

// 0x0000000143F77C40
void* sub_0000000143F77C40(sub_00000001415F2B80_Object* pArg1)
{
    sub_00000001415B01F0(pArg1);
    void* pLocal1 = sub_00000001415B16D0(pArg1, (void*)"LeftSkillStats");
    if (pLocal1)
    {
        void* pLocal2 = sub_000000014072BA60(pLocal1, (void*)"Tooltip");
        if (pLocal2)
            Erase(&pArg1->n1E8, sub_0000000140FC34A0(pLocal2));
    }
    void* pLocal3 = sub_00000001415B16D0(pArg1, (void*)"RightSkillStats");
    if (pLocal3)
    {
        void* pLocal4 = sub_000000014072BA60(pLocal3, (void*)"Tooltip");
        if (pLocal4)
            return Erase(&pArg1->n210, sub_0000000140FC34A0(pLocal4));
    }
}
