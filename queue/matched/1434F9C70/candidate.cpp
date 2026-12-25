// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434F9C70;
struct Object_1434F9C70
{
    unsigned char n00;                      // 0x00
};

void* sub_00000001434F9BB0(void*, void*);   // 0x00000001434F9BB0
int sub_00000001434F9EE0(void*, void*);   // 0x00000001434F9EE0
void* sub_00000001434FA5C0(void*);   // 0x00000001434FA5C0
void* sub_00000001434FA5D0(void*);   // 0x00000001434FA5D0
void* sub_00000001434FA5E0(void*);   // 0x00000001434FA5E0

// 0x00000001434F9C70
int sub_00000001434F9C70(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_00000001434F9BB0(sub_00000001434FA5C0(pArg2), &((Object_1434F9C70*)sub_00000001434FA5E0(pArg3))->n00);
    if (!pLocal1)
        return 0;
    return sub_00000001434F9EE0(sub_00000001434FA5D0(pArg1), pLocal1);
}
