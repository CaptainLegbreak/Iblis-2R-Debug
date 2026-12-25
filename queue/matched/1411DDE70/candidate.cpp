// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411DDE70;
struct Object_141387320;
struct Object_1411DDE70
{
    char _unk0x00[0x418];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
bool sub_000000014119D340(void*, void*);   // 0x000000014119D340
void* sub_00000001411DFB80(void*);   // 0x00000001411DFB80
void* sub_00000001412BFEB0(void*, void*);   // 0x00000001412BFEB0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000141385E40(void*);   // 0x0000000141385E40
void* sub_0000000141387320(Object_141387320**);   // 0x0000000141387320

// 0x00000001411DDE70
void* sub_00000001411DDE70(void* pArg1, void* pArg2, Object_1411DDE70* pArg3, unsigned char nArg4)
{
    for (; sub_000000014119D340(&pArg1, &pArg2); ++pArg3, sub_0000000141387320((Object_141387320**)(&pArg1)))
    {
        void* pLocal1 = sub_0000000140335550((void*)0x418, sub_00000001411DFB80(pArg3));
        void* pLocal2 = sub_0000000141385E40(&pArg1);
        sub_00000001412BFEB0(pLocal1, pLocal2);
    }
    return pArg3;
}
