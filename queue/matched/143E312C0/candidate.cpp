// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E312C0;
struct Object_143E312C0_1;
struct Object_143E312C0_2;
struct Object_143E312C0_3;
struct UNIT;
struct sub_000000014033A950_Object;
struct Object_143E312C0_3
{
    void* _unk0x00[3];
};
struct Object_143E312C0_2
{
    void* _unk0x00[2];
};
struct Object_143E312C0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_143E312C0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void* sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
// iblis: differs the result is used here
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void sub_0000000140BA4D10(void*, unsigned char);   // 0x0000000140BA4D10
void* sub_0000000143E31240();   // 0x0000000143E31240
void sub_0000000143E313D0(int);   // 0x0000000143E313D0
bool sub_0000000143E31ED0(void*, void*);   // 0x0000000143E31ED0
void* sub_0000000143E31F20(void*);   // 0x0000000143E31F20
void* sub_0000000143E31F60(void*);   // 0x0000000143E31F60
void* sub_0000000143E32A70(void*, void*);   // 0x0000000143E32A70
void sub_0000000143E32AB0(void*);   // 0x0000000143E32AB0
bool sub_0000000143E32CB0(void*);   // 0x0000000143E32CB0
void* sub_0000000143E32CF0(void*, void*);   // 0x0000000143E32CF0
bool sub_0000000143E91200();   // 0x0000000143E91200

// 0x0000000143E312C0
void* sub_0000000143E312C0()
{
    if (sub_0000000143E91200())
        sub_0000000143E313D0(0);
    if (!sub_0000000143E32CB0(&((Object_143E312C0*)sub_0000000143E31240())->n08))
    {
        void* pLocal1;
        sub_0000000140339D20(&pLocal1, sub_0000000143E31240());
        void* pLocal2 = &((Object_143E312C0_1*)sub_0000000143E31240())->n08;
        void* pLocal3 = pLocal2;
        Object_143E312C0_2 tLocal4;
        sub_0000000143E32A70(pLocal3, &tLocal4);
        Object_143E312C0_3 tLocal5;
        sub_0000000143E32CF0(pLocal3, &tLocal5);
        for (; sub_0000000143E31ED0(&tLocal4, &tLocal5); sub_0000000143E31F60(&tLocal4))
        {
            void* pLocal6 = sub_0000000143E31F20(&tLocal4);
            unsigned char nLocal7 = sub_000000014039CEC0(sub_0000000140367E00()) ? true : false;
            sub_0000000140BA4D10(pLocal6, nLocal7);
        }
        sub_0000000143E32AB0(pLocal2);
        return sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
    }
}
