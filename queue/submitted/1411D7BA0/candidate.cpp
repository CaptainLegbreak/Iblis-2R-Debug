// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411D7BA0;
struct Object_1411D7BA0
{
    void* _unk0x00[3];
};

void sub_00000001411C68F0(void*, void*);   // 0x00000001411C68F0
void* sub_00000001411D1000(void*);   // 0x00000001411D1000
void* sub_0000000141265680(void*);   // 0x0000000141265680
void* sub_00000001412A4190(void*, void*, void*);   // 0x00000001412A4190
void sub_00000001412C4E30(void*);   // 0x00000001412C4E30
void* sub_00000001413BBF70(void*);   // 0x00000001413BBF70

// 0x00000001411D7BA0
void* sub_00000001411D7BA0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    long long nLocal1 = (long long)sub_00000001411D1000(&pArg1);
    long long nLocal2 = (long long)sub_00000001411D1000(&pArg2);
    Object_1411D7BA0 tLocal3;
    sub_00000001412A4190(&tLocal3, pArg3, pArg4);
    for (; nLocal1 != nLocal2; ++nLocal1)
    {
        sub_00000001411C68F0(&tLocal3, sub_0000000141265680((void*)nLocal1));
    }
    void* pLocal4 = sub_00000001413BBF70(&tLocal3);
    sub_00000001412C4E30(&tLocal3);
    return pLocal4;
}
