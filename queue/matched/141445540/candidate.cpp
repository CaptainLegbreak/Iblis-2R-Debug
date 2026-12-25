// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141445540;
struct Object_141445540
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
};

void* sub_0000000141384520(void*);   // 0x0000000141384520
bool sub_000000014144F130(void*);   // 0x000000014144F130
float sub_00000001414505F0(float);   // 0x00000001414505F0
float sub_0000000143002300(void*, void*, float, float);   // 0x0000000143002300

// 0x0000000141445540
float sub_0000000141445540(Object_141445540* pArg1, unsigned char nArg2, void* pArg3, float fArg4)
{
    if (sub_000000014144F130(pArg1))
    {
        float fLocal1 = nArg2 ? 1.0f : 0.0f;
        void* pLocal2 = sub_0000000141384520(pArg3);
        float fLocal3 = sub_00000001414505F0(fArg4);
        return sub_0000000143002300(pLocal2, &pArg1->n04, fLocal1, fLocal3);
    }
}
