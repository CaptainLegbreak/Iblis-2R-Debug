// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409C74E0;
struct Object_1409C74E0
{
    char _unk0x00[0x60];
};

void* sub_00000001409C48C0(void*, void*);   // 0x00000001409C48C0
void* sub_00000001409C5170(void*);   // 0x00000001409C5170
void* sub_00000001409C5320(void*);   // 0x00000001409C5320
void* sub_00000001409C74E0(void*, Object_1409C74E0*, Object_1409C74E0*);   // 0x00000001409C74E0

// 0x00000001409C1C70
void* sub_00000001409C1C70(void** pArg1, Object_1409C74E0* pArg2, Object_1409C74E0* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_00000001409C5320(&pArg4), ++pArg2)
    {
        Object_1409C74E0 tLocal1;
        void* pLocal2 = sub_00000001409C74E0(&pArg5, &tLocal1, pArg2);
        sub_00000001409C48C0(sub_00000001409C5170(&pArg4), pLocal2);
    }
    *pArg1 = pArg4;
    return pArg1;
}
