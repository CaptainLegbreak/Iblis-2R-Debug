// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001403A1A30(void*, int, int, int, int, int, int, unsigned char);   // 0x00000001403A1A30
void sub_00000001406578C0(void*);   // 0x00000001406578C0
void sub_00000001409F4F80(void*, unsigned char);   // 0x00000001409F4F80
void* sub_00000001409F6120(unsigned char, int);   // 0x00000001409F6120
int sub_00000001409F8C20(void*);   // 0x00000001409F8C20

// 0x000000014039AC90
void* sub_000000014039AC90(unsigned char nArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, unsigned char nArg8, unsigned char nArg9)
{
    void* pLocal1 = sub_00000001409F6120(nArg1, nArg6);
    if (!pLocal1)
        return nullptr;
    void* pLocal2 = sub_00000001403A1A30(pLocal1, nArg2, nArg3, nArg4, nArg5, nArg6, nArg7, nArg8);
    if (pLocal2)
    {
        sub_00000001409F4F80(pLocal2, nArg9);
        if (sub_00000001409F8C20(pLocal2))
            sub_00000001406578C0(pLocal2);
    }
    return pLocal2;
}
