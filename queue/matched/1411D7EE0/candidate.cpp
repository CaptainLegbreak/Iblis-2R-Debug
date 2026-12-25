// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411D7EE0;
struct Object_1411D7EE0_1;
struct Object_1411D7EE0_1
{
    void* _unk0x00[3];
};
struct Object_1411D7EE0
{
    char _unk0x00[0x38];
};

void sub_00000001411C6B30(void*, void*);   // 0x00000001411C6B30
void* sub_00000001411D1080(void*);   // 0x00000001411D1080
void* sub_0000000141265770(void*);   // 0x0000000141265770
void* sub_00000001412A42D0(void*, void*, void*);   // 0x00000001412A42D0
void sub_00000001412C4F30(void*);   // 0x00000001412C4F30
void* sub_00000001413BC030(void*);   // 0x00000001413BC030

// 0x00000001411D7EE0
void* sub_00000001411D7EE0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_1411D7EE0* pLocal1 = (Object_1411D7EE0*)sub_00000001411D1080(&pArg1);
    Object_1411D7EE0* pLocal2 = (Object_1411D7EE0*)sub_00000001411D1080(&pArg2);
    Object_1411D7EE0_1 tLocal3;
    sub_00000001412A42D0(&tLocal3, pArg3, pArg4);
    for (; pLocal1 != pLocal2; ++pLocal1)
    {
        sub_00000001411C6B30(&tLocal3, sub_0000000141265770(pLocal1));
    }
    void* pLocal4 = sub_00000001413BC030(&tLocal3);
    sub_00000001412C4F30(&tLocal3);
    return pLocal4;
}
