// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457D3030;
struct Object_1457D3030_1;
struct Object_1457D3030_2;
struct Object_1457D3030_3;
struct Object_1457D3030_3
{
    void* _unk0x00[2];
};
struct Object_1457D3030_2
{
    void* _unk0x00[2];
};
struct Object_1457D3030_1
{
    void* _unk0x00[2];
};
struct Object_1457D3030
{
    void* _unk0x00[3];
};

void* sub_00000001457D4E70(void*, void*, void*);   // 0x00000001457D4E70
void* sub_00000001457D4EE0(void*, void*, void*);   // 0x00000001457D4EE0
void* sub_00000001457D4F50(void*, void*, void*);   // 0x00000001457D4F50
void* sub_00000001457D4FC0(void*, void*, void*);   // 0x00000001457D4FC0
void* sub_00000001457D6970(void*);   // 0x00000001457D6970
void* sub_00000001457D6A40(void*);   // 0x00000001457D6A40
void* sub_00000001457D6B10(void*);   // 0x00000001457D6B10
void* sub_00000001457D6BE0(void*);   // 0x00000001457D6BE0
void* sub_00000001457D83C0(void*);   // 0x00000001457D83C0
void sub_00000001457D8BB0(void*);   // 0x00000001457D8BB0
void sub_00000001457D8BF0(void*);   // 0x00000001457D8BF0
void sub_00000001457D8C30(void*);   // 0x00000001457D8C30
void sub_00000001457D8C70(void*);   // 0x00000001457D8C70

// 0x00000001457D3030
void* sub_00000001457D3030(void* pArg1, int nArg2)
{
    Object_1457D3030 tLocal1;
    Object_1457D3030_1 tLocal2;
    Object_1457D3030_2 tLocal3;
    Object_1457D3030_3 tLocal4;
    switch (nArg2)
    {
    case 8:
        sub_00000001457D4E70(pArg1, sub_00000001457D6970(&tLocal4), nullptr);
        sub_00000001457D8BB0(&tLocal4);
        return pArg1;
    case 2:
        sub_00000001457D4F50(pArg1, sub_00000001457D6B10(&tLocal3), nullptr);
        sub_00000001457D8C30(&tLocal3);
        return pArg1;
    case 4:
        sub_00000001457D4EE0(pArg1, sub_00000001457D6A40(&tLocal2), nullptr);
        sub_00000001457D8BF0(&tLocal2);
        return pArg1;
    case 1:
        sub_00000001457D4FC0(pArg1, sub_00000001457D6BE0(&tLocal1), nullptr);
        sub_00000001457D8C70(&tLocal1);
        return pArg1;
    }
    sub_00000001457D83C0(pArg1);
    return pArg1;
}
