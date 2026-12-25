// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1417B6E60;
struct Object_1417B6E60_1;
struct Object_1417B6E60_2;
struct Object_1417B6E60_2
{
    void* _unk0x00[2];
};
struct Object_1417B6E60_1
{
    void* _unk0x00[4];
};
struct Object_1417B6E60
{
    void* _unk0x00[4];
};

int sub_00000001417B6B40(void*, void*);   // 0x00000001417B6B40
bool sub_00000001417B9DC0(void*, void*);   // 0x00000001417B9DC0
void* sub_00000001417BA0A0(void*, void*);   // 0x00000001417BA0A0
void* sub_00000001417BA1C0(void*);   // 0x00000001417BA1C0
void* sub_00000001417BC5E0(void*, void*);   // 0x00000001417BC5E0
void* sub_00000001417BCBA0(void*, void*);   // 0x00000001417BCBA0
void* sub_00000001417BD060(void*, void*);   // 0x00000001417BD060

// 0x00000001417B6E60
void sub_00000001417B6E60(void* pArg1, unsigned char nArg2)
{
    void* pLocal1;
    sub_00000001417BCBA0(pArg1, &pLocal1);
    void* pLocal2 = &pLocal1;
    Object_1417B6E60 tLocal3;
    sub_00000001417BC5E0(pLocal2, &tLocal3);
    Object_1417B6E60_1 tLocal4;
    sub_00000001417BD060(pLocal2, &tLocal4);
    for (; sub_00000001417B9DC0(&tLocal3, &tLocal4); sub_00000001417BA1C0(&tLocal3))
    {
        Object_1417B6E60_2 tLocal5;
        sub_00000001417BA0A0(&tLocal3, &tLocal5);
        sub_00000001417B6B40(&nArg2, &tLocal5);
    }
}
