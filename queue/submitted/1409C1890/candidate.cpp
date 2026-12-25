// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409C5B20;
struct Object_1409C5B20
{
    char _unk0x00[0x1AC];
};

void* sub_00000001409C4740(void*, void*);   // 0x00000001409C4740
void* sub_00000001409C5130(void*);   // 0x00000001409C5130
void* sub_00000001409C52E0(void*);   // 0x00000001409C52E0
void* sub_00000001409C5B20(void*, Object_1409C5B20*, Object_1409C5B20*);   // 0x00000001409C5B20

// 0x00000001409C1890
void* sub_00000001409C1890(void** pArg1, Object_1409C5B20* pArg2, Object_1409C5B20* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_00000001409C52E0(&pArg4), ++pArg2)
    {
        Object_1409C5B20 tLocal1;
        void* pLocal2 = sub_00000001409C5B20(&pArg5, &tLocal1, pArg2);
        sub_00000001409C4740(sub_00000001409C5130(&pArg4), pLocal2);
    }
    *pArg1 = pArg4;
    return pArg1;
}
