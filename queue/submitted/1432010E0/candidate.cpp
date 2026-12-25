// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431FD090;
struct Object_1432010E0;
struct Object_1432010E0_1;
struct Object_1432010E0_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    int n10;                                // 0x10
};
struct Object_1432010E0
{
    char _unk0x00[0x30];
    Object_1431FD090* p30;                  // 0x30
};

void* sub_00000001431FCDB0(void*, int, void*);   // 0x00000001431FCDB0
void sub_00000001431FD090(Object_1431FD090*, void*);   // 0x00000001431FD090
void sub_0000000143201260(void*, void*, int);   // 0x0000000143201260

// 0x00000001432010E0
int sub_00000001432010E0(Object_1431FD090** pArg1, Object_1432010E0_1* pArg2, Object_1432010E0** pArg3)
{
    Object_1432010E0* pLocal1 = nullptr;
    *pArg3 = nullptr;
    if (!pArg1)
        return 33;
    if (!pArg2)
        return 6;
    Object_1431FD090* pLocal2 = *pArg1;
    int nLocal3;
    pLocal1 = (Object_1432010E0*)sub_00000001431FCDB0(pLocal2, 72, &nLocal3);
    if (nLocal3 != 0)
    {
    }
    else
    {
        pLocal1->p30 = pLocal2;
        if (pArg2->n00 & 1)
            sub_0000000143201260(pLocal1, pArg2->p08, pArg2->n10);
        else
            nLocal3 = 6;
        if (nLocal3 != 0)
        {
            do
            {
                sub_00000001431FD090(pLocal2, pLocal1);
                pLocal1 = nullptr;
            } while (0);
        }
        else
            pLocal1->p30 = pLocal2;
        *pArg3 = pLocal1;
    }
    return nLocal3;
}
