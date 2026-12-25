// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_14044A2E0)();
struct Object_14044A2E0;
struct Object_14044A2E0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_000000014044D5A0(void*);   // 0x000000014044D5A0

// 0x000000014044A2E0
bool sub_000000014044A2E0(Object_14044A2E0* pArg1)
{
    return (*(Fn_14044A2E0*)sub_000000014044D5A0(&pArg1->n08))() ? true : false;
}
