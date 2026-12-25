// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410F1DB0;
struct Object_1410F1DB0
{
    char _unk0x00[0xA8];
    unsigned char nA8;                      // 0xA8
};

void sub_000000014068BA20(void*, void*, int);   // 0x000000014068BA20
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001410EB470(void*);   // 0x00000001410EB470
void* sub_00000001410F1E40(void*, void*, int, void*);   // 0x00000001410F1E40
void* sub_000000014112A030(void*, int);   // 0x000000014112A030

// 0x00000001410F1DB0
void* sub_00000001410F1DB0(Object_1410F1DB0* pArg1, void* pArg2, int nArg3, void* pArg4)
{
    sub_00000001410F1E40(pArg1, pArg2, nArg3, sub_00000001410EB470(pArg4));
    void* pLocal1 = &pArg1->nA8;
    sub_000000014068BA20(pLocal1, pArg2, nArg3);
    return sub_000000014112A030(pArg1, nArg3);
}
