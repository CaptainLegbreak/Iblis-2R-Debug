// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FC9C30;
struct Object_142FCE100;
struct Object_142FC9C30
{
    char _unk0x00[0x120];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
bool sub_0000000142FC8440(void*, void*);   // 0x0000000142FC8440
void* sub_0000000142FCA1E0(void*);   // 0x0000000142FCA1E0
void* sub_0000000142FCD580(void*, void*);   // 0x0000000142FCD580
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000142FCE0E0(void*);   // 0x0000000142FCE0E0
void* sub_0000000142FCE100(Object_142FCE100**);   // 0x0000000142FCE100

// 0x0000000142FC9C30
void* sub_0000000142FC9C30(void* pArg1, void* pArg2, Object_142FC9C30* pArg3, unsigned char nArg4)
{
    for (; sub_0000000142FC8440(&pArg1, &pArg2); ++pArg3, sub_0000000142FCE100((Object_142FCE100**)(&pArg1)))
    {
        void* pLocal1 = sub_0000000140335550((void*)288, sub_0000000142FCA1E0(pArg3));
        void* pLocal2 = sub_0000000142FCE0E0(&pArg1);
        sub_0000000142FCD580(pLocal1, pLocal2);
    }
    return pArg3;
}
