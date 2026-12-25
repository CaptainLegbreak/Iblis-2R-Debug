// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140472140;
struct Object_1404785C0;
struct Object_140472140
{
    char _unk0x00[0x108];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
bool sub_0000000140470C80(void*, void*);   // 0x0000000140470C80
void* sub_0000000140472350(void*);   // 0x0000000140472350
void* sub_0000000140476C60(void*, void*);   // 0x0000000140476C60
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140477D30(void*);   // 0x0000000140477D30
void* sub_00000001404785C0(Object_1404785C0**);   // 0x00000001404785C0

// 0x0000000140472140
void* sub_0000000140472140(void* pArg1, void* pArg2, Object_140472140* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140470C80(&pArg1, &pArg2); ++pArg3, sub_00000001404785C0((Object_1404785C0**)(&pArg1)))
    {
        void* pLocal1 = sub_0000000140335550((void*)264, sub_0000000140472350(pArg3));
        void* pLocal2 = sub_0000000140477D30(&pArg1);
        sub_0000000140476C60(pLocal1, pLocal2);
    }
    return pArg3;
}
