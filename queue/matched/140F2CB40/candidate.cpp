// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F2CB40;
struct Object_140F2CB40
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360

// 0x0000000140F2CB40
unsigned char sub_0000000140F2CB40(Object_140F2CB40* pArg1, short nArg2, void* pArg3, void* pArg4)
{
    if (nArg2 == 408)
    {
        void* pLocal1 = sub_0000000140BC9360(pArg1->p08, pArg3);
        if (!sub_00000001409A5180(pLocal1, 27, 0) && !sub_00000001409A5180(pLocal1, 27, 1) && !sub_00000001409A5180(pLocal1, 27, 13))
            return 1;
        if (!sub_00000001409A5180(pLocal1, 26, 13) && !sub_00000001409A5180(pLocal1, 26, 0))
            return 1;
    }
    return 0;
}
