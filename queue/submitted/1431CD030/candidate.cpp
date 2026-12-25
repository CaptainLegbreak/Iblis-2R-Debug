// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E22730;
struct Object_1431CD030;
struct sub_00000001431D1260_Arg;
struct sub_00000001431D1260_Arg
{
    sub_00000001431D1260_Arg(void*);   // 0x00000001431D1260
    sub_00000001431D1260_Arg(const sub_00000001431D1260_Arg&);
    char _unk0x00[0x28];
};
struct Object_1431CD030
{
    char _unk0x00[0x28];
};

void* sub_0000000142DE8E30(void*);   // 0x0000000142DE8E30
bool sub_0000000142E22730(Object_142E22730*);   // 0x0000000142E22730
void* sub_0000000142E6A590(void*);   // 0x0000000142E6A590
bool sub_00000001431CD250(void*, void*, void*, int, void*, void*, sub_00000001431D1260_Arg);   // 0x00000001431CD250
void* sub_00000001431CFED0(void*, void*);   // 0x00000001431CFED0
void* sub_00000001431D0EB0(void*, void*);   // 0x00000001431D0EB0
void* sub_00000001431D0FA0(void*, void*);   // 0x00000001431D0FA0
void sub_00000001431D1480(void*);   // 0x00000001431D1480
bool sub_00000001431D16D0(void*, ...);   // 0x00000001431D16D0

// 0x00000001431CD030
unsigned char sub_00000001431CD030(void* pArg1, void* pArg2, void* pArg3, int nArg4, void* pArg5, void* pArg6)
{
    void* pLocal1;
    (void)(sub_0000000142E22730(*(Object_142E22730**)sub_0000000142E6A590(sub_0000000142DE8E30(pArg3))) || !sub_00000001431D16D0(sub_00000001431D0EB0(&pLocal1, pArg3)) || (__debugbreak(), 0));
    Object_1431CD030 tLocal2;
    void* pLocal3;
    sub_00000001431CFED0(&tLocal2, *(void**)sub_00000001431D0FA0(&pLocal3, pArg1));
    bool bLocal4 = sub_00000001431CD250(pArg1, pArg2, pArg3, nArg4, pArg5, pArg6, sub_00000001431D1260_Arg(&tLocal2));
    sub_00000001431D1480(&tLocal2);
    return bLocal4;
}
