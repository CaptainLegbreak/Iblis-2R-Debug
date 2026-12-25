// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C80BE0;
struct Object_143C80BE0
{
    char _unk0x00[0x38];
};

void* sub_0000000143C7B0E0(void*);   // 0x0000000143C7B0E0
float sub_0000000143C7C7E0(void*);   // 0x0000000143C7C7E0
bool sub_0000000143C814D0(void*, void*);   // 0x0000000143C814D0

// 0x0000000143C80BE0
void sub_0000000143C80BE0(void* pArg1)
{
    Object_143C80BE0 tLocal1;
    sub_0000000143C7B0E0(&tLocal1);
    while (sub_0000000143C814D0(pArg1, &tLocal1))
    {
    }
    sub_0000000143C7C7E0(&tLocal1);
}
