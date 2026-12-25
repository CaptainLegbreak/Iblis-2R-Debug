// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14144F2A0;
struct Object_14144F2A0
{
    char _unk0x00[0x10C];
    int n10C;                               // 0x10C
};

bool sub_00000001414454C0(void*);   // 0x00000001414454C0
void sub_000000014144F2A0(Object_14144F2A0*);   // 0x000000014144F2A0
void* sub_00000001414508E0(void*);   // 0x00000001414508E0
void* sub_0000000141450C00(void*);   // 0x0000000141450C00

// 0x00000001414461C0
bool sub_00000001414461C0(void* pArg1, void* pArg2, unsigned char* pArg3)
{
    bool bLocal1 = true;
    void* pLocal2 = pArg2;
    Object_14144F2A0** pLocal3 = (Object_14144F2A0**)sub_00000001414508E0(pLocal2);
    for (Object_14144F2A0** pLocal4 = (Object_14144F2A0**)sub_0000000141450C00(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        Object_14144F2A0* pLocal5 = *pLocal3;
        if (!sub_00000001414454C0(pLocal5))
        {
            if (pLocal5->n10C == 1)
            {
                bLocal1 = false;
                sub_000000014144F2A0(pLocal5);
            }
            else if (pLocal5->n10C == 2)
            {
                bLocal1 = false;
                *pArg3 = 1;
            }
        }
    }
    return bLocal1;
}
