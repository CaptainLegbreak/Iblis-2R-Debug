// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143184E60;
struct Object_143186D30;
struct Object_143184E60
{
    char _unk0x00[0x130];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143053870(void*);   // 0x0000000143053870
void* sub_0000000143057D10(void*, void*);   // 0x0000000143057D10
bool sub_0000000143184140(void*, void*);   // 0x0000000143184140
void* sub_0000000143186D10(void*);   // 0x0000000143186D10
void* sub_0000000143186D30(Object_143186D30**);   // 0x0000000143186D30

// 0x0000000143184E60
void* sub_0000000143184E60(void* pArg1, void* pArg2, Object_143184E60* pArg3, unsigned char nArg4)
{
    for (; sub_0000000143184140(&pArg1, &pArg2); ++pArg3, sub_0000000143186D30((Object_143186D30**)(&pArg1)))
    {
        void* pLocal1 = sub_0000000140335550((void*)304, sub_0000000143053870(pArg3));
        void* pLocal2 = sub_0000000143186D10(&pArg1);
        sub_0000000143057D10(pLocal1, pLocal2);
    }
    return pArg3;
}
