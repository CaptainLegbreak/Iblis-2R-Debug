// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E160A0;
struct sub_0000000143E16130_Object;
struct Object_143E160A0
{
    char _unk0x00[0x8];
};
struct sub_0000000143E16130_Object
{
    char _unk0x00[0x8];
    int nState;                             // 0x08
    char _unk0x0C[0xDC];
    Object_143E160A0 tE8;                   // 0xE8
};

void* sub_00000001403EF270(void*);   // 0x00000001403EF270
void sub_0000000143E16AA0(sub_0000000143E16130_Object*, void*, void*);   // 0x0000000143E16AA0

// 0x0000000143E160A0
void sub_0000000143E160A0(sub_0000000143E16130_Object* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000143E16AA0(pArg1, pArg2, pArg3);
    bool bLocal1 = pArg1->nState == 0;
    pArg1->nState = 2;
    if (!bLocal1)
    {
        void* pLocal2;
        pArg1->tE8 = *(Object_143E160A0*)sub_00000001403EF270(&pLocal2);
    }
}
