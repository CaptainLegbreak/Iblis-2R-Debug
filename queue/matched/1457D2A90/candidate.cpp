// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457D2A90;
struct Object_1457D2A90_1;
struct Object_1457D2A90_2;
struct Object_1457DBC80_This;
struct Object_1457DBC80_This
{
    void* sub_00000001457DBC80(void*);   // 0x00000001457DBC80
    // iblis: differs a call through the object: the caller computes it first
    char _unk0x00[0x8];
};
struct Object_1457D2A90_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
};
struct Object_1457D2A90_1
{
    void* _unk0x00[2];
};
struct Object_1457D2A90
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0xF];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x37];
    unsigned char n70;                      // 0x70
};

bool sub_00000001404B6780(void*);   // 0x00000001404B6780
void* sub_00000001404B67A0(void*);   // 0x00000001404B67A0
void sub_00000001405FE470(void*, void*);   // 0x00000001405FE470
bool sub_0000000144AF9FC0(void*, void*);   // 0x0000000144AF9FC0
void sub_00000001457D5B60(void*, void*);   // 0x00000001457D5B60
void sub_00000001457D5BA0(void*, void*);   // 0x00000001457D5BA0
void* sub_00000001457D8FA0(void*);   // 0x00000001457D8FA0
void* sub_00000001457D8FC0(void*);   // 0x00000001457D8FC0
void* sub_00000001457D8FE0(void*, void*, int);   // 0x00000001457D8FE0
void* sub_00000001457DB030(void*, void*);   // 0x00000001457DB030

// 0x00000001457D2A90
void* sub_00000001457D2A90(Object_1457D2A90* pArg1)
{
    if (!sub_00000001404B6780(&pArg1->n70))
    {
        void* pLocal1 = nullptr;
        sub_00000001457D5B60(&pLocal1, &pArg1->n00);
        void* pLocal2 = sub_00000001457D8FA0(&pArg1->n28);
        void* pLocal3;
        sub_00000001457DB030(pLocal2, &pLocal3);
        Object_1457D2A90_1 tLocal4;
        void* pLocal5;
        for (; sub_0000000144AF9FC0(&pLocal3, ((Object_1457DBC80_This*)sub_00000001457D8FA0(&pArg1->n28))->sub_00000001457DBC80(&tLocal4)); sub_00000001457D8FE0(&pLocal3, &pLocal5, 0))
        {
            Object_1457D2A90_2* pLocal6 = (Object_1457D2A90_2*)sub_00000001457D8FC0(&pLocal3);
            sub_00000001457D5B60(&pLocal1, &pLocal6->n00);
            sub_00000001457D5B60(&pLocal1, &pLocal6->n28);
        }
        sub_00000001457D5BA0(&pLocal1, &pArg1->n38);
        sub_00000001405FE470(&pArg1->n70, &pLocal1);
    }
    return *(void**)sub_00000001404B67A0(&pArg1->n70);
}
