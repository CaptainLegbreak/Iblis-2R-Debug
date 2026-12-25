// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403AB390;
struct Object_1403AB390_1;
struct Object_1403AB390_2;
struct Object_1403AB390_2
{
    char _unk0x00[0x28];
};
struct Object_1403AB390_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x7];
    unsigned char n28;                      // 0x28
};
struct Object_1403AB390
{
    void* _unk0x00[2];
};

void sub_0000000140356920(void*);   // 0x0000000140356920
// iblis: differs a destructor, called for a part of the object
void* sub_00000001403850A0(void*, void*);   // 0x00000001403850A0
void* sub_00000001403AA850(void*);   // 0x00000001403AA850
void sub_00000001403AA860(void*, void*, void*);   // 0x00000001403AA860
void* sub_00000001403AA9B0(void*, void*);   // 0x00000001403AA9B0
void* sub_00000001403AAC50(void*, void*);   // 0x00000001403AAC50
void sub_00000001403AAEF0(void*);   // 0x00000001403AAEF0
void* sub_00000001403AC460(void*);   // 0x00000001403AC460
void sub_00000001403AC4F0(void*);   // 0x00000001403AC4F0

// 0x00000001403AB390
void* sub_00000001403AB390(Object_1403AB390_1** pArg1, void* pArg2)
{
    Object_1403AB390 tLocal1;
    sub_00000001403AAC50(&tLocal1, &(*pArg1)->n20);
    void* pLocal2 = &(*pArg1)->n28;
    void* pLocal3;
    void* pLocal4 = *(void**)sub_00000001403AA9B0(&pLocal3, *pArg1);
    sub_00000001403AA860(pLocal2, &tLocal1, pLocal4);
    Object_1403AB390_2 tLocal5;
    sub_00000001403850A0(&tLocal5, sub_00000001403AA850(sub_00000001403AC460(&(*pArg1)->n00)));
    sub_00000001403AC4F0(&(*pArg1)->n00);
    sub_00000001403850A0(pArg2, &tLocal5);
    sub_0000000140356920(&tLocal5);
    sub_00000001403AAEF0(&tLocal1);
    return pArg2;
}
