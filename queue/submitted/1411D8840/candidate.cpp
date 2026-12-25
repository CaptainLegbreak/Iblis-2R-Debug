// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411D8840;
struct Object_1411D8840_1;
struct Object_1411D8840_1
{
    void* _unk0x00[3];
};
struct Object_1411D8840
{
    char _unk0x00[0x188];
};

void* sub_000000014105C460(void*);   // 0x000000014105C460
void sub_00000001411C70D0(void*, void*);   // 0x00000001411C70D0
void* sub_00000001411D1200(void*);   // 0x00000001411D1200
void* sub_00000001412A45F0(void*, void*, void*);   // 0x00000001412A45F0
void sub_00000001412C51B0(void*);   // 0x00000001412C51B0
void* sub_00000001413BC210(void*);   // 0x00000001413BC210

// 0x00000001411D8840
void* sub_00000001411D8840(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_1411D8840* pLocal1 = (Object_1411D8840*)sub_00000001411D1200(&pArg1);
    Object_1411D8840* pLocal2 = (Object_1411D8840*)sub_00000001411D1200(&pArg2);
    Object_1411D8840_1 tLocal3;
    sub_00000001412A45F0(&tLocal3, pArg3, pArg4);
    for (; pLocal1 != pLocal2; ++pLocal1)
    {
        sub_00000001411C70D0(&tLocal3, sub_000000014105C460(pLocal1));
    }
    void* pLocal4 = sub_00000001413BC210(&tLocal3);
    sub_00000001412C51B0(&tLocal3);
    return pLocal4;
}
