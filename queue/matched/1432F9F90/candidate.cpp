// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101D360;
struct Object_1432F9F90;
struct Object_1432F9F90_1;
struct Object_1432F9F90_1
{
    char _unk0x00[0x280];
    void* p280;                             // 0x280
};
struct Object_1432F9F90
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
    char _unk0x38[0x30];
    Object_1432F9F90_1* p68;                // 0x68
};
struct Object_14101D360
{
    void* p00;                              // 0x00
};

void sub_000000014041A880(void*);   // 0x000000014041A880
void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
void* sub_00000001432FB250(void*);   // 0x00000001432FB250
void* sub_00000001433402A0(void*, void*, void*);   // 0x00000001433402A0

// 0x00000001432F9F90
void* sub_00000001432F9F90(Object_1432F9F90* pArg1, Object_14101D360* pArg2, void* pArg3, int nArg4)
{
    if (0)
        sub_000000014041A880(&nArg4);
    void* pLocal1;
    sub_00000001433402A0(pArg1, &pLocal1, pArg3);
    if (!sub_000000014101F7F0((unsigned char*)(&pLocal1)))
    {
        pArg2->p00 = pLocal1;
        return pArg2;
    }
    pArg1->p30 = sub_00000001432FB250(pArg1->p68->p280);
    sub_000000014101D360(pArg2, 0);
    return pArg2;
}
