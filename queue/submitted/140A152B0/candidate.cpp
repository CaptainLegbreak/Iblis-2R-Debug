// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A152B0;
struct Object_140A1C630;
struct Object_140A152B0
{
    char _unk0x00[0x6F8];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
bool sub_0000000140A10700(void*, void*);   // 0x0000000140A10700
void* sub_0000000140A15EE0(void*);   // 0x0000000140A15EE0
void* sub_0000000140A1A290(void*, void*);   // 0x0000000140A1A290
void* sub_0000000140A1C300(void*);   // 0x0000000140A1C300
void* sub_0000000140A1C630(Object_140A1C630**);   // 0x0000000140A1C630

// 0x0000000140A152B0
void* sub_0000000140A152B0(void* pArg1, void* pArg2, Object_140A152B0* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140A10700(&pArg1, &pArg2); ++pArg3, sub_0000000140A1C630((Object_140A1C630**)(&pArg1)))
    {
        void* pLocal1 = sub_0000000140335550((void*)0x6F8, sub_0000000140A15EE0(pArg3));
        void* pLocal2 = sub_0000000140A1C300(&pArg1);
        sub_0000000140A1A290(pLocal1, pLocal2);
    }
    return pArg3;
}
