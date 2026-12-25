// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B32EA0;
struct Object_144B32EA0_1;
struct Object_144B32EA0_2;
struct Object_144B32EA0_3;
struct Object_144B32EA0_4;
struct Object_144B32EA0_5;
struct Object_144B32EA0_6;
struct Object_144B32EA0_7;
struct Object_144B32EA0_7
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_144B32EA0_6
{
    void* _unk0x00[3];
};
struct Object_144B32EA0_5
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_144B32EA0_4
{
    void* _unk0x00[3];
};
struct Object_144B32EA0_3
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_144B32EA0_2
{
    void* _unk0x00[3];
};
struct Object_144B32EA0_1
{
    void* _unk0x00[3];
};
struct Object_144B32EA0
{
    char _unk0x00[0x80];
    unsigned char n80;                      // 0x80
};

bool sub_0000000144B34880(void*, void*);   // 0x0000000144B34880
bool sub_0000000144B348D0(void*, void*);   // 0x0000000144B348D0
void* sub_0000000144B34920(void*);   // 0x0000000144B34920
void* sub_0000000144B34950(void*);   // 0x0000000144B34950
void* sub_0000000144B356A0(void*, void*);   // 0x0000000144B356A0
void* sub_0000000144B35780(void*, void*);   // 0x0000000144B35780
void* sub_0000000144B35950(void*, void*, void*);   // 0x0000000144B35950
void* sub_0000000144B35C10(void*, void*, void*);   // 0x0000000144B35C10

// 0x0000000144B32EA0
void* sub_0000000144B32EA0(Object_144B32EA0* pArg1, int nArg2, int nArg3)
{
    void* pLocal1 = &pArg1->n80;
    Object_144B32EA0_1 tLocal2;
    sub_0000000144B35950(pLocal1, &tLocal2, &nArg2);
    void* pLocal3 = &pArg1->n80;
    Object_144B32EA0_2 tLocal4;
    if (sub_0000000144B34880(&tLocal2, sub_0000000144B356A0(pLocal3, &tLocal4)))
    {
        void* pLocal5 = &((Object_144B32EA0_3*)sub_0000000144B34920(&tLocal2))->n08;
        Object_144B32EA0_4 tLocal6;
        sub_0000000144B35C10(pLocal5, &tLocal6, &nArg3);
        void* pLocal7 = &((Object_144B32EA0_5*)sub_0000000144B34920(&tLocal2))->n08;
        Object_144B32EA0_6 tLocal8;
        if (sub_0000000144B348D0(&tLocal6, sub_0000000144B35780(pLocal7, &tLocal8)))
            return &((Object_144B32EA0_7*)sub_0000000144B34950(&tLocal6))->n08;
    }
    return nullptr;
}
