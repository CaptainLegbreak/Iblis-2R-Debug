// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431AF0A0;
struct Object_1431AF0A0_1;
struct Object_1431AF0A0_1
{
    void* _unk0x00[5];
};
struct Object_1431AF0A0
{
    char _unk0x00[0x28];
};

bool sub_00000001431AF280(void*, void*, void*, int, void*, void*, void*);   // 0x00000001431AF280
void* sub_00000001431B01D0(void*, void*);   // 0x00000001431B01D0
void* sub_00000001431B1390(void*, void*);   // 0x00000001431B1390
void* sub_00000001431B16F0(void*, void*);   // 0x00000001431B16F0
void sub_00000001431B1930(void*);   // 0x00000001431B1930

// 0x00000001431AF0A0
bool sub_00000001431AF0A0(void* pArg1, void* pArg2, void* pArg3, int nArg4, void* pArg5, void* pArg6)
{
    Object_1431AF0A0 tLocal1;
    void* pLocal2;
    sub_00000001431B01D0(&tLocal1, *(void**)sub_00000001431B1390(&pLocal2, pArg1));
    Object_1431AF0A0_1 tLocal3;
    Object_1431AF0A0_1* pLocal4 = &tLocal3;
    bool bLocal5 = sub_00000001431AF280(pArg1, pArg2, pArg3, nArg4, pArg5, pArg6, sub_00000001431B16F0(pLocal4, &tLocal1));
    sub_00000001431B1930(&tLocal1);
    return bLocal5;
}
