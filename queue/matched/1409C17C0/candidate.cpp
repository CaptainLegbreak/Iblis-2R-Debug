// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409C5580;
struct Object_1409C5580
{
    char _unk0x00[0x1C];
};

void* sub_00000001409C46E0(void*, void*);   // 0x00000001409C46E0
void* sub_00000001409C5120(void*);   // 0x00000001409C5120
void* sub_00000001409C52D0(void*);   // 0x00000001409C52D0
void* sub_00000001409C5580(void*, Object_1409C5580*, Object_1409C5580*);   // 0x00000001409C5580

// 0x00000001409C17C0
void* sub_00000001409C17C0(void** pArg1, Object_1409C5580* pArg2, Object_1409C5580* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_00000001409C52D0(&pArg4), ++pArg2)
    {
        Object_1409C5580 tLocal1;
        void* pLocal2 = sub_00000001409C5580(&pArg5, &tLocal1, pArg2);
        sub_00000001409C46E0(sub_00000001409C5120(&pArg4), pLocal2);
    }
    *pArg1 = pArg4;
    return pArg1;
}
