// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141262EE0;
struct Object_141262EE0
{
    void* _unk0x00[3];
};

void* sub_0000000141265AE0(void*);   // 0x0000000141265AE0
void* sub_00000001412A46E0(void*, void*);   // 0x00000001412A46E0
void* sub_00000001412B1CE0(void*, void*);   // 0x00000001412B1CE0
// iblis: differs its result is used here
void sub_00000001412C5270(void*);   // 0x00000001412C5270

// 0x0000000141262EE0
void* sub_0000000141262EE0(void* pArg1, void* pArg2)
{
    Object_141262EE0 tLocal1;
    Object_141262EE0* pLocal2 = &tLocal1;
    sub_00000001412B1CE0(pArg1, sub_00000001412A46E0(pLocal2, sub_0000000141265AE0(pArg2)));
    sub_00000001412C5270(pArg2);
    return pArg1;
}
