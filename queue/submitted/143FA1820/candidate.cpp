// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FA1820;
struct Object_143FA4E40;
struct Object_143FA1820
{
    char _unk0x00[0x1E8];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143EEBDE0(void*);   // 0x0000000143EEBDE0
bool sub_0000000143F9F0F0(void*, void*);   // 0x0000000143F9F0F0
void* sub_0000000143FA3C90(void*, void*);   // 0x0000000143FA3C90
void* sub_0000000143FA4DB0(void*);   // 0x0000000143FA4DB0
void* sub_0000000143FA4E40(Object_143FA4E40**);   // 0x0000000143FA4E40

// 0x0000000143FA1820
void* sub_0000000143FA1820(void* pArg1, void* pArg2, Object_143FA1820* pArg3, unsigned char nArg4)
{
    for (; sub_0000000143F9F0F0(&pArg1, &pArg2); ++pArg3, sub_0000000143FA4E40((Object_143FA4E40**)(&pArg1)))
    {
        void* pLocal1 = sub_0000000140335550((void*)488, sub_0000000143EEBDE0(pArg3));
        void* pLocal2 = sub_0000000143FA4DB0(&pArg1);
        sub_0000000143FA3C90(pLocal1, pLocal2);
    }
    return pArg3;
}
