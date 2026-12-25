// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E0E390;
struct Object_143E0E390
{
    char _unk0x00[0x28];
};

void* Erase(void*, void*);   // 0x00000001403BFE60
bool sub_0000000143DD0810(void*, void*);   // 0x0000000143DD0810
void* sub_0000000143DD0860(void*);   // 0x0000000143DD0860
void* sub_0000000143DD0880(void*);   // 0x0000000143DD0880

// 0x0000000143E0E390
void* sub_0000000143E0E390(void* pArg1, void* pArg2, Object_143E0E390* pArg3)
{
    for (; sub_0000000143DD0810(&pArg1, &pArg2); ++pArg3, sub_0000000143DD0880(&pArg1))
    {
        Erase(pArg3, sub_0000000143DD0860(&pArg1));
    }
    return pArg3;
}
