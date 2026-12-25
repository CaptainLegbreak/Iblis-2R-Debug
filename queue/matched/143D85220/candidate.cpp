// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D85220;
struct Object_143D85220
{
    char _unk0x00[0x18];
    double d18;                             // 0x18
};

bool sub_0000000143D85420(void*);   // 0x0000000143D85420

// 0x0000000143D85220
double sub_0000000143D85220(Object_143D85220* pArg1)
{
    if (sub_0000000143D85420(pArg1))
        return pArg1->d18;
    return 0.0f;
}
