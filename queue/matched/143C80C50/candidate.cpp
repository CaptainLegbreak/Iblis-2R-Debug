// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C80C50;
struct Object_143C80C50
{
    char _unk0x00[0x60];
};

void* sub_0000000143C7B200(void*);   // 0x0000000143C7B200
float sub_0000000143C7C810(void*);   // 0x0000000143C7C810
bool sub_0000000143C81770(void*, void*);   // 0x0000000143C81770

// 0x0000000143C80C50
void sub_0000000143C80C50(void* pArg1)
{
    Object_143C80C50 tLocal1;
    sub_0000000143C7B200(&tLocal1);
    while (sub_0000000143C81770(pArg1, &tLocal1))
    {
    }
    sub_0000000143C7C810(&tLocal1);
}
