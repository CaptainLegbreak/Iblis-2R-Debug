// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144AE3C10;
struct Object_144AE3C10_1;
struct Object_144AE3C10_2;
struct Object_144AE3C10_3;
struct Object_144AE3C10_4;
struct Object_144AE3C10_5;
struct Object_144AE3C10_5
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_144AE3C10_4
{
    void* _unk0x00[3];
};
struct Object_144AE3C10_3
{
    void* _unk0x00[3];
};
struct Object_144AE3C10_2
{
    void* _unk0x00[3];
};
struct Object_144AE3C10_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_144AE3C10
{
    void* _unk0x00[4];
};

bool sub_0000000144A35A80(void*, void*);   // 0x0000000144A35A80
bool sub_0000000144A35B70(void*);   // 0x0000000144A35B70
void* sub_0000000144AE5E40(void*);   // 0x0000000144AE5E40
void* sub_0000000144AE5E50(void*);   // 0x0000000144AE5E50
void* sub_0000000144AE8740(void*, void*);   // 0x0000000144AE8740
void sub_0000000144AE8D00(void*);   // 0x0000000144AE8D00
void* sub_0000000144AE9350(void*);   // 0x0000000144AE9350
void* sub_0000000144AE93B0(void*);   // 0x0000000144AE93B0
void sub_0000000144AE9A30(void*, void*, void*);   // 0x0000000144AE9A30
void* sub_0000000144AEBAF0(void*, void*);   // 0x0000000144AEBAF0
void* sub_0000000144AEC200(void*, void*);   // 0x0000000144AEC200

// 0x0000000144AE3C10
void sub_0000000144AE3C10(Object_144AE3C10_1* pArg1, void* pArg2, void* pArg3)
{
    Object_144AE3C10 tLocal1;
    sub_0000000144AE8740(&tLocal1, &pArg1->n08);
    Object_144AE3C10_2 tLocal2;
    Object_144AE3C10_3 tLocal3;
    tLocal3 = *(Object_144AE3C10_3*)sub_0000000144AEBAF0(&tLocal1, &tLocal2);
    Object_144AE3C10_4 tLocal4;
    for (; sub_0000000144A35A80(&tLocal3, sub_0000000144AEC200(&tLocal1, &tLocal4)); sub_0000000144AE93B0(&tLocal3))
    {
        void* pLocal5 = &((Object_144AE3C10_5*)sub_0000000144AE9350(&tLocal3))->n08;
        if (sub_0000000144A35B70(pLocal5))
        {
            void* pLocal6 = sub_0000000144AE5E40(pArg3);
            void* pLocal7 = sub_0000000144AE5E50(pArg2);
            sub_0000000144AE9A30(pLocal5, pLocal7, pLocal6);
        }
    }
    sub_0000000144AE8D00(&tLocal1);
}
