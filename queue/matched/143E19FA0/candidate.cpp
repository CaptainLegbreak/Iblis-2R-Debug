// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E19FA0;
struct Object_143E19FA0
{
    char _unk0x00[0x30];
};

float sub_0000000143CAD2A0(void*);   // 0x0000000143CAD2A0
void* sub_0000000143E17B40(void*, void*, void*);   // 0x0000000143E17B40
void* sub_0000000143E1B030(void*, void*);   // 0x0000000143E1B030
bool sub_0000000143E1B130(void*, void*);   // 0x0000000143E1B130
void* sub_0000000143E1B370(void*);   // 0x0000000143E1B370
void* sub_0000000143E1B3A0(void*);   // 0x0000000143E1B3A0
void* sub_0000000143E1B410(void*);   // 0x0000000143E1B410
void* sub_0000000143E1B4D0(void*);   // 0x0000000143E1B4D0

// 0x0000000143E19FA0
void* sub_0000000143E19FA0(void** pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    for (; sub_0000000143E1B130(pArg2, pArg3); sub_0000000143E1B410(&pArg4), sub_0000000143E1B4D0(pArg2))
    {
        Object_143E19FA0 tLocal1;
        void* pLocal2 = sub_0000000143E17B40(&pArg5, &tLocal1, sub_0000000143E1B3A0(pArg2));
        sub_0000000143E1B030(sub_0000000143E1B370(&pArg4), pLocal2);
        sub_0000000143CAD2A0(&tLocal1);
    }
    *pArg1 = pArg4;
    return pArg1;
}
