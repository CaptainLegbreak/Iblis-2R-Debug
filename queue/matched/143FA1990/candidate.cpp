// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FA1990;
struct Object_143FA1990_1;
struct Object_143FA1990_1
{
    char _unk0x00[0x1E8];
};
struct Object_143FA1990
{
    char _unk0x00[0x1E8];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143EEBDE0(void*);   // 0x0000000143EEBDE0
void* sub_0000000143FA2E90(void*);   // 0x0000000143FA2E90
void* sub_0000000143FA3C90(void*, void*);   // 0x0000000143FA3C90

// 0x0000000143FA1990
void* sub_0000000143FA1990(Object_143FA1990_1* pArg1, Object_143FA1990_1* pArg2, Object_143FA1990* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        void* pLocal1 = sub_0000000140335550((void*)488, sub_0000000143EEBDE0(pArg3));
        void* pLocal2 = sub_0000000143FA2E90(pArg1);
        sub_0000000143FA3C90(pLocal1, pLocal2);
    }
    return pArg3;
}
