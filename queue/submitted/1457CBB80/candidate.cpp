// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457CBB80;
struct Object_1457CBB80
{
    char _unk0x00[0xD0];
    unsigned char nD0;                      // 0xD0
};

bool sub_00000001457AB2E0(void*);   // 0x00000001457AB2E0
void* sub_00000001457D0210(void*);   // 0x00000001457D0210

// 0x00000001457CBB80
bool sub_00000001457CBB80(Object_1457CBB80* pArg1)
{
    return sub_00000001457AB2E0(sub_00000001457D0210(&pArg1->nD0));
}
