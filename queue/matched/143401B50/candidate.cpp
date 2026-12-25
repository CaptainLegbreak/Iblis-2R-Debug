// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143401B50;
struct Object_143401B50
{
    char _unk0x00[0x30];
    short* p30;                             // 0x30
};

// 0x0000000143401B50
void* sub_0000000143401B50(Object_143401B50* pArg1, unsigned short nArg2)
{
    return &pArg1->p30[(unsigned long long)(unsigned int)nArg2];
}
