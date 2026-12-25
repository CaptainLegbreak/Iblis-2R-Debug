// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411D7AD0;
struct Object_1411D7AD0_1;
struct Object_1411D7AD0_1
{
    void* _unk0x00[3];
};
struct Object_1411D7AD0
{
    char _unk0x00[0x30];
};

void sub_00000001411C6860(void*, void*);   // 0x00000001411C6860
void* sub_00000001411D0FE0(void*);   // 0x00000001411D0FE0
void* sub_0000000141265660(void*);   // 0x0000000141265660
void* sub_00000001412A4140(void*, void*, void*);   // 0x00000001412A4140
void sub_00000001412C4DF0(void*);   // 0x00000001412C4DF0
void* sub_00000001413BBF40(void*);   // 0x00000001413BBF40

// 0x00000001411D7AD0
void* sub_00000001411D7AD0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_1411D7AD0* pLocal1 = (Object_1411D7AD0*)sub_00000001411D0FE0(&pArg1);
    Object_1411D7AD0* pLocal2 = (Object_1411D7AD0*)sub_00000001411D0FE0(&pArg2);
    Object_1411D7AD0_1 tLocal3;
    sub_00000001412A4140(&tLocal3, pArg3, pArg4);
    for (; pLocal1 != pLocal2; ++pLocal1)
    {
        sub_00000001411C6860(&tLocal3, sub_0000000141265660(pLocal1));
    }
    void* pLocal4 = sub_00000001413BBF40(&tLocal3);
    sub_00000001412C4DF0(&tLocal3);
    return pLocal4;
}
