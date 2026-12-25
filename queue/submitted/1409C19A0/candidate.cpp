// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409C56E0;
struct Object_1409C56E0
{
    char _unk0x00[0x18C];
};

void* sub_00000001409C47A0(void*, void*);   // 0x00000001409C47A0
void* sub_00000001409C5140(void*);   // 0x00000001409C5140
void* sub_00000001409C52F0(void*);   // 0x00000001409C52F0
void* sub_00000001409C56E0(void*, Object_1409C56E0*, Object_1409C56E0*);   // 0x00000001409C56E0

// 0x00000001409C19A0
void* sub_00000001409C19A0(void** pArg1, Object_1409C56E0* pArg2, Object_1409C56E0* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_00000001409C52F0(&pArg4), ++pArg2)
    {
        Object_1409C56E0 tLocal1;
        void* pLocal2 = sub_00000001409C56E0(&pArg5, &tLocal1, pArg2);
        sub_00000001409C47A0(sub_00000001409C5140(&pArg4), pLocal2);
    }
    *pArg1 = pArg4;
    return pArg1;
}
