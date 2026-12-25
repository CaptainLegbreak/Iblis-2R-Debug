// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140472080;
struct Object_140478590;
struct Object_140472080
{
    char _unk0x00[0x40];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
bool sub_0000000140470C20(void*, void*);   // 0x0000000140470C20
void* sub_0000000140472340(void*);   // 0x0000000140472340
void* Element_140473FA0(void*, void*);   // 0x0000000140476B40
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140477D10(void*);   // 0x0000000140477D10
void* sub_0000000140478590(Object_140478590**);   // 0x0000000140478590

// 0x0000000140472080
void* sub_0000000140472080(void* pArg1, void* pArg2, Object_140472080* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140470C20(&pArg1, &pArg2); ++pArg3, sub_0000000140478590((Object_140478590**)(&pArg1)))
    {
        void* pLocal1 = sub_0000000140335550((void*)64, sub_0000000140472340(pArg3));
        void* pLocal2 = sub_0000000140477D10(&pArg1);
        Element_140473FA0(pLocal1, pLocal2);
    }
    return pArg3;
}
