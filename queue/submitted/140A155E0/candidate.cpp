// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A155E0;
struct Object_140A1C720;
struct Object_140A155E0
{
    char _unk0x00[0x3E8];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
bool sub_0000000140A108E0(void*, void*);   // 0x0000000140A108E0
void* sub_0000000140A15F10(void*);   // 0x0000000140A15F10
void* sub_0000000140A1AA10(void*, void*);   // 0x0000000140A1AA10
void* sub_0000000140A1C3A0(void*);   // 0x0000000140A1C3A0
void* sub_0000000140A1C720(Object_140A1C720**);   // 0x0000000140A1C720

// 0x0000000140A155E0
void* sub_0000000140A155E0(void* pArg1, void* pArg2, Object_140A155E0* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140A108E0(&pArg1, &pArg2); ++pArg3, sub_0000000140A1C720((Object_140A1C720**)(&pArg1)))
    {
        void* pLocal1 = sub_0000000140335550((void*)1000, sub_0000000140A15F10(pArg3));
        void* pLocal2 = sub_0000000140A1C3A0(&pArg1);
        sub_0000000140A1AA10(pLocal1, pLocal2);
    }
    return pArg3;
}
