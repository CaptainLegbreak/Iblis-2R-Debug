// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140EAE0B0;
struct Object_140EAE0B0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360

// 0x0000000140EAE0B0
unsigned char sub_0000000140EAE0B0(Object_140EAE0B0* pArg1, short nArg2, void* pArg3, void* pArg4)
{
    if (nArg2 == 377)
    {
        void* pLocal1 = sub_0000000140BC9360(pArg1->p08, pArg3);
        if (!sub_00000001409A5180(pLocal1, 30, 0) && !sub_00000001409A5180(pLocal1, 30, 13))
            return 1;
        if (sub_00000001409A5180(pLocal1, 9, 13) == 1 && !sub_00000001409A5180(pLocal1, 30, 0))
            return 1;
    }
    return 0;
}
