// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142BFD110;
struct Object_142CAA0E0;
struct Object_142BFD110
{
    char _unk0x00[0xE0];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
bool sub_0000000142BC7000(void*, void*);   // 0x0000000142BC7000
void* sub_0000000142BFDF90(void*);   // 0x0000000142BFDF90
void* sub_0000000142C947B0(void*, void*);   // 0x0000000142C947B0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000142CA9790(void*);   // 0x0000000142CA9790
void* sub_0000000142CAA0E0(Object_142CAA0E0**);   // 0x0000000142CAA0E0

// 0x0000000142BFD110
void* sub_0000000142BFD110(void* pArg1, void* pArg2, Object_142BFD110* pArg3, unsigned char nArg4)
{
    for (; sub_0000000142BC7000(&pArg1, &pArg2); ++pArg3, sub_0000000142CAA0E0((Object_142CAA0E0**)(&pArg1)))
    {
        void* pLocal1 = sub_0000000140335550((void*)224, sub_0000000142BFDF90(pArg3));
        void* pLocal2 = sub_0000000142CA9790(&pArg1);
        sub_0000000142C947B0(pLocal1, pLocal2);
    }
    return pArg3;
}
