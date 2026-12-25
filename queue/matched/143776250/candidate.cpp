// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143776250;
struct Object_143776250_1;
struct Object_143776250_1
{
    char _unk0x00[0x18];
};
struct Object_143776250
{
    char _unk0x00[0x210];
};

int sub_0000000141966340(void*);   // 0x0000000141966340
int sub_0000000143776360(void*);   // 0x0000000143776360
int sub_0000000143AE77D0(void*, void*, void*);   // 0x0000000143AE77D0
extern "C" __declspec(dllimport) int MultiByteToWideChar(int, int, void*, int, void*, int);

// 0x0000000143776250
void* sub_0000000143776250(void* pArg1, void* pArg2)
{
    Object_143776250 tLocal1;
    if (!MultiByteToWideChar(0xFDE9, 0, pArg1, -1, &tLocal1, sub_0000000141966340(&tLocal1)))
        return nullptr;
    Object_143776250_1 tLocal2;
    if (!MultiByteToWideChar(0xFDE9, 0, pArg2, -1, &tLocal2, sub_0000000143776360(&tLocal2)))
        return nullptr;
    void* pLocal3;
    if (sub_0000000143AE77D0(&pLocal3, &tLocal1, &tLocal2))
        return nullptr;
    return pLocal3;
}
