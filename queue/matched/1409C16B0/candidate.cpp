// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409C7090;
struct Object_1409C7090
{
    char _unk0x00[0x781];
};

void* sub_00000001409C4680(void*, void*);   // 0x00000001409C4680
void* sub_00000001409C5110(void*);   // 0x00000001409C5110
void* sub_00000001409C52C0(void*);   // 0x00000001409C52C0
void* sub_00000001409C7090(void*, Object_1409C7090*, Object_1409C7090*);   // 0x00000001409C7090

// 0x00000001409C16B0
void* sub_00000001409C16B0(void** pArg1, Object_1409C7090* pArg2, Object_1409C7090* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_00000001409C52C0(&pArg4), ++pArg2)
    {
        Object_1409C7090 tLocal1;
        void* pLocal2 = sub_00000001409C7090(&pArg5, &tLocal1, pArg2);
        sub_00000001409C4680(sub_00000001409C5110(&pArg4), pLocal2);
    }
    *pArg1 = pArg4;
    return pArg1;
}
