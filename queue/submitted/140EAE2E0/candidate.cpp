// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct Object_140EAE2E0;
struct Object_140EAE2E0
{
    char _unk0x00[0x8];
    D2GameStrc* p08;                        // 0x08
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
int sub_0000000140D9DFB0(void*, int, int);   // 0x0000000140D9DFB0
bool ACT2Q6_IsJerhynTalkDone(D2GameStrc*);   // 0x0000000140EA3290

// 0x0000000140EAE2E0
unsigned char sub_0000000140EAE2E0(Object_140EAE2E0* pArg1, short nArg2, void* pArg3, void* pArg4)
{
    if (nArg2 == 378)
    {
        void* pLocal1 = sub_0000000140BC9360(pArg1->p08, pArg3);
        if (!ACT2Q6_IsJerhynTalkDone(pArg1->p08) && sub_0000000140D9DFB0(pArg1->p08, 11, 13) && !sub_00000001409A5180(pLocal1, 14, 1) && !sub_00000001409A5180(pLocal1, 14, 0))
            return 1;
    }
    return 0;
}
