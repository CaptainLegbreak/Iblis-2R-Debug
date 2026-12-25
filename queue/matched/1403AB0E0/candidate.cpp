// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403AB0E0;
struct Object_1403AB0E0_1;
struct Object_1403AB0E0_2;
struct Object_1403AB0E0_3;
struct Object_1403AB0E0_3
{
    char _unk0x00[0x28];
};
struct Object_1403AB0E0_2
{
    unsigned char n00;                      // 0x00
};
struct Object_1403AB0E0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                      // 0x20
};
struct Object_1403AB0E0
{
    char _unk0x00[0x10];
};

void sub_0000000140356920(void*);   // 0x0000000140356920
// iblis: differs a destructor, called for a part of the object
void* sub_00000001403850A0(void*, void*);   // 0x00000001403850A0
void* sub_00000001403A9E60(void*, unsigned char);   // 0x00000001403A9E60
void* sub_00000001403AA850(void*);   // 0x00000001403AA850
void* sub_00000001403AAC50(void*, void*);   // 0x00000001403AAC50
void sub_00000001403AAEF0(void*);   // 0x00000001403AAEF0
bool sub_00000001403AC3B0(void*);   // 0x00000001403AC3B0
void* sub_00000001403AC460(void*);   // 0x00000001403AC460
void sub_00000001403AC4F0(void*);   // 0x00000001403AC4F0

// 0x00000001403AB0E0
void* sub_00000001403AB0E0(Object_1403AB0E0_1** pArg1, void* pArg2)
{
    Object_1403AB0E0 tLocal1;
    sub_00000001403AAC50(&tLocal1, &(*pArg1)->n20);
    if (sub_00000001403AC3B0(&(*pArg1)->n00))
    {
        Object_1403AB0E0_2 tLocal2 = {};
        sub_00000001403A9E60(pArg2, tLocal2.n00);
        sub_00000001403AAEF0(&tLocal1);
        return pArg2;
    }
    Object_1403AB0E0_3 tLocal3;
    sub_00000001403850A0(&tLocal3, sub_00000001403AA850(sub_00000001403AC460(&(*pArg1)->n00)));
    sub_00000001403AC4F0(&(*pArg1)->n00);
    sub_00000001403850A0(pArg2, &tLocal3);
    sub_0000000140356920(&tLocal3);
    sub_00000001403AAEF0(&tLocal1);
    return pArg2;
}
